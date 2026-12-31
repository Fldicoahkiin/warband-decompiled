# `Group_window` 的函数

**简体中文** · [English](Group_window.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 9 个函数，其中 8 个在 macOS 版、6 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `activate()` | [`0xf74570`](../../linux/game/Group_window/activate.c) 939 | [`0x100928cac`](../../mac/game/Group_window/activate.c) 873 | [`0x5cbb10`](../../windows/game/Group_window/activate.c) 648 |
| `check(float)` | [`0xf35bc0`](../../linux/game/Group_window/check.c) 1,082 | [`0x100929220`](../../mac/game/Group_window/check.c) 781 | [`0x5b80d0`](../../windows/game/Group_window/check.c) 603 |
| `deactivate()` | [`0xece910`](../../linux/game/Group_window/deactivate.c) 8 | [`0x100928c9e`](../../mac/game/Group_window/deactivate.c) 13 |  |
| `draw_list_box(int)` | [`0xf6fa80`](../../linux/game/Group_window/draw_list_box.c) 1,053 |  | [`0x5cb710`](../../windows/game/Group_window/draw_list_box.c) 1,012 |
| `full_screen()` | [`0xece900`](../../linux/game/Group_window/full_screen.c) 3 | [`0x1009295aa`](../../mac/game/Group_window/full_screen.c) 8 ? |  |
| `reactivate()` | [`0xed02d0`](../../linux/game/Group_window/reactivate.c) 468 | [`0x10092907c`](../../mac/game/Group_window/reactivate.c) 419 | [`0x5804c0`](../../windows/game/Group_window/reactivate.c) 421 |
| `update_party_group_information_label()` | [`0xef8060`](../../linux/game/Group_window/update_party_group_information_label.c) 375 | [`0x1009295b2`](../../mac/game/Group_window/update_party_group_information_label.c) 427 | [`0x580390`](../../windows/game/Group_window/update_party_group_information_label.c) 297 |
| `~Group_window()` | [`0xecf080`](../../linux/game/Group_window/destroy_Group_window.c) 121 | [`0x100928c78`](../../mac/game/Group_window/destroy_Group_window.c) 10 ? |  |
| `~Group_window()` | [`0xed1da0`](../../linux/game/Group_window/destroy_Group_window.2.c) 129 | [`0x100928c82`](../../mac/game/Group_window/destroy_Group_window.2.c) 28 ? | [`0x580370`](../../windows/game/Group_window/destroy_Group_window.c) 30 ? |
