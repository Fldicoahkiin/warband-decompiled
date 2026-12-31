# Functions of `Inventory_window`

**English** · [简体中文](Inventory_window.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

19 functions, of which 18 were found on macOS and 15 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `activate()` | [`0xf96790`](../../linux/game/Inventory_window/activate.c) 11,337 | [`0x1009c88d8`](../../mac/game/Inventory_window/activate.c) 7,716 | [`0x5df4d0`](../../windows/game/Inventory_window/activate.c) 4,038 |
| `build_equipment_menu(int)` | [`0xef5120`](../../linux/game/Inventory_window/build_equipment_menu.c) 2,980 | [`0x1009d1370`](../../mac/game/Inventory_window/build_equipment_menu.c) 227 | [`0x5bf450`](../../windows/game/Inventory_window/build_equipment_menu.c) 2,170 |
| `check(float)` | [`0xfc21e0`](../../linux/game/Inventory_window/check.c) 3,484 | [`0x1009ca992`](../../mac/game/Inventory_window/check.c) 3,387 | [`0x609020`](../../windows/game/Inventory_window/check.c) 2,709 |
| `check_inventory_menu(int)` | [`0xfa7c30`](../../linux/game/Inventory_window/check_inventory_menu.c) 3,715 | [`0x1009cbffc`](../../mac/game/Inventory_window/check_inventory_menu.c) 1,858 | [`0x5e04c0`](../../windows/game/Inventory_window/check_inventory_menu.c) 1,613 |
| `check_reclaim_violation(Item&, int, int)` | [`0xef6960`](../../linux/game/Inventory_window/check_reclaim_violation.c) 792 |  | [`0x57c590`](../../windows/game/Inventory_window/check_reclaim_violation.c) 568 |
| `check_slot(Item&, int, int)` | [`0xfa6e40`](../../linux/game/Inventory_window/check_slot.c) 3,483 | [`0x1009cd540`](../../mac/game/Inventory_window/check_slot.c) 3,237 | [`0x5c7630`](../../windows/game/Inventory_window/check_slot.c) 1,535 |
| `create_character_image(rglImage_button_widget*&, rglWidget_base*&, rglString const&, rglString const&, int, int)` | [`0xf5d5a0`](../../linux/game/Inventory_window/create_character_image.c) 661 | [`0x1009cbd32`](../../mac/game/Inventory_window/create_character_image.c) 636 | [`0x5d53e0`](../../windows/game/Inventory_window/create_character_image.c) 417 |
| `deactivate()` | [`0xed0c90`](../../linux/game/Inventory_window/deactivate.c) 10 | [`0x1009c88c6`](../../mac/game/Inventory_window/deactivate.c) 17 |  |
| `exchange_gold(int)` | [`0xef6cb0`](../../linux/game/Inventory_window/exchange_gold.c) 417 | [`0x1009ce366`](../../mac/game/Inventory_window/exchange_gold.c) 527 | [`0x57c7d0`](../../windows/game/Inventory_window/exchange_gold.c) 349 |
| `full_screen()` | [`0xece890`](../../linux/game/Inventory_window/full_screen.c) 6 | [`0x1009cb808`](../../mac/game/Inventory_window/full_screen.c) 8 ? |  |
| `get_item_type_string(char*, int)` | [`0xef5d50`](../../linux/game/Inventory_window/get_item_type_string.c) 345 | [`0x1009d08c8`](../../mac/game/Inventory_window/get_item_type_string.c) 519 | [`0x546550`](../../windows/game/Inventory_window/get_item_type_string.c) 223 |
| `print_item_damage_string(Item const&)` | [`0xef5ee0`](../../linux/game/Inventory_window/print_item_damage_string.c) 1,841 | [`0x1009d0b68`](../../mac/game/Inventory_window/print_item_damage_string.c) 1,799 | [`0x546630`](../../windows/game/Inventory_window/print_item_damage_string.c) 1,323 |
| `refresh_menus()` | [`0xf96530`](../../linux/game/Inventory_window/refresh_menus.c) 595 | [`0x1009cc954`](../../mac/game/Inventory_window/refresh_menus.c) 562 | [`0x5d59b0`](../../windows/game/Inventory_window/refresh_menus.c) 118 |
| `refresh_slot(rglInventory_slot_widget*, Item&, int, int*, int, bool)` | [`0xf95ee0`](../../linux/game/Inventory_window/refresh_slot.c) 1,562 | [`0x1009cd0b2`](../../mac/game/Inventory_window/refresh_slot.c) 856 | [`0x5d5590`](../../windows/game/Inventory_window/refresh_slot.c) 705 |
| `setup_slot_item_overlay(Item&, rglVec2 const&, int, int, int)` | [`0xf0c430`](../../linux/game/Inventory_window/setup_slot_item_overlay.c) 7,726 | [`0x1009ce890`](../../mac/game/Inventory_window/setup_slot_item_overlay.c) 7,869 | [`0x549c10`](../../windows/game/Inventory_window/setup_slot_item_overlay.c) 6,020 |
| `update_armor_info(rglWidget_base**, int)` | [`0xef49d0`](../../linux/game/Inventory_window/update_armor_info.c) 1,355 | [`0x1009ccb86`](../../mac/game/Inventory_window/update_armor_info.c) 1,248 | [`0x57c100`](../../windows/game/Inventory_window/update_armor_info.c) 924 |
| `update_gold(int)` | [`0xef4fc0`](../../linux/game/Inventory_window/update_gold.c) 297 | [`0x1009cbb80`](../../mac/game/Inventory_window/update_gold.c) 357 | [`0x57c4a0`](../../windows/game/Inventory_window/update_gold.c) 228 |
| `~Inventory_window()` | [`0xecedd0`](../../linux/game/Inventory_window/destroy_Inventory_window.c) 33 | [`0x1009c8834`](../../mac/game/Inventory_window/destroy_Inventory_window.c) 70 |  |
| `~Inventory_window()` | [`0xecf8d0`](../../linux/game/Inventory_window/destroy_Inventory_window.2.c) 41 | [`0x1009c887a`](../../mac/game/Inventory_window/destroy_Inventory_window.2.c) 75 |  |
