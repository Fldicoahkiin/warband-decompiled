# Mission_template_group

**English** · [简体中文](Mission_template_group.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

[Structure](#structure) · [Fields](#fields)

<a id="structure"></a>
## Structure

One line of a mission template: an entry point and the troops that come in there.

| Item | Value |
|---|---|
| Size | `0x84` (132) bytes on Linux and macOS; `0x84` (132) on Windows |
| Base class | none |
| Virtual table | no |
| Used in | [`Mission_template.groups`](Mission_template.md#f-groups) |
| Fields | 14: 12 certain, 0 likely, 2 unknown |

<a id="fields"></a>
### Fields

Offsets and sizes in bytes. The columns and the levels of confidence are explained in [Classes and structures](../structures.md#reading).

| Offset | Windows | Size | Type | Field | Meaning | Confidence | Basis |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 4 | int | <a id="f-entry_point_no"></a>`entry_point_no` | Entry point. | certain | read by [`Mission::get_entry_troop`](../../linux/game/Mission/get_entry_troop.c) |
| `0x4` | `0x4` | 4 | unsigned int | <a id="f-flags"></a>`flags` | `mtef_…` flags: side, team, reinforcements. | certain | read by [`Mission::get_entry_troop`](../../linux/game/Mission/get_entry_troop.c) |
| `0x8` | `0x8` | 4 | unsigned int | <a id="f-cur_alter_flags"></a>`cur_alter_flags` | `af_…` flags used in this mission; scripts may change them. | certain | written by [`Operation::run`](../../linux/game/Operation/run.c); read by [`Mission::get_entry_troop`](../../linux/game/Mission/get_entry_troop.c) |
| `0xc` | `0xc` | 8 | int[2] | <a id="f-unknown_0xc"></a>`unknown_0xc` | Not seen in use. | unknown |  |
| `0x14` | `0x14` | 4 | int | <a id="f-num_troops"></a>`num_troops` | Number of troops at the start; the highest bits are flags. | certain | read by [`Mission::setup_battle_scene`](../../linux/game/Mission/setup_battle_scene.c) |
| `0x18` | `0x18` | 4 | int | <a id="f-num_to_spawn"></a>`num_to_spawn` | How many are still to come in; counted down. | certain | written by [`Mission::tick`](../../linux/game/Mission/tick.c), [`Mission::setup_battle_scene`](../../linux/game/Mission/setup_battle_scene.c); read by [`Mission::tick`](../../linux/game/Mission/tick.c) |
| `0x1c` | `0x1c` | 4 | int | <a id="f-num_spawned"></a>`num_spawned` | How many have come in; counted up. | certain | written by [`Mission::tick`](../../linux/game/Mission/tick.c), [`Mission::setup_battle_scene`](../../linux/game/Mission/setup_battle_scene.c); read by [`Mission::get_entry_troop`](../../linux/game/Mission/get_entry_troop.c) |
| `0x20` | `0x20` | 4 | unsigned int | <a id="f-ai_flags"></a>`ai_flags` | `aif_…` flags given to them. | certain | read by [`Mission::tick`](../../linux/game/Mission/tick.c) |
| `0x24` | `0x24` | 4 | int | <a id="f-num_cur_item_overrides"></a>`num_cur_item_overrides` | How many entries of `cur_item_overrides` are filled. | certain | written by [`Operation::run`](../../linux/game/Operation/run.c); read by [`Mission::tick`](../../linux/game/Mission/tick.c) |
| `0x28` | `0x28` | 40 | int[10] | <a id="f-cur_item_overrides"></a>`cur_item_overrides` | Items given in this mission instead of the troops' own. | certain | written by [`Operation::run`](../../linux/game/Operation/run.c) |
| `0x50` | `0x50` | 4 | unsigned int | <a id="f-alter_flags"></a>`alter_flags` | `af_…` flags as written in the file. | certain | read by [`Operation::run`](../../linux/game/Operation/run.c) |
| `0x54` | `0x54` | 4 | int | <a id="f-num_item_overrides"></a>`num_item_overrides` | How many entries of `item_overrides` are filled. | certain | read by [`Operation::run`](../../linux/game/Operation/run.c) |
| `0x58` | `0x58` | 40 | int[10] | <a id="f-item_overrides"></a>`item_overrides` | Items as written in the file. | certain | read by [`Operation::run`](../../linux/game/Operation/run.c) |
| `0x80` | `0x80` | 4 | int | <a id="f-unknown_0x80"></a>`unknown_0x80` | Not seen in use. | unknown |  |
