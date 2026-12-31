# Item_kind

**English** · [简体中文](Item_kind.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

[Structure](#structure) · [Fields](#fields)

<a id="structure"></a>
## Structure

A kind of item, one entry of `item_kinds1.txt`. The array `item_kinds` holds `num_item_kinds` of them.

| Item | Value |
|---|---|
| Size | `0xd28` (3,368) bytes on Linux and macOS; `0xc38` (3,128) on Windows |
| Base class | none |
| Virtual table | no |
| Fields | 30: 29 certain, 0 likely, 1 unknown |

<a id="fields"></a>
### Fields

Offsets and sizes in bytes. The columns and the levels of confidence are explained in [Classes and structures](../structures.md#reading).

| Offset | Windows | Size | Type | Field | Meaning | Confidence | Basis |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 152 | rglString | <a id="f-name"></a>`name` | Name as shown, translated. | certain | written by [`Item_kind::get_meshes_for_modifier_`](../../linux/game/Item_kind/get_meshes_for_modifier.c); read by [`Item_kind::read`](../../linux/game/Item_kind/read.c) |
| `0x98` | `0x90` | 152 | rglString | <a id="f-name_untranslated"></a>`name_untranslated` | Name as written in the file. | certain | read by [`Item_kind::read`](../../linux/game/Item_kind/read.c) |
| `0x130` | `0x120` | 152 | rglString | <a id="f-id"></a>`id` | Name in scripts, `itm_…`. | certain | read by [`Mission::agent_equip_dropped_item`](../../linux/game/Mission/agent_equip_dropped_item.c) |
| `0x1c8` | `0x1b0` | 64 | int[16] | <a id="f-faction_nos"></a>`faction_nos` | Factions that sell it; empty for all. | certain | read by [`Operation::run`](../../linux/game/Operation/run.c) |
| `0x208` | `0x1f0` | 4 | int | <a id="f-num_faction_nos"></a>`num_faction_nos` | How many of them are given. | certain | written by [`Item_kind::Item_kind`](../../linux/game/Item_kind/Item_kind.c); read by [`Item_kind::read`](../../linux/game/Item_kind/read.c) |
| `0x210` | `0x1f4` | 24 | [Custom_data](Custom_data.md) | <a id="f-slots"></a>`slots` | Values set with `item_set_slot`. | certain | written by [`Item_kind::Item_kind`](../../linux/game/Item_kind/Item_kind.c), [`Game::load_state_of_items`](../../linux/game/Game/load_state_of_items.c); read by [`Game::load_state_of_items`](../../linux/game/Game/load_state_of_items.c) |
| `0x228` | `0x204` | 4 | float | <a id="f-unknown_0x228"></a>`unknown_0x228` | Set to 1 when the file is read; no other use was found. | unknown | written by [`Item_kind::read`](../../linux/game/Item_kind/read.c), [`Item_kind::Item_kind`](../../linux/game/Item_kind/Item_kind.c) |
| `0x22c` | `0x208` | 4 | int | <a id="f-num_variations"></a>`num_variations` | Number of meshes, 0 to 16. | certain | written by [`Item_kind::Item_kind`](../../linux/game/Item_kind/Item_kind.c); read by [`Item_kind::has_meta_mesh_for_modifier`](../../linux/game/Item_kind/has_meta_mesh_for_modifier.c) |
| `0x230` | `0x20c` | 128 | rglMeta_mesh\*[16] | <a id="f-variation_meta_meshes"></a>`variation_meta_meshes` | The meshes. | certain | written by [`Item_kind::Item_kind`](../../linux/game/Item_kind/Item_kind.c), [`Item_kind::get_meta_mesh_for_modifier`](../../linux/game/Item_kind/get_meta_mesh_for_modifier.c); read by [`Item_kind::get_meta_mesh_for_modifier`](../../linux/game/Item_kind/get_meta_mesh_for_modifier.c) |
| `0x2b0` | `0x250` | 2560 | [Item_kind_variation](Item_kind_variation.md)[16] | <a id="f-variations"></a>`variations` | Names and flags of the meshes. | certain | read by [`Item_kind::get_meta_mesh_for_modifier`](../../linux/game/Item_kind/get_meta_mesh_for_modifier.c) |
| `0xcb0` | `0xbd0` | 8 | unsigned long long | <a id="f-properties"></a>`properties` | `itp_…` flags. Bits 0–7: type of the item, `itp_type_…`. | certain | written by [`Item_kind::Item_kind`](../../linux/game/Item_kind/Item_kind.c); read by [`Mission::equip_agent_entity`](../../linux/game/Mission/equip_agent_entity.c) |
| `0xcb8` | `0xbd8` | 8 | unsigned long long | <a id="f-capabilities"></a>`capabilities` | `itcf_…` flags: how it can be used and carried. | certain | read by [`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c) |
| `0xcc0` | `0xbe0` | 4 | int | <a id="f-value"></a>`value` | Base price, in denars. | certain | written by [`Item_kind::Item_kind`](../../linux/game/Item_kind/Item_kind.c); read by [`FUN_00ec3580`](../../linux/unnamed/FUN_00ec3580.c) |
| `0xcc8` | `0xbe8` | 8 | unsigned long long | <a id="f-modifiers"></a>`modifiers` | Modifiers it can have, one bit for each `imod_…`. | certain | written by [`Item_kind::Item_kind`](../../linux/game/Item_kind/Item_kind.c); read by [`Operation::run`](../../linux/game/Operation/run.c) |
| `0xcd0` | `0xbf0` | 4 | int | <a id="f-hit_points"></a>`hit_points` | Hit points of shields and horses. | certain | read by [`Item::set_modifier`](../../linux/game/Item/set_modifier.c) |
| `0xcd4` | `0xbf4` | 4 | int | <a id="f-difficulty"></a>`difficulty` | Strength, power draw, riding or shield needed. | certain | read by [`Item::get_difficulty`](../../linux/game/Item/get_difficulty.c) |
| `0xcd8` | `0xbf8` | 4 | int | <a id="f-speed_rating"></a>`speed_rating` | Speed; manoeuvre for horses. | certain | read by [`Item::speed_rating`](../../linux/game/Item/speed_rating.c) |
| `0xcdc` | `0xbfc` | 4 | int | <a id="f-missile_speed"></a>`missile_speed` | Speed of what it shoots; speed for horses. | certain | read by [`Item::horse_speed`](../../linux/game/Item/horse_speed.c) |
| `0xce0` | `0xc00` | 4 | int | <a id="f-head_armor"></a>`head_armor` | Protection of the head. | certain | read by [`Party::do_hourly_maintanance`](../../linux/game/Party/do_hourly_maintanance.c) |
| `0xce4` | `0xc04` | 4 | int | <a id="f-body_armor"></a>`body_armor` | Protection of the body. | certain | read by [`Item::body_armor`](../../linux/game/Item/body_armor.c) |
| `0xce8` | `0xc08` | 4 | int | <a id="f-leg_armor"></a>`leg_armor` | Protection of the legs. | certain | read by [`Item::accuracy`](../../linux/game/Item/accuracy.c) |
| `0xcec` | `0xc0c` | 4 | float | <a id="f-weight"></a>`weight` | Weight in kilograms. | certain | read by [`compute_party_speed`](../../linux/game/_functions/compute_party_speed.c) |
| `0xcf0` | `0xc10` | 4 | int | <a id="f-weapon_length"></a>`weapon_length` | Length in centimetres; width for shields, size for horses. | certain | read by [`Item::create_item_meta_mesh`](../../linux/game/Item/create_item_meta_mesh.c) |
| `0xcf4` | `0xc14` | 4 | int | <a id="f-max_ammo"></a>`max_ammo` | Ammunition in one stack. | certain | read by [`Party::do_hourly_maintanance`](../../linux/game/Party/do_hourly_maintanance.c) |
| `0xcf8` | `0xc18` | 4 | int | <a id="f-thrust_damage"></a>`thrust_damage` | Thrust damage; bits 8–9 hold the kind of damage. Charge for horses. | certain | read by [`Item::strike_damage`](../../linux/game/Item/strike_damage.c) |
| `0xcfc` | `0xc1c` | 4 | int | <a id="f-swing_damage"></a>`swing_damage` | Swing damage, packed in the same way. | certain | read by [`Inventory_window::print_item_damage_string`](../../linux/game/Inventory_window/print_item_damage_string.c) |
| `0xd00` | `0xc20` | 4 | float | <a id="f-price_rate"></a>`price_rate` | Multiplier of the price in shops, 1 at the start. | certain | written by [`Item_kind::read`](../../linux/game/Item_kind/read.c), [`Item_kind::Item_kind`](../../linux/game/Item_kind/Item_kind.c); read by [`FUN_00ec3580`](../../linux/unnamed/FUN_00ec3580.c) |
| `0xd04` | `0xc24` | 4 | int | <a id="f-abundance"></a>`abundance` | How common it is in shops, 100 is normal. | certain | written by [`Item_kind::Item_kind`](../../linux/game/Item_kind/Item_kind.c); read by [`Operation::run`](../../linux/game/Operation/run.c) |
| `0xd08` | `0xc28` | 4 | float | <a id="f-probability"></a>`probability` | Chance of being chosen for a shop, computed from `abundance` and the price. | certain | written by [`Item_kind::Item_kind`](../../linux/game/Item_kind/Item_kind.c), [`Operation::run`](../../linux/game/Operation/run.c); read by [`Game::add_merchandise_to_troop`](../../linux/game/Game/add_merchandise_to_troop.c) |
| `0xd10` | `0xc2c` | 24 | Simple_trigger_list | <a id="f-triggers"></a>`triggers` | Its triggers, `ti_on_weapon_attack` and others. | certain | written by [`Item_kind::Item_kind`](../../linux/game/Item_kind/Item_kind.c), [`Item_kind::read`](../../linux/game/Item_kind/read.c); read by [`Item_kind::read`](../../linux/game/Item_kind/read.c) |
