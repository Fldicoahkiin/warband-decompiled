# Server record

**English** · [简体中文](server_record.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

What the program remembers about one multiplayer server.

[1 Functions](#functions) · [2 Fields](#fields)

<a id="functions"></a>
## 1 Functions

| Function | Linux | macOS | Windows | What it does |
|---|---|---|---|---|
| [`Multiplayer_profile_manager::load_state()`](../../linux/game/Multiplayer_profile_manager/load_state.c) | `0xe8f750` | — | — | Reads both lists of servers. |
| [`Multiplayer_client_window::add_to_servers_table()`](../../linux/game/Multiplayer_client_window/add_to_servers_table.c) | `0xf315b0` | `0x10095385e` | `0x5b4360` | Shows a record in the list. |

<a id="fields"></a>
## 2 Fields

Fields stand in the order of the file. 

| Field | Type | Meaning | In memory |
|---|---|---|---|
| `address` | `str32` | Address of the server. | `Server_info+0x000` |
| `ping` | `i32` | Last measured delay, in milliseconds. | `Server_info+0x098` |
| `port` | `i32` | Port. | `Server_info+0x09c` |
| `scene` | `i32` | Number of the scene being played. The script `game_get_scene_name` turns it into a name. | `Server_info+0x0a0` |
| `steam_id` | `i64`<br>only if `version ≥ 8` | Steam number of the server; 0 when it does not use Valve Anti-Cheat. | `Server_info+0x0a8` |
| `game_type` | `i32` | Number of the game type. The script `game_get_mission_template_name` turns it into a name. | `Server_info+0x0a4` |
| `server_name` | `str32` | Name of the server. | `Server_info+0x0b0` |
| `module_name` | `str32` | Module it runs. | `Server_info+0x148` |
| `scene_name` | `str32` | Name of the scene. | `Server_info+0x1e0` |
| `game_type_name` | `str32` | Name of the game type. | `Server_info+0x278` |
| `players` | `i32` | Players on it. | `Server_info+0x310` |
| `max_players` | `i32` | Room for how many. | `Server_info+0x314` |
| `password` | `i32` | 1: asks for a password. | `Server_info+0x318` |
| `dedicated` | `i32` | 1: a dedicated server. | `Server_info+0x31c` |
| `game_version` | `i32`<br>only if `version ≥ 5` | Multiplayer version of the game, 1157 or 1170. | `Server_info+0x320` |
| `module_version` | `i32`<br>only if `version ≥ 5` | Version of the module. | `Server_info+0x324` |
| `unknown` | `i32`<br>× `2`, only if `version >= 10` | Two numbers of unknown meaning. *(unknown)* | `Server_info+0x340` |
| `num_settings` | `i32`<br>only if `version ≥ 4` | Number of settings. |  |
| `setting` | `i32`<br>× `num_settings`, only if `version >= 4` | Settings of the server, in the order in which the script `game_get_multiplayer_server_option_for_mission_template` lists them. | `Server_info+0x328` (vector) |
