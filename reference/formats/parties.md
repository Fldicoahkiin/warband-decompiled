# Parties at the start — `parties.txt`

**English** · [简体中文](parties.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

The parties that are on the world map when a game starts: the player, the towns, the castles, the villages, the bridges and hidden helper parties. Every other party is created by scripts.

| Item | Value |
|---|---|
| Written from | `module_parties.py` |
| Written by | `process_parties.py` |
| Checked on real files | 14 files of 14 modules and versions, to the last word |

[1 Functions](#functions) · [2 Fields](#fields) · [3 Notes](#notes) · [4 Checked on real files](#check)

<a id="functions"></a>
## 1 Functions

| Function | Linux | macOS | Windows | What it does |
|---|---|---|---|---|
| [`Game::start_new()`](../../linux/game/Game/start_new.c) | `0xf45a40` | — | `0x5b6800` | Reads the whole file when a new game starts. It is not read when the module loads or when a saved game is opened. |

<a id="fields"></a>
## 2 Fields

Fields stand in the order of the file. *Seen* is the smallest and largest value, or an example, in the files that were checked.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `magic` | `partiesfile` | File marker, not compared. | fixed text |  | `partiesfile` |
| `version_word` | `version` | The word `version`. | fixed text |  | `version` |
| `version` | whole number | Format version. Not used. | `1` |  | 1 |
| `num_places` | whole number | Number of records that follow, empty ones included. | `len(parties)` |  | 1 … 470 |
| `next_id` | whole number | Number the next new party will get. | `len(parties)` | [`Game+0x14160`](../classes/Game.md) | 1 … 470 |
| `party` | [record](#party)<br>× `num_places` | One place in the party table. |  | Party, 0x5e10 bytes each |  |

<a id="party"></a>
### One `party`

One place in the party table.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `used` | whole number | 1: a party follows. 0: the place is empty and the record ends here. | `1` | [`Party+0x008`](../classes/Party.md) | 1 |
| `record` | [record](#party-record)<br>only if `used` | The party. |  |  |  |

<a id="party-record"></a>
### One `record`

The party.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `place` | whole number | Place in the party table. | `index` |  | 0 … 469 |
| `number` | whole number | Number of the party, as scripts use it. | `index` | [`Party+0x00c`](../classes/Party.md) | 0 … 469 |
| `id` | word | Identifier with the prefix `p_`. The key in `parties.csv`. | `"p_" + party[0]` | [`Party+0x0b0`](../classes/Party.md) | `p_main_party` |
| `name` | word | Name; underscores become spaces. | `party[1]` | [`Party+0x010`](../classes/Party.md) | `Main_Party` |
| `flags` | unsigned, 64 bits | [Party flags](../tables/party_flags.md). The lowest byte is the map icon. | `party[2]` | [`Party+0x258`](../classes/Party.md) | 103 … 4220331 |
| `menu` | whole number | Menu opened when the player meets the party. 0: `game_encounter` decides. | `party[3]` | [`Party+0x238`](../classes/Party.md) | 0 |
| `template` | whole number | Party template. | `party[4]` | [`Party+0x234`](../classes/Party.md) | 0, 6, 29 |
| `faction` | whole number | Faction. | `party[5]` | [`Party+0x214`](../classes/Party.md) | 0 … 64 |
| `personality` | whole number | [Personality](../tables/party_flags.md#personality): courage in bits 0 to 3, aggressiveness in bits 4 to 7, `0x100` banditness. | `party[6]` | [`Party+0x218`](../classes/Party.md) | 0 |
| `default_behavior` | whole number | Behavior set by script, see [party behaviors](../tables/party_behaviors.md). The module system writes the personality here. | `party[6]` | [`Party+0x2c4`](../classes/Party.md) | 0 |
| `current_behavior` | whole number | Behavior in progress, see [party behaviors](../tables/party_behaviors.md). | `party[7]` | [`Party+0x300`](../classes/Party.md) | 0 |
| `default_target` | whole number | Target of the behavior set by script. | `party[8]` | [`Party+0x2c8`](../classes/Party.md) | 0 … 340 |
| `current_target` | whole number | Target of the behavior in progress. | `party[8]` | [`Party+0x304`](../classes/Party.md) | 0 … 340 |
| `default_target_position` | number × 2 | Point the behavior set by script goes to, x and y in map units. | `party[9]` | [`Party+0x2cc`](../classes/Party.md) | -373.5 … 356 |
| `current_target_position` | number × 2 | Point the behavior in progress goes to. | `party[9]` | [`Party+0x30c`](../classes/Party.md) | -373.5 … 356 |
| `position` | number × 3 | Position on the map: x, y and height. | `party[9], 0.0` | [`Party+0x148`](../classes/Party.md) | -373.5 … 356 |
| `num_stacks` | whole number | Number of stacks of troops. | `len(party[10])` | [`Party+0x278`](../classes/Party.md) | 0, 1, 6, 9, 20 |
| `stack` | [record](#party-record-stack)<br>× `num_stacks` | One stack. |  | [`Party+0x260`](../classes/Party.md) (vector), 0x20 bytes each |  |
| `bearing` | number | Direction the party faces, in radians. | `party[11] × 3.1415926 ÷ 180` | [`Party+0x168`](../classes/Party.md) | -2.73694 … 9.12807 |

<a id="party-record-stack"></a>
### One `stack`

One stack.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `troop` | whole number | Number of the troop. | `party[10][i][0]` | [`Party_stack+0x04`](../classes/Party_stack.md) | 0 … 1276 |
| `size` | whole number | How many. | `party[10][i][1]` | [`Party_stack+0x00`](../classes/Party_stack.md) | 1 … 2000 |
| `wounded` | whole number | How many of them are wounded. | `0` | [`Party_stack+0x10`](../classes/Party_stack.md) | 0 |
| `stack_flags` | whole number | `0x1` is `pmf_is_prisoner`: the stack is held prisoner. | `party[10][i][2]` | [`Party_stack+0x08`](../classes/Party_stack.md) | 0 … 420 |

<a id="notes"></a>
## 3 Notes

- The module system writes the personality twice. The second copy goes into `Party+0x2c4`, which holds the behavior set by script; the value of `ai_behavior` in the module system goes into `Party+0x300`, the behavior in progress.
- Parties are kept in blocks of 16. The number of the main party is taken from `Game+0x738`.

<a id="check"></a>
## 4 Checked on real files

| Module | Version | Format version | Records (`party`) | Read to the end |
|---|---|---:|---:|---|
| Native | 1.174 | 1 | 240 | yes |
| Viking Conquest (official expansion) | 2.069 | 1 | 470 | yes |
| Napoleonic Wars (official expansion) | 1.210 | 1 | 3 | yes |
| Prophesy of Pendor | 3.9.5 (Steam Workshop) | 1 | 256 | yes |
| Prophesy of Pendor | 3.9.5 | 1 | 256 | yes |
| Persistent Kingdoms | module_version 1300 | 1 | 1 | yes |
| Persistent Kingdoms | PK.js | 1 | 1 | yes |
| Gekokujo | — | 1 | 369 | yes |
| The Last Days of the Third Age | — | 1 | 458 | yes |
| Star Wars Conquest | 0.9.4 | 1 | 280 | yes |
| 1866: A Mount & Blade Western | — | 1 | 132 | yes |
| Undead Calradia | — | 1 | 241 | yes |
| CN Re-Translated Based on 1175MOD by AntiN0m1 (Steam Workshop) | — | 1 | 242 | yes |
| Achievement grab (Steam Workshop) | — | 1 | 3 | yes |
