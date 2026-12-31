# Faction flags

**English** · [简体中文](faction_flags.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

The flags of a faction in [`factions.txt`](../formats/factions.md).

| Value | Name | Meaning | Functions |
|---|---|---|---|
| `0x00000001` | `ff_always_hide_label` | The faction is not shown in the description of a party with `pf_show_faction`. The program does not test this bit alone: the name is shown only when the whole number is 0, so a faction with `max_player_rating` is hidden as well. | [`Map_window::set_info`](../../linux/game/Map_window/set_info.c) |
| `0x0000ff00` | `ff_max_rating_mask` | `max_player_rating(n)` stores 100 − n here. The program turns it back into n ÷ 100 and keeps it at `Faction+0x364`, but no function reads that number. *(likely)* | [`Game::load_module_data`](../../linux/game/Game/load_module_data.c) |
