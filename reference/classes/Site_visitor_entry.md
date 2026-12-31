# Site_visitor_entry

**English** · [简体中文](Site_visitor_entry.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

[Structure](#structure) · [Fields](#fields)

<a id="structure"></a>
## Structure

The visitors of one entry point.

| Item | Value |
|---|---|
| Size | `0xf8` (248) bytes on Linux; `0x98` (152) on macOS; `0x64` (100) on Windows |
| Base class | none |
| Virtual table | no |
| Used in | [`Site.visitor_entries`](Site.md#f-visitor_entries) |
| Fields | 4: 4 certain, 0 likely, 0 unknown |

<a id="fields"></a>
### Fields

Offsets and sizes in bytes. The columns and the levels of confidence are explained in [Classes and structures](../structures.md#reading).

On macOS the offsets are lower than in the table: `0x20` lower from `team_nos` onward, `0x40` lower from `group_nos` onward, `0x60` lower from `dna` onward. `std::deque` takes 48 bytes in the standard library of Apple and 80 on Linux.

| Offset | Windows | Size | Type | Field | Meaning | Confidence | Basis |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 80 | std::deque\<int> | <a id="f-troop_nos"></a>`troop_nos` | Troops that come in, in order. | certain | written by [`Meta_mission::setup_conversation`](../../linux/game/Meta_mission/setup_conversation.c), [`Game::load_scene_and_check_crc`](../../linux/game/Game/load_scene_and_check_crc.c); read by [`Meta_mission::setup_conversation`](../../linux/game/Meta_mission/setup_conversation.c) |
| `0x50` | `0x20` | 80 | std::deque\<int> | <a id="f-team_nos"></a>`team_nos` | Team of each. | certain | read by [`Mission::get_entry_troop`](../../linux/game/Mission/get_entry_troop.c) |
| `0xa0` | `0x40` | 80 | std::deque\<int> | <a id="f-group_nos"></a>`group_nos` | Group of each. | certain | read by [`Mission::get_entry_troop`](../../linux/game/Mission/get_entry_troop.c) |
| `0xf0` | `0x60` | 4 | unsigned int | <a id="f-dna"></a>`dna` | Random number that decides their looks. | certain | written by [`Meta_mission::setup_conversation`](../../linux/game/Meta_mission/setup_conversation.c), [`Operation::run`](../../linux/game/Operation/run.c); read by [`Mission::get_entry_troop`](../../linux/game/Mission/get_entry_troop.c) |
