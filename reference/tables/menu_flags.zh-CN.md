# 菜单标志

[English](menu_flags.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[`menus.txt`](../formats/menus.zh-CN.md) 里游戏菜单的标志。

| 值 | 名字 | 含义 | 函数 |
|---|---|---|---|
| `0x0000000000000001` | `mnf_join_battle` | 程序不检查 | — |
| `0x0000000000000010` | `mnf_auto_enter` | 不显示选项，直接执行第一个 | [`Menu_window::setup_menu`](../../linux/game/Menu_window/setup_menu.c), [`Menu_window::check`](../../linux/game/Menu_window/check.c) |
| `0x0000000000000100` | `mnf_enable_hot_keys` | 角色、物品栏、部队和任务界面的按键有效，除非同时有 `mnf_disable_all_keys` | [`Menu_window::check`](../../linux/game/Menu_window/check.c) |
| `0x0000000000000200` | `mnf_disable_all_keys` | 消息记录的按键也无效；没有它时，这个键在每个菜单里都有效 | [`Menu_window::check`](../../linux/game/Menu_window/check.c) |
| `0x0000000000001000` | `mnf_scale_picture` | 屏幕宽高比大于 1.35 时，图片保持 4 : 3 | [`Menu_window::activate`](../../linux/game/Menu_window/activate.c) |
| `0xffffffff00000000` | `menu_text_color` | `menu_text_color(c)`：文字的颜色，`0xaarrggbb`；0 为通常的颜色 *（推断）* | [`Menu_window::activate`](../../linux/game/Menu_window/activate.c) |
