# Menu_item

[English](Menu_item.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[数据结构](#structure) · [字段](#fields)

<a id="structure"></a>
## 数据结构

游戏菜单的一个选项。

| 项目 | 内容 |
|---|---|
| 大小 | `0x318` (792) 字节，Linux 与 macOS；`0x2e8` (744) 字节，Windows |
| 基类 | 无 |
| 虚函数表 | 无 |
| 用于 | [`Game_menu.menu_items`](Game_menu.zh-CN.md#f-menu_items) |
| 字段 | 5 个：确定 5，推断 0，未知 0 |

<a id="fields"></a>
### 字段

偏移与大小以字节计。表头各列和把握程度的说明见[《类与结构》](../structures.zh-CN.md#reading)。

| 偏移 | Windows | 大小 | 类型 | 字段 | 含义 | 把握 | 依据 |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 152 | rglString | <a id="f-text"></a>`text` | 文字。 | 确定 | 读：[`Game_menu::~Game_menu`](../../linux/game/Game_menu/destroy_Game_menu.c) |
| `0x98` | `0x90` | 152 | rglString | <a id="f-door_name"></a>`door_name` | 场景中对应该选项的通道所显示的文字。 | 确定 | 读：[`Game_menu::~Game_menu`](../../linux/game/Game_menu/destroy_Game_menu.c) |
| `0x130` | `0x120` | 152 | rglString | <a id="f-id"></a>`id` | 名称，`mno_…`。 | 确定 | 读：[`Menu_window::setup_menu`](../../linux/game/Menu_window/setup_menu.c) |
| `0x1c8` | `0x1b0` | 168 | Statement_block | <a id="f-conditions"></a>`conditions` | 条件。 | 确定 | 读：[`Game_menu::~Game_menu`](../../linux/game/Game_menu/destroy_Game_menu.c) |
| `0x270` | `0x24c` | 168 | Statement_block | <a id="f-consequences"></a>`consequences` | 后果。 | 确定 | 读：[`Game_menu::~Game_menu`](../../linux/game/Game_menu/destroy_Game_menu.c) |
