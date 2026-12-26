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


# --- whole characters. In script bodies, @@ stands for MapName_EventScript_ and ## for MapName_Text_ ---

def obj(j, s):
    return next(o for o in j['object_events'] if o['script'].endswith('_' + s) or o['script'] == s)


def gone(j, *names):
    for n in names:
        j['object_events'].remove(obj(j, n))


def rename(m, *pairs):
    """Swaps words in map.json: items and flags, mostly."""
    t = open(path(m, 'map.json'), encoding='utf-8').read()
    for a, b in pairs:
        assert a in t, (m, a)
        t = t.replace(a, b)
    open(path(m, 'map.json'), 'w', encoding='utf-8').write(t)


def fresh(m, frame=(), **on):
    """An empty script file. on: bodies for transition=, load= and resume=. frame: (var, value, script) for scenes that start by themselves."""
    kinds = ''.join('\tmap_script MAP_SCRIPT_ON_%s, %s_On%s\n' % (k.upper(), m, k.capitalize()) for k in on)
    if frame:
        kinds += '\tmap_script MAP_SCRIPT_ON_FRAME_TABLE, %s_OnFrame\n' % m
    open(path(m, 'scripts.inc'), 'w', encoding='utf-8').write('@ %s, ported from FireRed (porting/), one year later\n%s_MapScripts::\n%s\t.byte 0\n' % (m, m, kinds))
    for k, b in on.items():
        block(m, '%s_On%s' % (m, k.capitalize()), '::', re.sub(r'^[ \t]*', '\t', (b.replace('@@', m + '_EventScript_') + '\nend').strip('\n'), flags=re.M))
    if frame:
        block(m, m + '_OnFrame', '::', ''.join('\tmap_script_2 %s, %s, %s\n' % f for f in frame) + '\t.2byte 0')


def s(m, name, body, kind='EventScript'):
    script(m, name, body.replace('@@', m + '_EventScript_').replace('##', m + '_Text_'), kind)


def turn(m, name, flag, before, after, kind='lock\nfaceplayer'):
    """Somebody who says something else once a flag is set."""
    say(m, name, before)
    say(m, name + 'Later', after)
    s(m, name, f'{kind}\ngoto_if_set {flag}, @@{name}Later\nmsgbox ##{name}, MSGBOX_DEFAULT\nrelease\nend')
    s(m, name + 'Later', f'msgbox ##{name}Later, MSGBOX_DEFAULT\nrelease\nend')


def trainer(m, name, t, intro, lost, after, then=''):
    """then: what follows the first victory."""
    say(m, name + 'Intro', intro)
    say(m, name + 'Defeat', lost)
    say(m, name + 'PostBattle', after)
    s(m, name, f'trainerbattle_single {t}, ##{name}Intro, ##{name}Defeat' + (f', @@{name}Defeated' if then else '') + f'\nmsgbox ##{name}PostBattle, MSGBOX_AUTOCLOSE\nend')
    if then:
        s(m, name + 'Defeated', then + '\nrelease\nend')


def cry(m, name, species, text):
    say(m, name, text)
    s(m, name, f'lock\nfaceplayer\nwaitse\nplaymoncry SPECIES_{species}, CRY_MODE_NORMAL\nmsgbox ##{name}, MSGBOX_DEFAULT\nwaitmoncry\nrelease\nend')


def gift(m, name, item, flag, ask, after, n=1, first=''):
    """Somebody with one present. first: conditions, before it is given."""
    say(m, name + 'Gift', ask)
    say(m, name + 'After', after)
    s(m, name, f'''lock
faceplayer
goto_if_set {flag}, @@{name}After
{first + chr(10) if first else ''}msgbox ##{name}Gift, MSGBOX_DEFAULT
giveitem {item}{", %d" % n if n > 1 else ""}
goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
setflag {flag}
goto @@{name}After
end''')
    s(m, name + 'After', f'msgbox ##{name}After, MSGBOX_DEFAULT\nrelease\nend')


def mon_gift(m, name, species, level, flag, got, done='release\nend', taken=''):
    """The scripts GiveName, for a Pokemon given to the player. done: what follows; taken: commands when it is handed over."""
    say(m, name + 'Got', got)
    s(m, 'Give' + name, f'''setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_{species}
givemon SPECIES_{species}, {level}
goto_if_eq VAR_RESULT, MON_GIVEN_TO_PARTY, @@{name}ToParty
goto_if_eq VAR_RESULT, MON_GIVEN_TO_PC, @@{name}ToPC
goto Common_EventScript_NoMoreRoomForPokemon
end''')
    s(m, 'Take' + name, f'''setflag {flag}
{taken + chr(10) if taken else ''}bufferspeciesname STR_VAR_1, SPECIES_{species}
bufferspeciesname STR_VAR_2, SPECIES_{species}
playfanfare MUS_OBTAIN_ITEM
message ##{name}Got
waitmessage
waitfanfare
msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
return''')
    s(m, name + 'ToParty', f'''call @@Take{name}
goto_if_eq VAR_RESULT, NO, @@{name}Done
call Common_EventScript_GetGiftMonPartySlot
call Common_EventScript_NameReceivedPartyMon
goto @@{name}Done
end''')
    s(m, name + 'ToPC', f'''call @@Take{name}
call_if_eq VAR_RESULT, YES, Common_EventScript_NameReceivedBoxMon
call Common_EventScript_TransferredToPC
goto @@{name}Done
end''')
    s(m, name + 'Done', done)


def mart(m, name, label, items):
    s(m, name, f'lock\nfaceplayer\nmessage gText_HowMayIServeYou\nwaitmessage\npokemart {m}_{label}\nmsgbox gText_PleaseComeAgain, MSGBOX_DEFAULT\nrelease\nend')
    t = open(path(m, 'scripts.inc'), encoding='utf-8').read().rstrip('\n')
    open(path(m, 'scripts.inc'), 'w', encoding='utf-8').write(t + '\n\n\t.align 2\n%s_%s::\n%s\tpokemartlistend\n' % (m, label, ''.join('\t.2byte ITEM_%s\n' % i for i in items.split())))


def itemball(m, *pairs):
    for name, item in pairs:
        s(m, 'Item' + name, f'finditem ITEM_{item}\nend')


def nurse(m, local_id, heal):
    """A Pokemon Center: fresh(), its respawn point and its nurse."""
    fresh(m, transition=f'setrespawn {heal}')
    t = open(path(m, 'scripts.inc'), encoding='utf-8').read()
    open(path(m, 'scripts.inc'), 'w', encoding='utf-8').write(t.replace('\t.byte 0', '\tmap_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume\n\t.byte 0', 1))
    s(m, 'Nurse', f'setvar VAR_0x800B, {local_id}\ncall Common_EventScript_PkmnCenterNurse\nwaitmessage\nwaitbuttonpress\nrelease\nend')


def gym(m, leader, t, badge_flag, badge_text, trainers, intro, lost, about, tm, tm_flag, take, explain, later, statue):
    """A Gym Leader and the statues. later: what the leader says afterwards, or a script body. statue: (Gym's name, leader, winners)."""
    for k, x in (('Intro', intro), ('Defeat', lost), ('Badge', badge_text), ('AboutBadge', about), ('TakeTM', take), ('ExplainTM', explain)):
        say(m, leader + k, x)
    if 'msgbox' not in later:
        say(m, leader + 'Later', later)
        later = f'msgbox ##{leader}Later, MSGBOX_DEFAULT\nrelease\nend'
    s(m, leader, f'trainerbattle_single {t}, ##{leader}Intro, ##{leader}Defeat, @@{leader}Defeated, NO_MUSIC\ngoto_if_unset {tm_flag}, @@GiveTM\n{later}')
    s(m, leader + 'Defeated', f'message ##{leader}Badge\nwaitmessage\ncall Common_EventScript_PlayGymBadgeFanfare\nsetflag {badge_flag}\n' +
      ''.join(f'settrainerflag {x}\n' for x in trainers) + f'msgbox ##{leader}AboutBadge, MSGBOX_DEFAULT\ngoto @@GiveTM\nend')
    s(m, 'GiveTM', f'msgbox ##{leader}TakeTM, MSGBOX_DEFAULT\ngiveitem ITEM_{tm}\ngoto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull\nsetflag {tm_flag}\nmsgbox ##{leader}ExplainTM, MSGBOX_DEFAULT\nrelease\nend')
    name, who, winners = statue
    for k, x in (('', winners), ('PlayerWon', winners + ', {PLAYER}')):
        say(m, 'GymStatue' + k, f'{name}\nLEADER: {who}\n\nWINNING TRAINERS:\n{x}')
    s(m, 'GymStatue', f'lockall\ngoto_if_set {badge_flag}, @@GymStatuePlayerWon\nmsgbox ##GymStatue, MSGBOX_DEFAULT\nreleaseall\nend')
    s(m, 'GymStatuePlayerWon', 'msgbox ##GymStatuePlayerWon, MSGBOX_DEFAULT\nreleaseall\nend')


# --- outside the maps' folders ---

def sub(p, *pairs):
    """Replaces text that must be there exactly once."""
    f = os.path.join(ROOT, p)
    t = open(f, encoding='utf-8').read()
    for a, b in pairs:
        assert t.count(a) == 1, (p, t.count(a), a[:90])
        t = t.replace(a, b)
    open(f, 'w', encoding='utf-8').write(t)


def flags(text):
    """New flags of Kanto's, one a line, with an optional // comment."""
    f = os.path.join(ROOT, 'include/constants/flags.h')
    for l in text.strip().split('\n'):
        name, _, note = l.strip().partition(' ')
        t = open(f, encoding='utf-8').read()
        if re.search(r'#define %s\s' % name, t):
            continue
        line, last = [(x.group(0), int(x.group(1), 16)) for x in re.finditer(r'#define FLAG_\w+\s+\(KANTO_FLAGS_START \+ 0x([0-9A-F]+)\).*\n', t)][-1]
        open(f, 'w', encoding='utf-8').write(t.replace(line, line + ('#define %-31s (KANTO_FLAGS_START + 0x%02X) %s' % (name, last + 1, note)).rstrip() + '\n'))


def variables(text):
    f = os.path.join(ROOT, 'include/constants/vars.h')
    for l in text.strip().split('\n'):
        name, _, note = l.strip().partition(' ')
        t = open(f, encoding='utf-8').read()
        if re.search(r'#define %s\s' % name, t):
            continue
        line, last = [(x.group(0), int(x.group(1), 16)) for x in re.finditer(r'#define VAR_\w+\s+\(KANTO_VARS_START \+ 0x([0-9A-F]+)\).*\n', t)][-1]
        open(f, 'w', encoding='utf-8').write(t.replace(line, line + ('#define %-48s (KANTO_VARS_START + 0x%X) %s' % (name, last + 1, note)).rstrip() + '\n'))


def party(name, *mons):
    """A team with its own items and moves: ('CROBAT', 63, 'LUM_BERRY', 'CONFUSE_RAY SLUDGE_BOMB AERIAL_ACE SHADOW_BALL'), ..."""
    new = 'static const struct TrainerMonItemCustomMoves %s[] = {\n' % name + ',\n'.join(
        '    {\n    .iv = 255,\n    .lvl = %d,\n    .species = SPECIES_%s,\n    .heldItem = ITEM_%s,\n    .moves = {%s}\n    }' % (l, sp, i, ', '.join('MOVE_' + x for x in mv.split())) for sp, l, i, mv in mons) + '\n};'
    f = os.path.join(ROOT, 'src/data/trainer_parties.h')
    t, n = re.subn(r'static const struct \w+ %s\[\] = \{.*?\n\};' % name, lambda _: new, open(f, encoding='utf-8').read(), flags=re.S)
    assert n == 1, (name, n)
    open(f, 'w', encoding='utf-8').write(t)
    f = os.path.join(ROOT, 'src/data/trainers.h')
    t, n = re.subn(r'(\.items = )\{[^}]*\}((?:(?!\n    \},).)*?\.party = )\w+\(%s\)' % name, r'\1{ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE}\2ITEM_CUSTOM_MOVES(%s)' % name, open(f, encoding='utf-8').read(), flags=re.S)
    assert n == 1, (name, n)
    open(f, 'w', encoding='utf-8').write(t)


def heal_location(name, x, y):
    f = os.path.join(ROOT, 'src/data/heal_locations.json')
    h = json.load(open(f, encoding='utf-8'))
    k = next(k for k in h if isinstance(h[k], list))
    if not any(e['id'] == 'HEAL_LOCATION_' + name for e in h[k]):
        h[k].append({'id': 'HEAL_LOCATION_' + name, 'map': 'MAP_' + name, 'x': x, 'y': y})
    open(f, 'w', encoding='utf-8').write(json.dumps(h, indent=2, ensure_ascii=False) + '\n')
