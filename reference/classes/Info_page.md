# Info_page

**English** · [简体中文](Info_page.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

[Structure](#structure) · [Fields](#fields)

<a id="structure"></a>
## Structure

An information page, one entry of `info_pages.txt`.

| Item | Value |
|---|---|
| Size | `0xb90` (2,960) bytes on Linux and macOS; `0xaf8` (2,808) on Windows |
| Base class | none |
| Virtual table | no |
| Used in | [`Game.info_pages`](Game.md#f-info_pages) |
| Fields | 4: 4 certain, 0 likely, 0 unknown |

<a id="fields"></a>
### Fields

Offsets and sizes in bytes. The columns and the levels of confidence are explained in [Classes and structures](../structures.md#reading).

| Offset | Windows | Size | Type | Field | Meaning | Confidence | Basis |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 152 | rglString | <a id="f-title"></a>`title` | Title. | certain | read by [`Info_page::~Info_page`](../../linux/game/Info_page/destroy_Info_page.c) |
| `0x98` | `0x90` | 152 | rglString | <a id="f-text"></a>`text` | Text. | certain | read by [`Info_page::~Info_page`](../../linux/game/Info_page/destroy_Info_page.c) |
| `0x130` | `0x120` | 152 | rglString | <a id="f-id"></a>`id` | Name, `ip_…`. | certain | read by [`Info_page::~Info_page`](../../linux/game/Info_page/destroy_Info_page.c) |
| `0x1c8` | `0x1b0` | 2504 | [Notes](Notes.md) | <a id="f-notes"></a>`notes` | Further lines (`add_info_page_note_from_sreg`). | certain | written by [`Operation::run`](../../linux/game/Operation/run.c); read by [`Notes_window::create_window`](../../linux/game/Notes_window/create_window.c) |
