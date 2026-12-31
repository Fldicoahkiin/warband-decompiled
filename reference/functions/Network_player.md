# Functions of `Network_player`

**English** · [简体中文](Network_player.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

14 functions, of which 5 were found on macOS and 12 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `add_event_to_send(MPL_event const&)` | [`0x1075e90`](../../linux/game/Network_player/add_event_to_send.c) 129 | [`0x10090a00e`](../../mac/game/Network_player/add_event_to_send.c) 143 | [`0x48afb0`](../../windows/game/Network_player/add_event_to_send.c) 80 |
| `add_event_to_send_include_semi_active(MPL_event const&)` | [`0xeaa0e0`](../../linux/game/Network_player/add_event_to_send_include_semi_active.c) 94 |  | [`0x4777d0`](../../windows/game/Network_player/add_event_to_send_include_semi_active.c) 34 ? |
| `buy_item(int const&, int const&)` | [`0x1075a00`](../../linux/game/Network_player/buy_item.c) 13 |  | [`0x48a640`](../../windows/game/Network_player/buy_item.c) 22 ? |
| `find_packet_size_and_average_dt_to_send_packet()` | [`0x1075d30`](../../linux/game/Network_player/find_packet_size_and_average_dt_to_send_packet.c) 237 | [`0x100909eec`](../../mac/game/Network_player/find_packet_size_and_average_dt_to_send_packet.c) 219 | [`0x48a780`](../../windows/game/Network_player/find_packet_size_and_average_dt_to_send_packet.c) 318 |
| `get_value_of_original_items() const` | [`0x1075b40`](../../linux/game/Network_player/get_value_of_original_items.c) 474 |  | [`0x48ad40`](../../windows/game/Network_player/get_value_of_original_items.c) 602 |
| `item_is_default(int const&) const` | [`0x1075a70`](../../linux/game/Network_player/item_is_default.c) 189 |  | [`0x48a8c0`](../../windows/game/Network_player/item_is_default.c) 256 |
| `item_slot_is_picked_up(int const&) const` | [`0x1075a60`](../../linux/game/Network_player/item_slot_is_picked_up.c) 16 |  | [`0x48a710`](../../windows/game/Network_player/item_slot_is_picked_up.c) 21 ? |
| `pick_item_up(int const&, int const&)` | [`0x1075a10`](../../linux/game/Network_player/pick_item_up.c) 27 |  |  |
| `reset()` | [`0x10760e0`](../../linux/game/Network_player/reset.c) 845 | [`0x100909b1e`](../../mac/game/Network_player/reset.c) 813 | [`0x48b100`](../../windows/game/Network_player/reset.c) 698 |
| `reset_bought_item_ids()` | [`0x1075a30`](../../linux/game/Network_player/reset_bought_item_ids.c) 40 |  | [`0x48a690`](../../windows/game/Network_player/reset_bought_item_ids.c) 114 ? |
| `reset_packet_data()` | [`0x1075f30`](../../linux/game/Network_player/reset_packet_data.c) 417 |  | [`0x48b000`](../../windows/game/Network_player/reset_packet_data.c) 247 ? |
| `save_picked_up_items_for_next_spawn()` | [`0x1075470`](../../linux/game/Network_player/save_picked_up_items_for_next_spawn.c) 1,393 |  | [`0x48a9c0`](../../windows/game/Network_player/save_picked_up_items_for_next_spawn.c) 871 |
| `set_active_state(int)` | [`0x1075e30`](../../linux/game/Network_player/set_active_state.c) 78 | [`0x100909fc8`](../../mac/game/Network_player/set_active_state.c) 70 | [`0x48a730`](../../windows/game/Network_player/set_active_state.c) 71 |
| `~Network_player()` | [`0xe8cde0`](../../linux/game/Network_player/destroy_Network_player.c) 599 | [`0x100a0073c`](../../mac/game/Network_player/destroy_Network_player.c) 399 |  |
