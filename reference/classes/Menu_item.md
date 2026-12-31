# Menu_item

**English** · [简体中文](Menu_item.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

[Structure](#structure) · [Fields](#fields)

<a id="structure"></a>
## Structure

An option of a game menu.

| Item | Value |
|---|---|
| Size | `0x318` (792) bytes on Linux and macOS; `0x2e8` (744) on Windows |
| Base class | none |
| Virtual table | no |
| Used in | [`Game_menu.menu_items`](Game_menu.md#f-menu_items) |
| Fields | 5: 5 certain, 0 likely, 0 unknown |

<a id="fields"></a>
### Fields

Offsets and sizes in bytes. The columns and the levels of confidence are explained in [Classes and structures](../structures.md#reading).

| Offset | Windows | Size | Type | Field | Meaning | Confidence | Basis |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 152 | rglString | <a id="f-text"></a>`text` | Text. | certain | read by [`Game_menu::~Game_menu`](../../linux/game/Game_menu/destroy_Game_menu.c) |
| `0x98` | `0x90` | 152 | rglString | <a id="f-door_name"></a>`door_name` | Text shown on the passage in a scene that stands for this option. | certain | read by [`Game_menu::~Game_menu`](../../linux/game/Game_menu/destroy_Game_menu.c) |
| `0x130` | `0x120` | 152 | rglString | <a id="f-id"></a>`id` | Name, `mno_…`. | certain | read by [`Menu_window::setup_menu`](../../linux/game/Menu_window/setup_menu.c) |
| `0x1c8` | `0x1b0` | 168 | Statement_block | <a id="f-conditions"></a>`conditions` | Conditions. | certain | read by [`Game_menu::~Game_menu`](../../linux/game/Game_menu/destroy_Game_menu.c) |
| `0x270` | `0x24c` | 168 | Statement_block | <a id="f-consequences"></a>`consequences` | Consequences. | certain | read by [`Game_menu::~Game_menu`](../../linux/game/Game_menu/destroy_Game_menu.c) |
