# Item_kind

[English](Item_kind.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[数据结构](#structure) · [字段](#fields)

<a id="structure"></a>
## 数据结构

物品种类，对应 `item_kinds1.txt` 中的一条。数组 `item_kinds` 共有 `num_item_kinds` 项。

| 项目 | 内容 |
|---|---|
| 大小 | `0xd28` (3,368) 字节，Linux 与 macOS；`0xc38` (3,128) 字节，Windows |
| 基类 | 无 |
| 虚函数表 | 无 |
| 字段 | 30 个：确定 29，推断 0，未知 1 |

<a id="fields"></a>
### 字段

偏移与大小以字节计。表头各列和把握程度的说明见[《类与结构》](../structures.zh-CN.md#reading)。

| 偏移 | Windows | 大小 | 类型 | 字段 | 含义 | 把握 | 依据 |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 152 | rglString | <a id="f-name"></a>`name` | 显示的名称，已翻译。 | 确定 | 写：[`Item_kind::get_meshes_for_modifier_`](../../linux/game/Item_kind/get_meshes_for_modifier.c)；读：[`Item_kind::read`](../../linux/game/Item_kind/read.c) |
| `0x98` | `0x90` | 152 | rglString | <a id="f-name_untranslated"></a>`name_untranslated` | 文件中的名称。 | 确定 | 读：[`Item_kind::read`](../../linux/game/Item_kind/read.c) |
| `0x130` | `0x120` | 152 | rglString | <a id="f-id"></a>`id` | 脚本中的名称，`itm_…`。 | 确定 | 读：[`Mission::agent_equip_dropped_item`](../../linux/game/Mission/agent_equip_dropped_item.c) |
| `0x1c8` | `0x1b0` | 64 | int[16] | <a id="f-faction_nos"></a>`faction_nos` | 出售该物品的阵营；为空表示不限。 | 确定 | 读：[`Operation::run`](../../linux/game/Operation/run.c) |
| `0x208` | `0x1f0` | 4 | int | <a id="f-num_faction_nos"></a>`num_faction_nos` | 上述阵营的数量。 | 确定 | 写：[`Item_kind::Item_kind`](../../linux/game/Item_kind/Item_kind.c)；读：[`Item_kind::read`](../../linux/game/Item_kind/read.c) |
| `0x210` | `0x1f4` | 24 | [Custom_data](Custom_data.zh-CN.md) | <a id="f-slots"></a>`slots` | `item_set_slot` 写入的槽位值。 | 确定 | 写：[`Item_kind::Item_kind`](../../linux/game/Item_kind/Item_kind.c), [`Game::load_state_of_items`](../../linux/game/Game/load_state_of_items.c)；读：[`Game::load_state_of_items`](../../linux/game/Game/load_state_of_items.c) |
| `0x228` | `0x204` | 4 | float | <a id="f-unknown_0x228"></a>`unknown_0x228` | 读取文件时设为 1；未发现其他用途。 | 未知 | 写：[`Item_kind::read`](../../linux/game/Item_kind/read.c), [`Item_kind::Item_kind`](../../linux/game/Item_kind/Item_kind.c) |
| `0x22c` | `0x208` | 4 | int | <a id="f-num_variations"></a>`num_variations` | 网格数量，0 到 16。 | 确定 | 写：[`Item_kind::Item_kind`](../../linux/game/Item_kind/Item_kind.c)；读：[`Item_kind::has_meta_mesh_for_modifier`](../../linux/game/Item_kind/has_meta_mesh_for_modifier.c) |
| `0x230` | `0x20c` | 128 | rglMeta_mesh\*[16] | <a id="f-variation_meta_meshes"></a>`variation_meta_meshes` | 各个网格。 | 确定 | 写：[`Item_kind::Item_kind`](../../linux/game/Item_kind/Item_kind.c), [`Item_kind::get_meta_mesh_for_modifier`](../../linux/game/Item_kind/get_meta_mesh_for_modifier.c)；读：[`Item_kind::get_meta_mesh_for_modifier`](../../linux/game/Item_kind/get_meta_mesh_for_modifier.c) |
| `0x2b0` | `0x250` | 2560 | [Item_kind_variation](Item_kind_variation.zh-CN.md)[16] | <a id="f-variations"></a>`variations` | 各网格的名称与标志。 | 确定 | 读：[`Item_kind::get_meta_mesh_for_modifier`](../../linux/game/Item_kind/get_meta_mesh_for_modifier.c) |
| `0xcb0` | `0xbd0` | 8 | unsigned long long | <a id="f-properties"></a>`properties` | `itp_…` 标志。第 0–7 位为物品类型 `itp_type_…`。 | 确定 | 写：[`Item_kind::Item_kind`](../../linux/game/Item_kind/Item_kind.c)；读：[`Mission::equip_agent_entity`](../../linux/game/Mission/equip_agent_entity.c) |
| `0xcb8` | `0xbd8` | 8 | unsigned long long | <a id="f-capabilities"></a>`capabilities` | `itcf_…` 标志：使用与携带方式。 | 确定 | 读：[`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c) |
| `0xcc0` | `0xbe0` | 4 | int | <a id="f-value"></a>`value` | 基础价格，第纳尔。 | 确定 | 写：[`Item_kind::Item_kind`](../../linux/game/Item_kind/Item_kind.c)；读：[`FUN_00ec3580`](../../linux/unnamed/FUN_00ec3580.c) |
| `0xcc8` | `0xbe8` | 8 | unsigned long long | <a id="f-modifiers"></a>`modifiers` | 可能带有的修正，每个 `imod_…` 对应一位。 | 确定 | 写：[`Item_kind::Item_kind`](../../linux/game/Item_kind/Item_kind.c)；读：[`Operation::run`](../../linux/game/Operation/run.c) |
| `0xcd0` | `0xbf0` | 4 | int | <a id="f-hit_points"></a>`hit_points` | 盾牌与马匹的耐久或生命值。 | 确定 | 读：[`Item::set_modifier`](../../linux/game/Item/set_modifier.c) |
| `0xcd4` | `0xbf4` | 4 | int | <a id="f-difficulty"></a>`difficulty` | 所需的力量、强弓、骑术或盾防。 | 确定 | 读：[`Item::get_difficulty`](../../linux/game/Item/get_difficulty.c) |
| `0xcd8` | `0xbf8` | 4 | int | <a id="f-speed_rating"></a>`speed_rating` | 速度；对马匹为机动性。 | 确定 | 读：[`Item::speed_rating`](../../linux/game/Item/speed_rating.c) |
| `0xcdc` | `0xbfc` | 4 | int | <a id="f-missile_speed"></a>`missile_speed` | 射出物的速度；对马匹为速度。 | 确定 | 读：[`Item::horse_speed`](../../linux/game/Item/horse_speed.c) |
| `0xce0` | `0xc00` | 4 | int | <a id="f-head_armor"></a>`head_armor` | 头部护甲。 | 确定 | 读：[`Party::do_hourly_maintanance`](../../linux/game/Party/do_hourly_maintanance.c) |
| `0xce4` | `0xc04` | 4 | int | <a id="f-body_armor"></a>`body_armor` | 身体护甲。 | 确定 | 读：[`Item::body_armor`](../../linux/game/Item/body_armor.c) |
| `0xce8` | `0xc08` | 4 | int | <a id="f-leg_armor"></a>`leg_armor` | 腿部护甲。 | 确定 | 读：[`Item::accuracy`](../../linux/game/Item/accuracy.c) |
| `0xcec` | `0xc0c` | 4 | float | <a id="f-weight"></a>`weight` | 重量，千克。 | 确定 | 读：[`compute_party_speed`](../../linux/game/_functions/compute_party_speed.c) |
| `0xcf0` | `0xc10` | 4 | int | <a id="f-weapon_length"></a>`weapon_length` | 长度，厘米；对盾牌为宽度，对马匹为体型。 | 确定 | 读：[`Item::create_item_meta_mesh`](../../linux/game/Item/create_item_meta_mesh.c) |
| `0xcf4` | `0xc14` | 4 | int | <a id="f-max_ammo"></a>`max_ammo` | 一组的弹药数。 | 确定 | 读：[`Party::do_hourly_maintanance`](../../linux/game/Party/do_hourly_maintanance.c) |
| `0xcf8` | `0xc18` | 4 | int | <a id="f-thrust_damage"></a>`thrust_damage` | 刺击伤害；第 8–9 位为伤害类型。对马匹为冲撞。 | 确定 | 读：[`Item::strike_damage`](../../linux/game/Item/strike_damage.c) |
| `0xcfc` | `0xc1c` | 4 | int | <a id="f-swing_damage"></a>`swing_damage` | 挥砍伤害，格式同上。 | 确定 | 读：[`Inventory_window::print_item_damage_string`](../../linux/game/Inventory_window/print_item_damage_string.c) |
| `0xd00` | `0xc20` | 4 | float | <a id="f-price_rate"></a>`price_rate` | 商店价格的倍数，开始时为 1。 | 确定 | 写：[`Item_kind::read`](../../linux/game/Item_kind/read.c), [`Item_kind::Item_kind`](../../linux/game/Item_kind/Item_kind.c)；读：[`FUN_00ec3580`](../../linux/unnamed/FUN_00ec3580.c) |
| `0xd04` | `0xc24` | 4 | int | <a id="f-abundance"></a>`abundance` | 在商店中的常见程度，100 为正常。 | 确定 | 写：[`Item_kind::Item_kind`](../../linux/game/Item_kind/Item_kind.c)；读：[`Operation::run`](../../linux/game/Operation/run.c) |
| `0xd08` | `0xc28` | 4 | float | <a id="f-probability"></a>`probability` | 被选入商店的概率，由 `abundance` 与价格算出。 | 确定 | 写：[`Item_kind::Item_kind`](../../linux/game/Item_kind/Item_kind.c), [`Operation::run`](../../linux/game/Operation/run.c)；读：[`Game::add_merchandise_to_troop`](../../linux/game/Game/add_merchandise_to_troop.c) |
| `0xd10` | `0xc2c` | 24 | Simple_trigger_list | <a id="f-triggers"></a>`triggers` | 触发器，如 `ti_on_weapon_attack`。 | 确定 | 写：[`Item_kind::Item_kind`](../../linux/game/Item_kind/Item_kind.c), [`Item_kind::read`](../../linux/game/Item_kind/read.c)；读：[`Item_kind::read`](../../linux/game/Item_kind/read.c) |
