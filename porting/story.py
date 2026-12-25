"""Helpers for writing a ported map's story from a Python script, so that nobody counts pixels:

    say('CeruleanCity', 'Policeman', '''First paragraph, wrapped for you.

    A blank line starts a new box. A line break is kept.''')      -> CeruleanCity_Text_Policeman
    script('CeruleanCity', 'Policeman', 'msgbox ...')             -> CeruleanCity_EventScript_Policeman
    talk('CeruleanCity', 'Policeman', '''...''')                  -> both, for someone who just talks
    drop('CeruleanCity', 'pattern')                               removes labels
    events('CeruleanCity')                                        with ... as j: change map.json
"""

import contextlib
import json
import os
import re
import textwrap

import check

ROOT = check.ROOT
WIDTHS = check.glyph_widths()


def path(m, f):
    return os.path.join(ROOT, 'data/maps', m, f)


def width(s):
    s = re.sub(r'\{STR_VAR_\d\}', 'X' * 10, s.replace('{PLAYER}', 'X' * 7))
    return sum(WIDTHS.get(c, 8) for c in re.sub(r'\{[^}]*\}', '', s))


def wrap(text):
    text = re.sub(r'"([^"]*)"', r'“\1”', text)  # The game's quotation marks; straight ones would end the string
    out = []
    for box in re.split(r'\n[ \t]*\n', textwrap.dedent(text).strip('\n')):
        lines = []
        for part in box.split('\n'):
            line = ''
            for word in part.split():
                if line and width(line + ' ' + word) > check.TEXT_WIDTH - 8:
                    lines.append(line)
                    line = word
                else:
                    line = (line + ' ' + word).strip()
            lines.append(line)
        out.append(lines)
    s = []
    for i, lines in enumerate(out):
        for k, line in enumerate(lines):
            end = ('$' if i == len(out) - 1 else '\\p') if k == len(lines) - 1 else '\\n' if k == 0 else '\\l'
            s.append('\t.string "%s%s"\n' % (line, end))
    return ''.join(s)


def block(m, label, colons, body):
    f = path(m, 'scripts.inc')
    t = open(f, encoding='utf-8').read()
    new = '%s%s\n%s\n' % (label, colons, body.strip('\n') + '\n')
    pattern = re.compile(r'^%s::?[ \t]*\n(?:(?!^\w+:).*\n?)*' % re.escape(label), re.M)
    t = pattern.sub(lambda _: new, t, count=1) if pattern.search(t) else t.rstrip('\n') + '\n\n' + new
    open(f, 'w', encoding='utf-8').write(t.rstrip('\n') + '\n')


def say(m, name, text):
    block(m, '%s_Text_%s' % (m, name), ':', wrap(text))


def script(m, name, body, kind='EventScript'):
    block(m, '%s_%s_%s' % (m, kind, name), ':' if kind == 'Movement' else '::', re.sub(r'^[ \t]*', '\t', textwrap.dedent(body).strip('\n'), flags=re.M))


def talk(m, name, text, kind='MSGBOX_NPC'):
    say(m, name, text)
    script(m, name, 'msgbox %s_Text_%s, %s\nend' % (m, name, kind))


def drop(m, pattern):
    f = path(m, 'scripts.inc')
    t = open(f, encoding='utf-8').read()
    t = re.sub(r'^(?:%s_\w*(?:%s)\w*)::?[ \t]*\n(?:(?!^\w+:).*\n?)*' % (m, pattern), '', t, flags=re.M)
    open(f, 'w', encoding='utf-8').write(t.rstrip('\n') + '\n')


def prune(m):
    """Removes text and movements nothing refers to any more."""
    while True:
        t = open(path(m, 'scripts.inc'), encoding='utf-8').read()
        dead = [l for l in re.findall(r'^%s_((?:Text|Movement)_\w+):' % m, t, re.M) if len(re.findall(r'\b%s_%s\b' % (m, l), t)) == 1]
        if not dead:
            return
        for l in dead:
            t = re.sub(r'^%s_%s::?[ \t]*\n(?:(?!^\w+:).*\n?)*' % (m, l), '', t, flags=re.M)
        open(path(m, 'scripts.inc'), 'w', encoding='utf-8').write(t.rstrip('\n') + '\n')


@contextlib.contextmanager
def events(m):
    j = json.load(open(path(m, 'map.json'), encoding='utf-8'))
    yield j
    open(path(m, 'map.json'), 'w', encoding='utf-8').write(json.dumps(j, indent=2, ensure_ascii=False) + '\n')


def person(gfx, x, y, script, move='FACE_DOWN', flag='0', local_id=None, elevation=3):
    o = {'local_id': local_id} if local_id else {}
    return dict(o, graphics_id='OBJ_EVENT_GFX_' + gfx, x=x, y=y, elevation=elevation, movement_type='MOVEMENT_TYPE_' + move, movement_range_x=0,
                movement_range_y=0, trainer_type='TRAINER_TYPE_NONE', trainer_sight_or_berry_tree_id='0', script=script, flag=flag)


def trigger(x, y, script, var, value=0, elevation=0):
    return {'type': 'trigger', 'x': x, 'y': y, 'elevation': elevation, 'var': var, 'var_value': str(value), 'script': script}


def sign(x, y, script):
    return {'type': 'sign', 'x': x, 'y': y, 'elevation': 0, 'player_facing_dir': 'BG_EVENT_PLAYER_FACING_ANY', 'script': script}


def closed_road(m, name, text, push):
    """The script for a trigger that turns the player back. Its triggers use VAR_CLOSED_ROADS, which always stays 0."""
    say(m, name, text)
    script(m, 'Step' + push.capitalize(), 'walk_%s\nstep_end' % push, 'Movement')
    script(m, name, '''lockall
        msgbox %s_Text_%s, MSGBOX_DEFAULT
        closemessage
        applymovement LOCALID_PLAYER, %s_Movement_Step%s
        waitmovement 0
        releaseall
        end''' % (m, name, m, push.capitalize()))


def trade(m, name, trade_id, flag, ask, no, wrong, thanks, after):
    """An in-game trade; its Pokémon are in src/data/trade.h."""
    for k, t in (('TradeAsk', ask), ('TradeNo', no), ('TradeWrong', wrong), ('TradeThanks', thanks), ('TradeAfter', after)):
        say(m, k, t)
    script(m, name, f'''lock
        faceplayer
        setvar VAR_0x8008, {trade_id}
        copyvar VAR_0x8004, VAR_0x8008
        specialvar VAR_RESULT, GetInGameTradeSpeciesInfo
        copyvar VAR_0x8009, VAR_RESULT
        goto_if_set {flag}, {m}_EventScript_AlreadyTraded
        msgbox {m}_Text_TradeAsk, MSGBOX_YESNO
        goto_if_eq VAR_RESULT, NO, {m}_EventScript_DeclineTrade
        special ChoosePartyMon
        copyvar VAR_0x800A, VAR_0x8004
        goto_if_eq VAR_0x8004, PARTY_NOTHING_CHOSEN, {m}_EventScript_DeclineTrade
        copyvar VAR_0x8005, VAR_0x800A
        specialvar VAR_RESULT, GetTradeSpecies
        copyvar VAR_0x800B, VAR_RESULT
        goto_if_ne VAR_RESULT, VAR_0x8009, {m}_EventScript_NotRequestedMon
        copyvar VAR_0x8004, VAR_0x8008
        copyvar VAR_0x8005, VAR_0x800A
        special CreateInGameTradePokemon
        special DoInGameTradeScene
        msgbox {m}_Text_TradeThanks, MSGBOX_DEFAULT
        setflag {flag}
        release
        end''')
    script(m, 'DeclineTrade', f'msgbox {m}_Text_TradeNo, MSGBOX_DEFAULT\nrelease\nend')
    script(m, 'NotRequestedMon', f'bufferspeciesname STR_VAR_1, VAR_0x8009\nmsgbox {m}_Text_TradeWrong, MSGBOX_DEFAULT\nrelease\nend')
    script(m, 'AlreadyTraded', f'msgbox {m}_Text_TradeAfter, MSGBOX_DEFAULT\nrelease\nend')


def tutor(m, name, move, ask, no, which, thanks):
    """Someone who teaches a move, as often as one likes. The moves are TUTOR_MOVE_* in include/constants/party_menu.h."""
    for k, t in (('Ask', ask), ('No', no), ('Which', which), ('Thanks', thanks)):
        say(m, name + k, t)
    script(m, name, f'''lock
        faceplayer
        msgbox {m}_Text_{name}Ask, MSGBOX_YESNO
        goto_if_eq VAR_RESULT, NO, {m}_EventScript_{name}Declined
        msgbox {m}_Text_{name}Which, MSGBOX_DEFAULT
        setvar VAR_0x8005, {move}
        special ChooseMonForMoveTutor
        lock
        faceplayer
        goto_if_eq VAR_RESULT, FALSE, {m}_EventScript_{name}Declined
        msgbox {m}_Text_{name}Thanks, MSGBOX_DEFAULT
        release
        end''')
    script(m, name + 'Declined', f'msgbox {m}_Text_{name}No, MSGBOX_DEFAULT\nrelease\nend')


def aide(m, name, species, item, flag, ask, few, thanks, after):
    """One of Prof. Oak's aides, with a gift for owning a number of species. In the texts: STR_VAR_1 is how many are needed, STR_VAR_2
    the gift and STR_VAR_3 how many the player owns."""
    for k, t in (('Ask', ask), ('Few', few), ('Thanks', thanks), ('After', after)):
        say(m, name + k, t)
    script(m, name, f'''lock
        faceplayer
        goto_if_set {flag}, {m}_EventScript_{name}After
        call {m}_EventScript_{name}Numbers
        msgbox {m}_Text_{name}Ask, MSGBOX_DEFAULT
        goto_if_lt VAR_0x8006, {species}, {m}_EventScript_{name}Few
        msgbox {m}_Text_{name}Thanks, MSGBOX_DEFAULT
        giveitem {item}
        goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
        setflag {flag}
        release
        end''')
    script(m, name + 'Numbers', f'''setvar VAR_0x8004, 1  @ The National Pokédex
        specialvar VAR_RESULT, ScriptGetPokedexInfo
        buffernumberstring STR_VAR_1, {species}
        bufferitemname STR_VAR_2, {item}
        buffernumberstring STR_VAR_3, VAR_0x8006
        return''')
    script(m, name + 'Few', f'msgbox {m}_Text_{name}Few, MSGBOX_DEFAULT\nrelease\nend')
    script(m, name + 'After', f'msgbox {m}_Text_{name}After, MSGBOX_DEFAULT\nrelease\nend')
