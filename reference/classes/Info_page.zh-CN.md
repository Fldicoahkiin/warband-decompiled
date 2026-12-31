# Info_page

[English](Info_page.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[数据结构](#structure) · [字段](#fields)

<a id="structure"></a>
## 数据结构

说明页，对应 `info_pages.txt` 中的一条。

| 项目 | 内容 |
|---|---|
| 大小 | `0xb90` (2,960) 字节，Linux 与 macOS；`0xaf8` (2,808) 字节，Windows |
| 基类 | 无 |
| 虚函数表 | 无 |
| 用于 | [`Game.info_pages`](Game.zh-CN.md#f-info_pages) |
| 字段 | 4 个：确定 4，推断 0，未知 0 |

<a id="fields"></a>
### 字段

偏移与大小以字节计。表头各列和把握程度的说明见[《类与结构》](../structures.zh-CN.md#reading)。

| 偏移 | Windows | 大小 | 类型 | 字段 | 含义 | 把握 | 依据 |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 152 | rglString | <a id="f-title"></a>`title` | 标题。 | 确定 | 读：[`Info_page::~Info_page`](../../linux/game/Info_page/destroy_Info_page.c) |
| `0x98` | `0x90` | 152 | rglString | <a id="f-text"></a>`text` | 正文。 | 确定 | 读：[`Info_page::~Info_page`](../../linux/game/Info_page/destroy_Info_page.c) |
| `0x130` | `0x120` | 152 | rglString | <a id="f-id"></a>`id` | 名称，`ip_…`。 | 确定 | 读：[`Info_page::~Info_page`](../../linux/game/Info_page/destroy_Info_page.c) |
| `0x1c8` | `0x1b0` | 2504 | [Notes](Notes.zh-CN.md) | <a id="f-notes"></a>`notes` | 附加的各行文字（`add_info_page_note_from_sreg`）。 | 确定 | 写：[`Operation::run`](../../linux/game/Operation/run.c)；读：[`Notes_window::create_window`](../../linux/game/Notes_window/create_window.c) |
