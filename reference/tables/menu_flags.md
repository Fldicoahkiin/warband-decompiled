# Menu flags

**English** · [简体中文](menu_flags.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

The flags of a game menu in [`menus.txt`](../formats/menus.md).

| Value | Name | Meaning | Functions |
|---|---|---|---|
| `0x0000000000000001` | `mnf_join_battle` | Not tested by the program | — |
| `0x0000000000000010` | `mnf_auto_enter` | The options are not shown; the first one is carried out at once | [`Menu_window::setup_menu`](../../linux/game/Menu_window/setup_menu.c), [`Menu_window::check`](../../linux/game/Menu_window/check.c) |
| `0x0000000000000100` | `mnf_enable_hot_keys` | The keys for the character, inventory, party and quest screens work, unless `mnf_disable_all_keys` is set | [`Menu_window::check`](../../linux/game/Menu_window/check.c) |
| `0x0000000000000200` | `mnf_disable_all_keys` | The key for the message log, which otherwise works in every menu, is off as well | [`Menu_window::check`](../../linux/game/Menu_window/check.c) |
| `0x0000000000001000` | `mnf_scale_picture` | On screens wider than 1.35 : 1 the picture keeps the proportions 4 : 3 | [`Menu_window::activate`](../../linux/game/Menu_window/activate.c) |
| `0xffffffff00000000` | `menu_text_color` | `menu_text_color(c)`: color of the text, `0xaarrggbb`; 0 keeps the usual one *(likely)* | [`Menu_window::activate`](../../linux/game/Menu_window/activate.c) |
