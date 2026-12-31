# Game_menu

**English** · [简体中文](Game_menu.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

[Structure](#structure) · [Fields](#fields)

<a id="structure"></a>
## Structure

A game menu, one entry of `menus.txt`.

| Item | Value |
|---|---|
| Size | `0x288` (648) bytes on Linux and macOS; `0x260` (608) on Windows |
| Base class | none |
| Virtual table | no |
| Fields | 7: 7 certain, 0 likely, 0 unknown |

<a id="fields"></a>
### Fields

Offsets and sizes in bytes. The columns and the levels of confidence are explained in [Classes and structures](../structures.md#reading).

| Offset | Windows | Size | Type | Field | Meaning | Confidence | Basis |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 152 | rglString | <a id="f-text"></a>`text` | Text. | certain | read by [`RestartCleanup`](../../linux/game/_functions/RestartCleanup.c) |
| `0x98` | `0x90` | 152 | rglString | <a id="f-id"></a>`id` | Name, `mnu_…`. | certain | read by [`RestartCleanup`](../../linux/game/_functions/RestartCleanup.c) |
| `0x130` | `0x120` | 8 | unsigned long long | <a id="f-flags"></a>`flags` | `mnf_…` flags and colour of the text. | certain | read by [`Menu_window::activate`](../../linux/game/Menu_window/activate.c) |
| `0x138` | `0x128` | 152 | rglString | <a id="f-mesh_name"></a>`mesh_name` | Picture, or `none`. | certain | read by [`RestartCleanup`](../../linux/game/_functions/RestartCleanup.c) |
| `0x1d0` | `0x1b8` | 168 | Statement_block | <a id="f-operations"></a>`operations` | Operations that run when it opens. | certain | read by [`RestartCleanup`](../../linux/game/_functions/RestartCleanup.c) |
| `0x278` | `0x254` | 4 | int | <a id="f-num_menu_items"></a>`num_menu_items` | Number of options. | certain | read by [`Menu_window::setup_menu`](../../linux/game/Menu_window/setup_menu.c) |
| `0x280` | `0x258` | 8 | [Menu_item](Menu_item.md)\* | <a id="f-menu_items"></a>`menu_items` | The options. | certain | read by [`RestartCleanup`](../../linux/game/_functions/RestartCleanup.c) |
