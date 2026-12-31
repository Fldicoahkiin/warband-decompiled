# 物品：`item_kinds1.txt`

[English](item_kinds1.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

每一种物品：武器、护甲、马匹、货物和书。

| 项目 | 内容 |
|---|---|
| 来源文件 | `module_items.py` |
| 由谁写出 | `process_items.py` |
| 用真实文件核对 | 14 个模组和版本的 14 份文件，读到最后一个词 |

[1 读写它的函数](#functions) · [2 字段](#fields) · [3 说明](#notes) · [4 用真实文件核对](#check)

<a id="functions"></a>
## 1 读写它的函数

| 函数 | Linux | macOS | Windows | 作用 |
|---|---|---|---|---|
| [`restore_module_data()`](../../linux/game/_functions/restore_module_data.c) | `0xeca460` | `0x1009e3a78` | `0x615e90` | 打开文件，读标记行和数量。 |
| [`Item_kind::read(rglIO_Stream&, int)`](../../linux/game/Item_kind/read.c) | `0xe85b80` | — | `0x4e14f0` | 读一种物品。 |

<a id="fields"></a>
## 2 字段

字段按文件里的次序排列。“实际取值”是核对过的文件里的最小值和最大值，或一个例子。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `magic` | `itemsfile` | 文件标记，不比较。 | 固定文字 |  | `itemsfile` |
| `version_word` | `version` | 单词 `version`。 | 固定文字 |  | `version` |
| `version` | 整数 | 格式版本。小于 2 时记录里没有触发器，小于 3 时没有阵营。 | `3` |  | 2, 3 |
| `num_items` | 整数 | 物品种类的个数。 | `len(items)` | num_item_kinds | 17 … 1651 |
| `item` | [记录](#item)<br>× `num_items` | 一种物品。 |  | item_kinds，每条 0xd28 字节 |  |

<a id="item"></a>
### 一条 `item`

一种物品。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `id` | 词 | 带前缀 `itm_` 的标识，也是 `item_kinds.csv` 里的键。 | `"itm_" + item[0]` | [`Item_kind+0x130`](../classes/Item_kind.zh-CN.md) | `itm_no_item` |
| `name` | 词 | 名字，下划线换成空格。 | `item[1]` | [`Item_kind+0x098`](../classes/Item_kind.zh-CN.md) | `INVALID_ITEM` |
| `plural_name` | 词 | 复数形式的名字。模块系统把名字再写一遍。 | `item[1]` | [`Item_kind+0x000`](../classes/Item_kind.zh-CN.md) | `INVALID_ITEM` |
| `num_meshes` | 整数 | 模型的个数，最多 16。 | `len(item[2])` | [`Item_kind+0x22c`](../classes/Item_kind.zh-CN.md) | 1 … 16 |
| `mesh` | [记录](#item-mesh)<br>× `num_meshes` | 一个模型。 |  | [`Item_kind+0x2b0`](../classes/Item_kind.zh-CN.md)，每条 0xa0 字节 |  |
| `flags` | 无符号整数，64 位 | [物品类型和标志](../tables/item_flags.zh-CN.md)（`itp_…`），最低字节是类型。 | `item[3]` | [`Item_kind+0xcb0`](../classes/Item_kind.zh-CN.md) | 0 … 360287970195996681 |
| `capabilities` | 无符号整数，64 位 | [能做哪些动作、怎样携带](../tables/item_capabilities.zh-CN.md)（`itcf_…`）。 | `item[4]` | [`Item_kind+0xcb8`](../classes/Item_kind.zh-CN.md) | 0 … 9259400833873739810 |
| `price` | 整数 | 价格，单位第纳尔。 | `item[5]` | [`Item_kind+0xcc0`](../classes/Item_kind.zh-CN.md) | 0 … 100025 |
| `modifier_bits` | 无符号整数，64 位 | 可能出现的[物品修正](../tables/item_modifiers.zh-CN.md)，每种一位（`imodbits_…`）。 | `item[7]` | [`Item_kind+0xcc8`](../classes/Item_kind.zh-CN.md) | 0 … 4398046781450 |
| `weight` | 小数 | 重量，单位千克。 | `weight(x)` | [`Item_kind+0xcec`](../classes/Item_kind.zh-CN.md) | 0 … 60 |
| `abundance` | 整数 | 在商人那里有多常见，100 为普通。 | `abundance(x)` | [`Item_kind+0xd04`](../classes/Item_kind.zh-CN.md) | 1 … 200 |
| `head_armor` | 整数 | 头部护甲。 | `head_armor(x)` | [`Item_kind+0xce0`](../classes/Item_kind.zh-CN.md) | 0 … 100 |
| `body_armor` | 整数 | 身体护甲。盾和马为自身的护甲。 | `body_armor(x)` | [`Item_kind+0xce4`](../classes/Item_kind.zh-CN.md) | 0 … 255 |
| `leg_armor` | 整数 | 腿部护甲。 | `leg_armor(x)` | [`Item_kind+0xce8`](../classes/Item_kind.zh-CN.md) | 0 … 110 |
| `difficulty` | 整数 | 使用要求，按类型对应力量、骑术、盾防、强弓或强掷。 | `difficulty(x)` | [`Item_kind+0xcd4`](../classes/Item_kind.zh-CN.md) | 0 … 255 |
| `hit_points` | 整数 | 盾或马的耐久。 | `hit_points(x)` | [`Item_kind+0xcd0`](../classes/Item_kind.zh-CN.md) | 0 … 64512 |
| `speed` | 整数 | 武器的速度评级；马的灵活。 | `spd_rtng(x), horse_maneuver(x)` | [`Item_kind+0xcd8`](../classes/Item_kind.zh-CN.md) | 0 … 180 |
| `missile_speed` | 整数 | 投射物的速度；马的速度。 | `shoot_speed(x), horse_speed(x)` | [`Item_kind+0xcdc`](../classes/Item_kind.zh-CN.md) | 0 … 400 |
| `length` | 整数 | 武器的长度，单位厘米；盾的宽度；马的大小，百分比。 | `weapon_length(x), shield_width(x)` | [`Item_kind+0xcf0`](../classes/Item_kind.zh-CN.md) | 0 … 357 |
| `max_ammo` | 整数 | 一叠里的投射物或货物数量；盾的高度。 | `max_ammo(x), shield_height(x)` | [`Item_kind+0xcf4`](../classes/Item_kind.zh-CN.md) | 0 … 250 |
| `thrust_damage` | 整数 | 直刺伤害在低字节，[伤害类型](../tables/damage_types.zh-CN.md)在更高的位。对投射物和弓是射击伤害，对马是冲撞伤害。 | `thrust_damage(x, type), horse_charge(x)` | [`Item_kind+0xcf8`](../classes/Item_kind.zh-CN.md) | 0 … 762 |
| `swing_damage` | 整数 | 挥砍伤害，写法相同。 | `swing_damage(x, type)` | [`Item_kind+0xcfc`](../classes/Item_kind.zh-CN.md) | 0 … 767 |
| `num_factions` | 整数<br>仅当 `version ≥ 3` | 阵营的个数。 | `len(item[9])` | [`Item_kind+0x208`](../classes/Item_kind.zh-CN.md) | 0 … 13 |
| `faction` | 整数<br>× `num_factions`，仅当 `version >= 3` | 哪个阵营的商人会卖它。没有列出时表示全部。 | `item[9]` | [`Item_kind+0x1c8`](../classes/Item_kind.zh-CN.md)，每条 4 字节，可放 16 个 | 15 … 36 |
| `triggers` | [简单触发器列表](simple_trigger_list.zh-CN.md)<br>仅当 `version ≥ 2` | 物品的触发器。 | `item[8]` | [`Item_kind+0xd10`](../classes/Item_kind.zh-CN.md) （个数），[`Item_kind+0xd18`](../classes/Item_kind.zh-CN.md) |  |

<a id="item-mesh"></a>
### 一条 `mesh`

一个模型。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `mesh_name` | 词 | `.brf` 文件里模型的名字。 | `item[2][i][0]` | `+0x00` | `invalid_item` |
| `mesh_use` | 整数，64 位 | 什么时候用这个模型：一组 `imodbit_…`，最高 4 位是 [`ixmesh_…`](../tables/item_flags.zh-CN.md)，表示物品栏、飞行中的弹药和挂在身上的模型。 | `item[2][i][1]` | `+0x98` | 0 … 3458768911867052032 |

<a id="notes"></a>
## 3 说明

- 模块系统把重量、护甲、要求、耐久、速度、长度、弹药和伤害压在一个数里（`item[6]`），文件里是分开的。
- 模型多于 16 个会报 `Error too many variation on mesh %s`，但仍会继续存，越过表的末尾。

<a id="check"></a>
## 4 用真实文件核对

| 模组 | 版本 | 格式版本 | 条数（`item`） | 读到最后 |
|---|---|---:|---:|---|
| Native | 1.174 | 3 | 620 | 是 |
| Viking Conquest（官方扩展） | 2.069 | 3 | 1,266 | 是 |
| Napoleonic Wars（官方扩展） | 1.210 | 3 | 943 | 是 |
| Prophesy of Pendor | 3.9.5（创意工坊） | 3 | 1,573 | 是 |
| Prophesy of Pendor | 3.9.5 | 3 | 1,651 | 是 |
| Persistent Kingdoms | module_version 1300 | 3 | 1,010 | 是 |
| Persistent Kingdoms | PK.js | 3 | 1,016 | 是 |
| Gekokujo | — | 3 | 596 | 是 |
| The Last Days of the Third Age | — | 2 | 915 | 是 |
| Star Wars Conquest | 0.9.4 | 2 | 839 | 是 |
| 1866: A Mount & Blade Western | — | 3 | 615 | 是 |
| Undead Calradia | — | 3 | 776 | 是 |
| CN Re-Translated Based on 1175MOD by AntiN0m1（创意工坊） | — | 3 | 620 | 是 |
| Achievement grab（创意工坊） | — | 3 | 17 | 是 |
