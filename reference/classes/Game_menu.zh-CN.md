# Game_menu

[English](Game_menu.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[数据结构](#structure) · [字段](#fields)

<a id="structure"></a>
## 数据结构

游戏菜单，对应 `menus.txt` 中的一条。

| 项目 | 内容 |
|---|---|
| 大小 | `0x288` (648) 字节，Linux 与 macOS；`0x260` (608) 字节，Windows |
| 基类 | 无 |
| 虚函数表 | 无 |
| 字段 | 7 个：确定 7，推断 0，未知 0 |

<a id="fields"></a>
### 字段

偏移与大小以字节计。表头各列和把握程度的说明见[《类与结构》](../structures.zh-CN.md#reading)。

| 偏移 | Windows | 大小 | 类型 | 字段 | 含义 | 把握 | 依据 |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 152 | rglString | <a id="f-text"></a>`text` | 文字。 | 确定 | 读：[`RestartCleanup`](../../linux/game/_functions/RestartCleanup.c) |
| `0x98` | `0x90` | 152 | rglString | <a id="f-id"></a>`id` | 名称，`mnu_…`。 | 确定 | 读：[`RestartCleanup`](../../linux/game/_functions/RestartCleanup.c) |
| `0x130` | `0x120` | 8 | unsigned long long | <a id="f-flags"></a>`flags` | `mnf_…` 标志与文字颜色。 | 确定 | 读：[`Menu_window::activate`](../../linux/game/Menu_window/activate.c) |
| `0x138` | `0x128` | 152 | rglString | <a id="f-mesh_name"></a>`mesh_name` | 图片，没有时为 `none`。 | 确定 | 读：[`RestartCleanup`](../../linux/game/_functions/RestartCleanup.c) |
| `0x1d0` | `0x1b8` | 168 | Statement_block | <a id="f-operations"></a>`operations` | 打开时执行的操作。 | 确定 | 读：[`RestartCleanup`](../../linux/game/_functions/RestartCleanup.c) |
| `0x278` | `0x254` | 4 | int | <a id="f-num_menu_items"></a>`num_menu_items` | 选项数量。 | 确定 | 读：[`Menu_window::setup_menu`](../../linux/game/Menu_window/setup_menu.c) |
| `0x280` | `0x258` | 8 | [Menu_item](Menu_item.zh-CN.md)\* | <a id="f-menu_items"></a>`menu_items` | 各个选项。 | 确定 | 读：[`RestartCleanup`](../../linux/game/_functions/RestartCleanup.c) |
