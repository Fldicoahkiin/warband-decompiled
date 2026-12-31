# Faction

**English** · [简体中文](Faction.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

[Structure](#structure) · [Fields](#fields)

<a id="structure"></a>
## Structure

A faction, one entry of `factions.txt`.

| Item | Value |
|---|---|
| Size | `0xd48` (3,400) bytes on Linux and macOS; `0xca4` (3,236) on Windows |
| Base class | none |
| Virtual table | no |
| Used in | [`Game.factions`](Game.md#f-factions) |
| Fields | 13: 9 certain, 2 likely, 2 unknown |

<a id="fields"></a>
### Fields

Offsets and sizes in bytes. The columns and the levels of confidence are explained in [Classes and structures](../structures.md#reading).

| Offset | Windows | Size | Type | Field | Meaning | Confidence | Basis |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 152 | rglString | <a id="f-name"></a>`name` | Name. | certain | read by [`save_current_game`](../../linux/game/_functions/save_current_game.c) |
| `0x98` | `0x90` | 1 | bool | <a id="f-renamed"></a>`renamed` | Whether the name was changed in play and is saved. | certain | written by [`Operation::run`](../../linux/game/Operation/run.c); read by [`Map_window::set_info`](../../linux/game/Map_window/set_info.c) |
| `0xa0` | `0x94` | 152 | rglString | <a id="f-id"></a>`id` | Name in scripts, `fac_…`. | certain | read by [`Faction::~Faction`](../../linux/game/Faction/destroy_Faction.c) |
| `0x138` | `0x124` | 4 | unsigned int | <a id="f-flags"></a>`flags` | `ff_…` flags. | certain | read by [`Map_window::set_info`](../../linux/game/Map_window/set_info.c) |
| `0x13c` | `0x128` | 4 | unsigned int | <a id="f-color"></a>`color` | Colour, `0xAARRGGBB`. | certain | written by [`Operation::run`](../../linux/game/Operation/run.c); read by [`Party::check_update_params`](../../linux/game/Party/check_update_params.c) |
| `0x140` | `0x12c` | 512 | float[128] | <a id="f-relations"></a>`relations` | Relation with each faction, −1 to 1; scripts see it times 100. | certain | written by [`Operation::run`](../../linux/game/Operation/run.c); read by [`Party::do_ai_behavior`](../../linux/game/Party/do_ai_behavior.c) |
| `0x340` | `0x32c` | 4 | int | <a id="f-num_ranks"></a>`num_ranks` | Number of ranks. | likely |  |
| `0x344` | `0x330` | 4 | int | <a id="f-unknown_0x344"></a>`unknown_0x344` | Written to the saved game; no other use was found. | unknown | read by [`save_current_game`](../../linux/game/_functions/save_current_game.c) |
| `0x348` | `0x334` | 24 | std::vector\<rglString> | <a id="f-ranks"></a>`ranks` | Names of the ranks. | certain | read by [`Faction::~Faction`](../../linux/game/Faction/destroy_Faction.c) |
| `0x360` | `0x344` | 4 | float | <a id="f-unknown_0x360"></a>`unknown_0x360` | Not seen in use. | unknown |  |
| `0x364` | `0x348` | 4 | float | <a id="f-max_relation_with_player"></a>`max_relation_with_player` | Highest relation with the player that is possible. | likely |  |
| `0x368` | `0x34c` | 24 | [Custom_data](Custom_data.md) | <a id="f-slots"></a>`slots` | Values set with `faction_set_slot`. | certain | written by [`Game::load_state`](../../linux/game/Game/load_state.c); read by [`Game::load_state`](../../linux/game/Game/load_state.c) |
| `0x380` | `0x35c` | 2504 | [Notes](Notes.md) | <a id="f-notes"></a>`notes` | Its page in the notes. | certain | written by [`Operation::run`](../../linux/game/Operation/run.c); read by [`Notes_window::create_window`](../../linux/game/Notes_window/create_window.c) |
