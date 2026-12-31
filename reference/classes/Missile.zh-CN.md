# Missile

[English](Missile.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[数据结构](#structure) · [字段](#fields) · [虚函数表](#vtable)

<a id="structure"></a>
## 数据结构

一支箭、弩矢、子弹或投掷武器。发射时即算出整条轨迹，保存为 500 个点；之后每帧沿轨迹前进，直到击中目标。

| 项目 | 内容 |
|---|---|
| 大小 | `0x2110` (8,464) 字节，Linux 与 macOS；`0x2108` (8,456) 字节，Windows |
| 基类 | [`rglSimple_game_object`](rglSimple_game_object.zh-CN.md) |
| 虚函数表 | 有，指针位于偏移 `0x0` |
| 用于 | [`Blow.missile`](Blow.zh-CN.md#f-missile), [`Mission.client_missiles`](Mission.zh-CN.md#f-client_missiles), [`Mission.missiles`](Mission.zh-CN.md#f-missiles) |
| 字段 | 32 个：确定 30，推断 1，未知 1 |

<a id="fields"></a>
### 字段

偏移与大小以字节计。表头各列和把握程度的说明见[《类与结构》](../structures.zh-CN.md#reading)。

前 `0x14` 字节来自基类 [`rglSimple_game_object`](rglSimple_game_object.zh-CN.md)。

| 偏移 | Windows | 大小 | 类型 | 字段 | 含义 | 把握 | 依据 |
|---|---|---:|---|---|---|---|---|
| `0x14` | `0x10` | 4 | int | <a id="f-prev_path_index"></a>`prev_path_index` | 上一帧到达的 `path` 点。 | 确定 | 写：[`Missile::start_up`](../../linux/game/Missile/start_up.c), [`Missile::tick`](../../linux/game/Missile/tick.c)；读：[`Missile::get_velocity_vec`](../../linux/game/Missile/get_velocity_vec.c) |
| `0x18` | `0x14` | 4 | int | <a id="f-cur_path_index"></a>`cur_path_index` | 当前到达的 `path` 点，0 到 499。 | 确定 | 写：[`Missile::start_up`](../../linux/game/Missile/start_up.c), [`Missile::tick`](../../linux/game/Missile/tick.c)；读：[`Missile::get_velocity_vec`](../../linux/game/Missile/get_velocity_vec.c) |
| `0x1c` | `0x18` | 1 | bool | <a id="f-is_client"></a>`is_client` | 是否仅存在于本客户端、不产生实际效果。 | 确定 | 写：[`Mission::add_missile_aux`](../../linux/game/Mission/add_missile_aux.c), [`Missile::_rgl_construct_obj`](../../linux/game/Missile/rgl_construct_obj.c)；读：[`Missile::update_entity_frame`](../../linux/game/Missile/update_entity_frame.c) |
| `0x1d` | `0x19` | 1 | bool | <a id="f-above_water"></a>`above_water` | 从水面以上射出，并且尚未落到水面以下。 | 确定 | 写：[`Missile::start_up`](../../linux/game/Missile/start_up.c), [`Missile::tick`](../../linux/game/Missile/tick.c)；读：[`Missile::tick`](../../linux/game/Missile/tick.c) |
| `0x20` | `0x1c` | 4 | int | <a id="f-hit_type"></a>`hit_type` | 击中对象：0 尚无，1 场景并移除，2 场景，3 单位，4 场景物件，5 盾牌。 | 确定 | 写：[`Client_network::network_client_process_received_event`](../../linux/game/Client_network/network_client_process_received_event.c), [`Missile::start_up`](../../linux/game/Missile/start_up.c)；读：[`Client_network::network_client_process_received_event`](../../linux/game/Client_network/network_client_process_received_event.c) |
| `0x24` | `0x20` | 4 | int | <a id="f-hit_prop_no"></a>`hit_prop_no` | 击中的场景物件编号，没有时为 −1。 | 确定 | 写：[`Client_network::network_client_process_received_event`](../../linux/game/Client_network/network_client_process_received_event.c), [`Missile::start_up`](../../linux/game/Missile/start_up.c)；读：[`Client_network::network_client_process_received_event`](../../linux/game/Client_network/network_client_process_received_event.c) |
| `0x28` | `0x24` | 4 | int | <a id="f-hit_agent_no"></a>`hit_agent_no` | 击中的单位编号，没有时为 −1。 | 确定 | 写：[`Client_network::network_client_process_received_event`](../../linux/game/Client_network/network_client_process_received_event.c), [`Missile::start_up`](../../linux/game/Missile/start_up.c)；读：[`Client_network::network_client_process_received_event`](../../linux/game/Client_network/network_client_process_received_event.c) |
| `0x2c` | `0x28` | 4 | int | <a id="f-hit_bone_no"></a>`hit_bone_no` | 插入的骨骼；盾牌为 12。 | 确定 | 写：[`Client_network::network_client_process_received_event`](../../linux/game/Client_network/network_client_process_received_event.c), [`Missile::start_up`](../../linux/game/Missile/start_up.c)；读：[`Missile::update_entity_frame`](../../linux/game/Missile/update_entity_frame.c) |
| `0x30` | `0x2c` | 64 | rglMatrix_frame | <a id="f-hit_frame"></a>`hit_frame` | 插入的位置与方向，相对于被击中的对象。 | 确定 | 写：[`Missile::stick_to_shield`](../../linux/game/Missile/stick_to_shield.c), [`Client_network::network_client_process_received_event`](../../linux/game/Client_network/network_client_process_received_event.c)；读：[`Missile::update_entity_frame`](../../linux/game/Missile/update_entity_frame.c) |
| `0x70` | `0x6c` | 16 | rglVec3 | <a id="f-starting_client_position"></a>`starting_client_position` | 客户端显示的飞行起点，位于射手的武器处。 | 确定 | 写：[`Mission::add_missile_aux`](../../linux/game/Mission/add_missile_aux.c)；读：[`Missile::start_up`](../../linux/game/Missile/start_up.c) |
| `0x80` | `0x7c` | 16 | rglVec3 | <a id="f-starting_position"></a>`starting_position` | 飞行起点，世界坐标。 | 确定 | 写：[`Mission::add_missile_aux`](../../linux/game/Mission/add_missile_aux.c)；读：[`Missile::start_up`](../../linux/game/Missile/start_up.c) |
| `0x90` | `0x8c` | 16 | rglVec3 | <a id="f-cur_position"></a>`cur_position` | 当前位置。 | 确定 | 写：[`Missile::tick`](../../linux/game/Missile/tick.c), [`Mission::add_missile_aux`](../../linux/game/Mission/add_missile_aux.c)；读：[`Missile::get_trajectory_capsule`](../../linux/game/Missile/get_trajectory_capsule.c) |
| `0xa0` | `0x9c` | 16 | rglVec3 | <a id="f-prev_position"></a>`prev_position` | 上一帧的位置。在两者之间检测命中。 | 确定 | 写：[`Missile::tick`](../../linux/game/Missile/tick.c), [`Mission::add_missile_aux`](../../linux/game/Mission/add_missile_aux.c)；读：[`Missile::tick`](../../linux/game/Missile/tick.c) |
| `0xb0` | `0xac` | 16 | rglVec3 | <a id="f-starting_direction"></a>`starting_direction` | 射出的方向。 | 确定 | 写：[`Mission::add_missile_aux`](../../linux/game/Mission/add_missile_aux.c)；读：[`Missile::start_up`](../../linux/game/Missile/start_up.c) |
| `0xc0` | `0xbc` | 16 | rglVec3 | <a id="f-starting_movement"></a>`starting_movement` | 射手自身的速度，叠加到投射物上，米每秒。 | 确定 | 写：[`Mission::add_missile_aux`](../../linux/game/Mission/add_missile_aux.c)；读：[`Missile::start_up`](../../linux/game/Missile/start_up.c) |
| `0xd0` | `0xcc` | 16 | rglVec3 | <a id="f-starting_error"></a>`starting_error` | 由散布造成的偏差。 | 确定 | 写：[`Mission::add_missile_aux`](../../linux/game/Mission/add_missile_aux.c)；读：[`void std::vector<Missile, std::allocator<Missile>>::_M_emplace_back_aux<Missile const&>`](../../linux/third_party/vector_Missile_std_allocator_Missile/M_emplace_back_aux_Missile_const.c) |
| `0xe0` | `0xdc` | 8000 | rglVec3[500] | <a id="f-path"></a>`path` | 沿途的位置，每个固定时间步一个。 | 确定 | 写：[`Missile::start_up`](../../linux/game/Missile/start_up.c), [`Mission::add_missile_aux`](../../linux/game/Mission/add_missile_aux.c)；读：[`Missile::get_velocity_vec`](../../linux/game/Missile/get_velocity_vec.c) |
| `0x2020` | `0x201c` | 8 | rglStrategic_entity\* | <a id="f-entity"></a>`entity` | 可见对象。 | 确定 | 写：[`Mission::clear_scene`](../../linux/game/Mission/clear_scene.c), [`Missile::stick_and_remove_missile`](../../linux/game/Missile/stick_and_remove_missile.c)；读：[`Mission::clear_scene`](../../linux/game/Mission/clear_scene.c) |
| `0x2028` | `0x2020` | 4 | float | <a id="f-unknown_0x2028"></a>`unknown_0x2028` | 发射时设为 0.01。 | 未知 | 写：[`Missile::start_up`](../../linux/game/Missile/start_up.c), [`Mission::add_missile_aux`](../../linux/game/Mission/add_missile_aux.c)；读：[`void std::vector<Missile, std::allocator<Missile>>::_M_emplace_back_aux<Missile const&>`](../../linux/third_party/vector_Missile_std_allocator_Missile/M_emplace_back_aux_Missile_const.c) |
| `0x202c` | `0x2024` | 4 | int | <a id="f-shooter_agent_no"></a>`shooter_agent_no` | 射手的单位编号，没有时为 −1。 | 确定 | 写：[`Mission::add_missile_aux`](../../linux/game/Mission/add_missile_aux.c)；读：[`Missile::tick`](../../linux/game/Missile/tick.c) |
| `0x2030` | `0x2028` | 4 | float | <a id="f-velocity"></a>`velocity` | 初速度，米每秒。 | 确定 | 写：[`Mission::add_missile_aux`](../../linux/game/Mission/add_missile_aux.c)；读：[`Missile::start_up`](../../linux/game/Missile/start_up.c) |
| `0x2034` | `0x202c` | 4 | float | <a id="f-damage"></a>`damage` | 初始伤害，尚未计入速度与护甲。 | 确定 | 写：[`Mission::add_missile_aux`](../../linux/game/Mission/add_missile_aux.c)；读：[`Mission::compute_blow_magnitude`](../../linux/game/Mission/compute_blow_magnitude.c) |
| `0x2038` | `0x2030` | 16 | rglTimer | <a id="f-creation_timer"></a>`creation_timer` | 发射的时间。 | 确定 | 写：[`Mission::add_missile_aux`](../../linux/game/Mission/add_missile_aux.c)；读：[`Missile::update_entity_frame`](../../linux/game/Missile/update_entity_frame.c) |
| `0x2048` | `0x2040` | 8 | [Item](Item.zh-CN.md) | <a id="f-shooting_item"></a>`shooting_item` | 发射所用的武器。 | 确定 | 写：[`Mission::add_missile_aux`](../../linux/game/Mission/add_missile_aux.c), [`Missile::_rgl_construct_obj`](../../linux/game/Missile/rgl_construct_obj.c)；读：[`Missile::stick_and_remove_missile`](../../linux/game/Missile/stick_and_remove_missile.c) |
| `0x2050` | `0x2048` | 8 | [Item](Item.zh-CN.md) | <a id="f-missile_item"></a>`missile_item` | 投射物本身对应的物品。 | 确定 | 写：[`Mission::add_missile_aux`](../../linux/game/Mission/add_missile_aux.c), [`Missile::_rgl_construct_obj`](../../linux/game/Missile/rgl_construct_obj.c)；读：[`Missile::stick_and_remove_missile`](../../linux/game/Missile/stick_and_remove_missile.c) |
| `0x2058` | `0x2050` | 1 | bool | <a id="f-penetrated"></a>`penetrated` | 是否穿过目标后继续飞行。 | 推断 | 写：[`Missile::start_up`](../../linux/game/Missile/start_up.c), [`Mission::add_missile_aux`](../../linux/game/Mission/add_missile_aux.c)；读：[`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c) |
| `0x205c` | `0x2054` | 4 | float | <a id="f-rotation_factor"></a>`rotation_factor` | 飞行时的旋转，用于飞斧与飞刀。 | 确定 | 写：[`Mission::add_missile_aux`](../../linux/game/Mission/add_missile_aux.c), [`Missile::_rgl_construct_obj`](../../linux/game/Missile/rgl_construct_obj.c)；读：[`Missile::update_entity_frame`](../../linux/game/Missile/update_entity_frame.c) |
| `0x2060` | `0x2058` | 4 | int | <a id="f-life_state"></a>`life_state` | 0 未显示，1 飞行中，3 已击中。 | 确定 | 写：[`Missile::start_up`](../../linux/game/Missile/start_up.c), [`Missile::tick`](../../linux/game/Missile/tick.c)；读：[`Missile::tick`](../../linux/game/Missile/tick.c) |
| `0x2064` | `0x205c` | 4 | int | <a id="f-sound_channel"></a>`sound_channel` | 飞行声所用的通道，没有时为 −1。 | 确定 | 写：[`Missile::start_up`](../../linux/game/Missile/start_up.c), [`Mission::add_missile_aux`](../../linux/game/Mission/add_missile_aux.c)；读：[`void std::vector<Missile, std::allocator<Missile>>::_M_emplace_back_aux<Missile const&>`](../../linux/third_party/vector_Missile_std_allocator_Missile/M_emplace_back_aux_Missile_const.c) |
| `0x2068` | `0x2060` | 4 | float | <a id="f-sound_start_time"></a>`sound_start_time` | 开始播放掠过声的时间，秒。 | 确定 | 写：[`Missile::tick`](../../linux/game/Missile/tick.c), [`Mission::add_missile_aux`](../../linux/game/Mission/add_missile_aux.c)；读：[`void std::vector<Missile, std::allocator<Missile>>::_M_emplace_back_aux<Missile const&>`](../../linux/third_party/vector_Missile_std_allocator_Missile/M_emplace_back_aux_Missile_const.c) |
| `0x206c` | `0x2064` | 4 | int | <a id="f-invalidate_delay"></a>`invalidate_delay` | 释放位置之前剩余的帧数。 | 确定 | 写：[`Missile::stick_and_remove_missile`](../../linux/game/Missile/stick_and_remove_missile.c), [`Missile::tick`](../../linux/game/Missile/tick.c)；读：[`Server_network::send_existing_objects_to_player`](../../linux/game/Server_network/send_existing_objects_to_player.c) |
| `0x2070` | `0x2068` | 160 | [Attack_rec](Attack_rec.zh-CN.md) | <a id="f-attack_rec"></a>`attack_rec` | 对应的攻击记录。 | 确定 | 写：[`Missile::start_up`](../../linux/game/Missile/start_up.c)；读：[`Missile::tick`](../../linux/game/Missile/tick.c) |

<a id="vtable"></a>
### 虚函数表

Linux 与 macOS 版每项 8 字节，Windows 版每项 4 字节；调用时按该偏移取函数地址。

| 偏移 | 函数 | Linux | macOS | Windows | 与基类 |
|---|---|---|---|---|---|
| `0x0` | [`Missile::~Missile()`](../../linux/game/Missile/destroy_Missile.c) | `0x1002d00` | `0x100a377b8` | — | 重写 |
| `0x8` | [`Missile::~Missile()`](../../linux/game/Missile/destroy_Missile.2.c) | `0x1002d10` | `0x100a377be` | `0x501d50` | 重写 |
| `0x10` | [`Missile::_rgl_construct_obj()`](../../linux/game/Missile/rgl_construct_obj.c) | `0x1002c90` | `0x100a377c8` | `0x5032f0` | 重写 |
| `0x18` | [`rglSimple_game_object::destruct_obj()`](../../linux/engine/rglSimple_game_object/destruct_obj.c) | `0xe690e0` | `0x10091a244` | — | 相同 |
