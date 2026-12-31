# Functions of `Client_network`

**English** · [简体中文](Client_network.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

11 functions, of which 6 were found on macOS and 10 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `apply_player_movement_data()` | [`0xe92100`](../../linux/game/Client_network/apply_player_movement_data.c) 17 |  |  |
| `client_consume_inputs_from_multiplayer(bool const&)` | [`0xe99420`](../../linux/game/Client_network/client_consume_inputs_from_multiplayer.c) 587 |  | [`0x474230`](../../windows/game/Client_network/client_consume_inputs_from_multiplayer.c) 472 |
| `client_produce_outputs_to_multiplayer_all()` | [`0xe939e0`](../../linux/game/Client_network/client_produce_outputs_to_multiplayer_all.c) 423 |  | [`0x46fa30`](../../windows/game/Client_network/client_produce_outputs_to_multiplayer_all.c) 308 |
| `disconnect_player_immediate(int const&)` | [`0xe92120`](../../linux/game/Client_network/disconnect_player_immediate.c) 75 | [`0x100a15708`](../../mac/game/Client_network/disconnect_player_immediate.c) 105 | [`0x46ef90`](../../windows/game/Client_network/disconnect_player_immediate.c) 71 |
| `get_data_from_server(Network_buffer&, rglStable_vector<Agent>&, Network_player*)` | [`0xfd3e60`](../../linux/game/Client_network/get_data_from_server.c) 6,647 | [`0x100a12f06`](../../mac/game/Client_network/get_data_from_server.c) 9,837 | [`0x478b80`](../../windows/game/Client_network/get_data_from_server.c) 3,639 |
| `network_client_process_incoming_packet(int const&, Network_buffer&, bool const&)` | [`0xe989a0`](../../linux/game/Client_network/network_client_process_incoming_packet.c) 2,614 |  | [`0x473ca0`](../../windows/game/Client_network/network_client_process_incoming_packet.c) 1,416 |
| `network_client_process_received_event(int const&, Network_buffer&, unsigned int const&, unsigned int const&, bool const&)` | [`0xe93bc0`](../../linux/game/Client_network/network_client_process_received_event.c) 19,574 | [`0x100a08abe`](../../mac/game/Client_network/network_client_process_received_event.c) 33,637 | [`0x46fb70`](../../windows/game/Client_network/network_client_process_received_event.c) 16,395 |
| `read_player_movement_data(Network_buffer&)` | [`0xe91b70`](../../linux/game/Client_network/read_player_movement_data.c) 1,382 |  | [`0x46ee20`](../../windows/game/Client_network/read_player_movement_data.c) 355 |
| `reset_table_data_to_default(int const&, int const&)` | [`0xfd3cd0`](../../linux/game/Client_network/reset_table_data_to_default.c) 311 | [`0x100a5fff0`](../../mac/game/Client_network/reset_table_data_to_default.c) 294 | [`0x478970`](../../windows/game/Client_network/reset_table_data_to_default.c) 399 |
| `send_actions_to_server(int const&, bool, Control_rec const&)` | [`0xe92170`](../../linux/game/Client_network/send_actions_to_server.c) 6,141 | [`0x100a15772`](../../mac/game/Client_network/send_actions_to_server.c) 3,756 | [`0x46f070`](../../windows/game/Client_network/send_actions_to_server.c) 2,490 |
| `set_download_file(rglString const&)` | [`0xe9cc00`](../../linux/game/Client_network/set_download_file.c) 210 | [`0x100a114ee`](../../mac/game/Client_network/set_download_file.c) 207 | [`0x475720`](../../windows/game/Client_network/set_download_file.c) 243 |
