# 阵营标志

[English](faction_flags.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[`factions.txt`](../formats/factions.zh-CN.md) 里阵营的标志。

| 值 | 名字 | 含义 | 函数 |
|---|---|---|---|
| `0x00000001` | `ff_always_hide_label` | 带 `pf_show_faction` 的部队，说明里不显示这个阵营。程序不单独检查这一位，而是整个数为 0 时才显示，所以写了 `max_player_rating` 的阵营也不显示。 | [`Map_window::set_info`](../../linux/game/Map_window/set_info.c) |
| `0x0000ff00` | `ff_max_rating_mask` | `max_player_rating(n)` 把 100 − n 存在这里。程序还原成 n ÷ 100，存在 `Faction+0x364`，但没有函数读取这个数。 *（推断）* | [`Game::load_module_data`](../../linux/game/Game/load_module_data.c) |
