# Functions of `Party_window`

**English** · [简体中文](Party_window.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

15 functions, of which 14 were found on macOS and 12 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `activate()` | [`0xf7f560`](../../linux/game/Party_window/activate.c) 4,801 | [`0x1009bc404`](../../mac/game/Party_window/activate.c) 8,942 | [`0x5fcb30`](../../windows/game/Party_window/activate.c) 3,928 |
| `build_party_board(int)` | [`0xf32d90`](../../linux/game/Party_window/build_party_board.c) 4,207 | [`0x1009c74b0`](../../mac/game/Party_window/build_party_board.c) 3,999 | [`0x5e0b30`](../../windows/game/Party_window/build_party_board.c) 3,032 |
| `build_party_skills_board()` | [`0xf7e380`](../../linux/game/Party_window/build_party_skills_board.c) 4,354 |  | [`0x5e1710`](../../windows/game/Party_window/build_party_skills_board.c) 2,799 |
| `check(float)` | [`0xfc3070`](../../linux/game/Party_window/check.c) 8,853 | [`0x1009bea9e`](../../mac/game/Party_window/check.c) 10,627 | [`0x60b180`](../../windows/game/Party_window/check.c) 7,139 |
| `deactivate()` | [`0xed0d80`](../../linux/game/Party_window/deactivate.c) 178 | [`0x1009bc346`](../../mac/game/Party_window/deactivate.c) 190 | [`0x59d4d0`](../../windows/game/Party_window/deactivate.c) 330 |
| `full_screen()` | [`0xece920`](../../linux/game/Party_window/full_screen.c) 6 | [`0x1009c15fc`](../../mac/game/Party_window/full_screen.c) 8 ? |  |
| `move_member_between_parties(int, int, int, int&, int&)` | [`0xf1f7a0`](../../linux/game/Party_window/move_member_between_parties.c) 1,396 | [`0x1009c57c8`](../../mac/game/Party_window/move_member_between_parties.c) 426 | [`0x5b11b0`](../../windows/game/Party_window/move_member_between_parties.c) 1,909 |
| `reactivate()` | [`0xf5d580`](../../linux/game/Party_window/reactivate.c) 21 | [`0x1009bea8c`](../../mac/game/Party_window/reactivate.c) 18 | [`0x5e0b20`](../../windows/game/Party_window/reactivate.c) 13 |
| `reset_party_board(int)` | [`0xf73000`](../../linux/game/Party_window/reset_party_board.c) 4,982 | [`0x1009c3a9c`](../../mac/game/Party_window/reset_party_board.c) 4,776 | [`0x5cbdb0`](../../windows/game/Party_window/reset_party_board.c) 4,058 |
| `store_original(int)` | [`0xf0aad0`](../../linux/game/Party_window/store_original.c) 1,163 | [`0x1009c863c`](../../mac/game/Party_window/store_original.c) 504 |  |
| `update_food_morale()` | [`0xf0a0c0`](../../linux/game/Party_window/update_food_morale.c) 1,744 | [`0x1009c4efa`](../../mac/game/Party_window/update_food_morale.c) 1,912 | [`0x59ce60`](../../windows/game/Party_window/update_food_morale.c) 1,253 |
| `update_info_board()` | [`0xf5aa10`](../../linux/game/Party_window/update_info_board.c) 9,061 | [`0x1009c175e`](../../mac/game/Party_window/update_info_board.c) 7,916 | [`0x5d5b50`](../../windows/game/Party_window/update_info_board.c) 5,439 |
| `update_member_button_positions(int, int, Party const*, int)` | [`0xef81f0`](../../linux/game/Party_window/update_member_button_positions.c) 613 | [`0x1009c7078`](../../mac/game/Party_window/update_member_button_positions.c) 628 | [`0x59c760`](../../windows/game/Party_window/update_member_button_positions.c) 521 |
| `~Party_window()` | [`0xed0000`](../../linux/game/Party_window/destroy_Party_window.c) 57 | [`0x1009bc270`](../../mac/game/Party_window/destroy_Party_window.c) 104 |  |
| `~Party_window()` | [`0xed1410`](../../linux/game/Party_window/destroy_Party_window.2.c) 65 | [`0x1009bc2d8`](../../mac/game/Party_window/destroy_Party_window.2.c) 109 | [`0x59d4b0`](../../windows/game/Party_window/destroy_Party_window.c) 30 ? |
