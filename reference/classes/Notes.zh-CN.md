# Notes

[English](Notes.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[数据结构](#structure) · [字段](#fields)

<a id="structure"></a>
## 数据结构

笔记中的一页，对应兵种、阵营、部队、任务或说明页。

| 项目 | 内容 |
|---|---|
| 大小 | `0x9c8` (2,504) 字节，Linux 与 macOS；`0x948` (2,376) 字节，Windows |
| 基类 | 无 |
| 虚函数表 | 无 |
| 用于 | [`Faction.notes`](Faction.zh-CN.md#f-notes), [`Info_page.notes`](Info_page.zh-CN.md#f-notes), [`Party.notes`](Party.zh-CN.md#f-notes), [`Quest.notes`](Quest.zh-CN.md#f-notes), [`Troop.notes`](Troop.zh-CN.md#f-notes) |
| 字段 | 4 个：确定 4，推断 0，未知 0 |

<a id="fields"></a>
### 字段

偏移与大小以字节计。表头各列和把握程度的说明见[《类与结构》](../structures.zh-CN.md#reading)。

| 偏移 | Windows | 大小 | 类型 | 字段 | 含义 | 把握 | 依据 |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 64 | int[16] | <a id="f-values"></a>`values` | 各行的日期，空行为 0。 | 确定 | 写：[`Operation::run`](../../linux/game/Operation/run.c)；读：[`Notes_window::create_window`](../../linux/game/Notes_window/create_window.c) |
| `0x40` | `0x40` | 2432 | rglString[16] | <a id="f-texts"></a>`texts` | 十六行文字（`add_troop_note_from_sreg` 等）。 | 确定 | 读：[`Notes_window::create_window`](../../linux/game/Notes_window/create_window.c) |
| `0x9c0` | `0x940` | 4 | int | <a id="f-tableau_material_no"></a>`tableau_material_no` | 用作图片的 tableau，没有时为 −1（`add_troop_note_tableau_mesh`）。 | 确定 | 写：[`Operation::run`](../../linux/game/Operation/run.c)；读：[`Notes_window::create_window`](../../linux/game/Notes_window/create_window.c) |
| `0x9c4` | `0x944` | 1 | bool | <a id="f-available"></a>`available` | 该页是否列出（`troop_set_note_available`）。 | 确定 | 写：[`Operation::run`](../../linux/game/Operation/run.c)；读：[`Notes_window::create_window`](../../linux/game/Notes_window/create_window.c) |
