# 服务器记录

[English](server_record.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

程序记住的一台联机服务器的信息。

[1 读写它的函数](#functions) · [2 字段](#fields)

<a id="functions"></a>
## 1 读写它的函数

| 函数 | Linux | macOS | Windows | 作用 |
|---|---|---|---|---|
| [`Multiplayer_profile_manager::load_state()`](../../linux/game/Multiplayer_profile_manager/load_state.c) | `0xe8f750` | — | — | 读两份服务器列表。 |
| [`Multiplayer_client_window::add_to_servers_table()`](../../linux/game/Multiplayer_client_window/add_to_servers_table.c) | `0xf315b0` | `0x10095385e` | `0x5b4360` | 把记录显示在列表里。 |

<a id="fields"></a>
## 2 字段

字段按文件里的次序排列。

| 字段 | 类型 | 含义 | 内存位置 |
|---|---|---|---|
| `address` | `str32` | 服务器的地址。 | `Server_info+0x000` |
| `ping` | `i32` | 上次测得的延迟，单位毫秒。 | `Server_info+0x098` |
| `port` | `i32` | 端口。 | `Server_info+0x09c` |
| `scene` | `i32` | 正在使用的场景编号，由脚本 `game_get_scene_name` 转成名字。 | `Server_info+0x0a0` |
| `steam_id` | `i64`<br>仅当 `version ≥ 8` | 服务器的 Steam 编号；没有使用 VAC 时为 0。 | `Server_info+0x0a8` |
| `game_type` | `i32` | 玩法编号，由脚本 `game_get_mission_template_name` 转成名字。 | `Server_info+0x0a4` |
| `server_name` | `str32` | 服务器的名字。 | `Server_info+0x0b0` |
| `module_name` | `str32` | 使用的模组。 | `Server_info+0x148` |
| `scene_name` | `str32` | 场景的名字。 | `Server_info+0x1e0` |
| `game_type_name` | `str32` | 玩法的名字。 | `Server_info+0x278` |
| `players` | `i32` | 在线人数。 | `Server_info+0x310` |
| `max_players` | `i32` | 人数上限。 | `Server_info+0x314` |
| `password` | `i32` | 1：需要密码。 | `Server_info+0x318` |
| `dedicated` | `i32` | 1：专用服务器。 | `Server_info+0x31c` |
| `game_version` | `i32`<br>仅当 `version ≥ 5` | 游戏的联机版本，1157 或 1170。 | `Server_info+0x320` |
| `module_version` | `i32`<br>仅当 `version ≥ 5` | 模组的版本。 | `Server_info+0x324` |
| `unknown` | `i32`<br>× `2`，仅当 `version >= 10` | 两个数，含义不明。 *（不明）* | `Server_info+0x340` |
| `num_settings` | `i32`<br>仅当 `version ≥ 4` | 设置的个数。 |  |
| `setting` | `i32`<br>× `num_settings`，仅当 `version >= 4` | 服务器的各项设置，次序由脚本 `game_get_multiplayer_server_option_for_mission_template` 决定。 | `Server_info+0x328` （变长数组） |
