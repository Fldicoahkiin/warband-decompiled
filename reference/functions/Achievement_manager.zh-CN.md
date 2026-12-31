# `Achievement_manager` 的函数

**简体中文** · [English](Achievement_manager.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 19 个函数，其中 0 个在 macOS 版、15 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `Achievement_manager()` | [`0xfd5ab0`](../../linux/game/Achievement_manager/Achievement_manager.c) 20,030 |  | [`0x49bf40`](../../windows/game/Achievement_manager/Achievement_manager.c) 9,247 |
| `check_combinational_achievements()` | [`0xfdc820`](../../linux/game/Achievement_manager/check_combinational_achievements.c) 666 |  | [`0x49bb00`](../../windows/game/Achievement_manager/check_combinational_achievements.c) 375 |
| `get_achievement_stat(int)` | [`0xfdc770`](../../linux/game/Achievement_manager/get_achievement_stat.2.c) 7 |  | [`0x49ba60`](../../windows/game/Achievement_manager/get_achievement_stat.2.c) 15 ? |
| `get_achievement_stat(int, int)` | [`0xfdc5f0`](../../linux/game/Achievement_manager/get_achievement_stat.c) 374 |  | [`0x49b600`](../../windows/game/Achievement_manager/get_achievement_stat.c) 257 |
| `get_achievement_stat_of_bool_array(int, int)` | [`0xfdc170`](../../linux/game/Achievement_manager/get_achievement_stat_of_bool_array.c) 88 |  |  |
| `get_sum_of_bool_array(int)` | [`0xfdc1d0`](../../linux/game/Achievement_manager/get_sum_of_bool_array.c) 117 |  |  |
| `initialize()` | [`0xfdc7d0`](../../linux/game/Achievement_manager/initialize.c) 80 |  | [`0x49b410`](../../windows/game/Achievement_manager/initialize.c) 147 |
| `is_bool_array(int)` | [`0xfdc140`](../../linux/game/Achievement_manager/is_bool_array.c) 25 |  |  |
| `OnAchievementStored(UserAchievementStored_t*)` | [`0xfd58b0`](../../linux/game/Achievement_manager/OnAchievementStored.c) 478 |  | [`0x49b4b0`](../../windows/game/Achievement_manager/OnAchievementStored.c) 129 |
| `OnUserStatsReceived(UserStatsReceived_t*)` | [`0xfdcbb0`](../../linux/game/Achievement_manager/OnUserStatsReceived.c) 924 |  | [`0x49bce0`](../../windows/game/Achievement_manager/OnUserStatsReceived.c) 478 |
| `OnUserStatsStored(UserStatsStored_t*)` | [`0xfdcf80`](../../linux/game/Achievement_manager/OnUserStatsStored.c) 112 |  | [`0x49bed0`](../../windows/game/Achievement_manager/OnUserStatsStored.c) 104 |
| `request_stats()` | [`0xfdc780`](../../linux/game/Achievement_manager/request_stats.c) 69 |  | [`0x49b3d0`](../../windows/game/Achievement_manager/request_stats.c) 58 |
| `set_achievement_stat(int, int)` | [`0xfdc5e0`](../../linux/game/Achievement_manager/set_achievement_stat.2.c) 9 |  | [`0x49bae0`](../../windows/game/Achievement_manager/set_achievement_stat.2.c) 20 ? |
| `set_achievement_stat(int, int, int)` | [`0xfdc460`](../../linux/game/Achievement_manager/set_achievement_stat.c) 362 |  | [`0x49b930`](../../windows/game/Achievement_manager/set_achievement_stat.c) 292 |
| `set_achievement_stat_of_bool_array(int, int, int)` | [`0xfdc3b0`](../../linux/game/Achievement_manager/set_achievement_stat_of_bool_array.c) 172 |  | [`0x49b890`](../../windows/game/Achievement_manager/set_achievement_stat_of_bool_array.c) 153 |
| `store_stats()` | [`0xfdc250`](../../linux/game/Achievement_manager/store_stats.c) 339 |  | [`0x49b710`](../../windows/game/Achievement_manager/store_stats.c) 380 |
| `unlock_achievement(int)` | [`0xfdcb60`](../../linux/game/Achievement_manager/unlock_achievement.c) 31 |  | [`0x49bc80`](../../windows/game/Achievement_manager/unlock_achievement.c) 95 ? |
| `unlock_achievement(int, bool)` | [`0xfdcb90`](../../linux/game/Achievement_manager/unlock_achievement.2.c) 29 |  |  |
| `~Achievement_manager()` | [`0xed0f90`](../../linux/game/Achievement_manager/destroy_Achievement_manager.c) 151 |  | [`0x594bb0`](../../windows/game/Achievement_manager/destroy_Achievement_manager.c) 142 |
