# `Multiplayer_data` 的函数

**简体中文** · [English](Multiplayer_data.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 18 个函数，其中 9 个在 macOS 版、13 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `activate_player(unsigned long long const&, unsigned char const*, int const&, int const&, int const&, long long const&, rglString const&, unsigned int const&, int const&, unsigned long long*, unsigned int, unsigned int)` | [`0xe8bf40`](../../linux/game/Multiplayer_data/activate_player.c) 692 | [`0x100a22dfc`](../../mac/game/Multiplayer_data/activate_player.c) 606 | [`0x47b340`](../../windows/game/Multiplayer_data/activate_player.c) 454 |
| `add_new_player(unsigned int const&, MBNetAddress const&)` | [`0xe8ad90`](../../linux/game/Multiplayer_data/add_new_player.c) 458 | [`0x100a22594`](../../mac/game/Multiplayer_data/add_new_player.c) 203 | [`0x479e50`](../../windows/game/Multiplayer_data/add_new_player.c) 365 |
| `disconnect_player_later(int const&)` | [`0xe8ba00`](../../linux/game/Multiplayer_data/disconnect_player_later.c) 49 |  | [`0x47a5a0`](../../windows/game/Multiplayer_data/disconnect_player_later.c) 69 ? |
| `disconnect_player_later_with_notification(int const&)` | [`0xe8bae0`](../../linux/game/Multiplayer_data/disconnect_player_later_with_notification.c) 318 | [`0x100a2305a`](../../mac/game/Multiplayer_data/disconnect_player_later_with_notification.c) 234 | [`0x47a880`](../../windows/game/Multiplayer_data/disconnect_player_later_with_notification.c) 200 |
| `edit_server_value_without_update(int const&, int const&, int const&, int const&)` | [`0xe8b710`](../../linux/game/Multiplayer_data/edit_server_value_without_update.c) 187 | [`0x100a229ca`](../../mac/game/Multiplayer_data/edit_server_value_without_update.c) 165 | [`0x47a3d0`](../../windows/game/Multiplayer_data/edit_server_value_without_update.c) 108 |
| `edit_server_value_without_update(int const&, int const&, int const&, rglVec3 const&)` | [`0xe8b7f0`](../../linux/game/Multiplayer_data/edit_server_value_without_update.2.c) 197 |  |  |
| `get_player_with_agent_id(int const&)` | [`0xe8b9c0`](../../linux/game/Multiplayer_data/get_player_with_agent_id.c) 51 |  | [`0x47a560`](../../windows/game/Multiplayer_data/get_player_with_agent_id.c) 52 |
| `get_server_vec3_value(int const&, int const&, int const&) const` | [`0xe8b8d0`](../../linux/game/Multiplayer_data/get_server_vec3_value.c) 205 |  |  |
| `init_for_new_map()` | [`0xe8af70`](../../linux/game/Multiplayer_data/init_for_new_map.c) 509 | [`0x100a226c6`](../../mac/game/Multiplayer_data/init_for_new_map.c) 309 | [`0x47a650`](../../windows/game/Multiplayer_data/init_for_new_map.c) 377 |
| `init_server_name()` | [`0xe8ba40`](../../linux/game/Multiplayer_data/init_server_name.c) 149 | [`0x100a2321e`](../../mac/game/Multiplayer_data/init_server_name.c) 105 | [`0x47a5f0`](../../windows/game/Multiplayer_data/init_server_name.c) 86 |
| `kick_player_later_with_notification(int const&)` | [`0xe8bc30`](../../linux/game/Multiplayer_data/kick_player_later_with_notification.c) 295 | [`0x100a23144`](../../mac/game/Multiplayer_data/kick_player_later_with_notification.c) 217 | [`0x47a950`](../../windows/game/Multiplayer_data/kick_player_later_with_notification.c) 169 |
| `Multiplayer_data()` | [`0xe8c200`](../../linux/game/Multiplayer_data/Multiplayer_data.c) 2,052 |  | [`0x47aa00`](../../windows/game/Multiplayer_data/Multiplayer_data.c) 633 |
| `set_server_value(int const&, int const&, int const&, float const&, bool const&)` | [`0xe8b3c0`](../../linux/game/Multiplayer_data/set_server_value.3.c) 228 | [`0x100a227fc`](../../mac/game/Multiplayer_data/set_server_value.c) 210 | [`0x47a150`](../../windows/game/Multiplayer_data/set_server_value.2.c) 156 |
| `set_server_value(int const&, int const&, int const&, int const&, bool const&)` | [`0xe8b4d0`](../../linux/game/Multiplayer_data/set_server_value.4.c) 245 | [`0x100a228e2`](../../mac/game/Multiplayer_data/set_server_value.2.c) 212 | [`0x47a1f0`](../../windows/game/Multiplayer_data/set_server_value.3.c) 145 |
| `set_server_value(int const&, int const&, int const&, rglVec2 const&, bool const&)` | [`0xe8b2a0`](../../linux/game/Multiplayer_data/set_server_value.2.c) 245 |  |  |
| `set_server_value(int const&, int const&, int const&, rglVec3 const&, bool const&)` | [`0xe8b170`](../../linux/game/Multiplayer_data/set_server_value.c) 266 |  | [`0x479fc0`](../../windows/game/Multiplayer_data/set_server_value.c) 204 |
| `set_server_value(int const&, int const&, int const&, unsigned int const&, bool const&)` | [`0xe8b5f0`](../../linux/game/Multiplayer_data/set_server_value.5.c) 247 |  |  |
| `~Multiplayer_data()` | [`0xed3150`](../../linux/game/Multiplayer_data/destroy_Multiplayer_data.c) 1,531 |  |  |
