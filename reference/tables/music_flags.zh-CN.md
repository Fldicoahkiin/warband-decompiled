# 音乐标志

[English](music_flags.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[`music.txt`](../formats/music.zh-CN.md) 里每首曲目有两个数，一个说明什么场合可以开始，一个说明什么场合可以继续，含义相同。曲目与当前场合、当前文化各有一位相同时才合适。合适的曲目里，优先选很久没有放过的。

| 值 | 名字 | 含义 | 函数 |
|---|---|---|---|
| `0x0000003f` | `mtf_culture_1 … mtf_culture_6` | 曲目所属的文化，每种一位（`0x01` 是文化 1）。一个都没写的属于全部 6 种。`music_set_culture` 选定文化，0 表示不限。 | [`rglMusic_track::read`](../../linux/engine/rglMusic_track/read.c), [`rglSound_manager::check_music`](../../linux/engine/rglSound_manager/check_music.c), [`music_set_culture`](../../linux/game/Operation/run/0604_music_set_culture.c) |
| `0x00000040` | `mtf_looping` | 循环播放，直到换成别的曲目 | [`rglSound_manager::start_track`](../../linux/engine/rglSound_manager/start_track.c) |
| `0x00000080` | `mtf_start_immediately` | 场合改变时立即打断当前曲目。没有它时，等当前曲目淡出后开始，或在每次检查时以 1% 的机会开始。 | [`rglSound_manager::check_music`](../../linux/engine/rglSound_manager/check_music.c) |
| `0x00000100` | `mtf_persist_until_finished` | 场合改变也一直放完 | [`rglSound_manager::check_music`](../../linux/engine/rglSound_manager/check_music.c) |
| `0x00400000` | `mtf_sit_main_title` | 主菜单。只有这个场合由程序自己设定，制作人员名单也用它。 | [`Initial_window::activate`](../../linux/game/Initial_window/activate.c), [`Credits_window::activate`](../../linux/game/Credits_window/activate.c) |
| `0x00000200` | `mtf_sit_tavern` | 酒馆。这一种和其他场合都由脚本用 `music_set_situation` 设定，程序只看对应的位是否相符。 | [`rglSound_manager::check_music`](../../linux/engine/rglSound_manager/check_music.c), [`music_set_situation`](../../linux/game/Operation/run/0603_music_set_situation.c) |
| `0x00000400` | `mtf_sit_fight` | 战斗 *（仅凭名称）* | [`music_set_situation`](../../linux/game/Operation/run/0603_music_set_situation.c) |
| `0x00000800` | `mtf_sit_multiplayer_fight` | 联机战斗 *（仅凭名称）* | [`music_set_situation`](../../linux/game/Operation/run/0603_music_set_situation.c) |
| `0x00001000` | `mtf_sit_ambushed` | 遭到伏击 *（仅凭名称）* | [`music_set_situation`](../../linux/game/Operation/run/0603_music_set_situation.c) |
| `0x00002000` | `mtf_sit_town` | 城镇 *（仅凭名称）* | [`music_set_situation`](../../linux/game/Operation/run/0603_music_set_situation.c) |
| `0x00004000` | `mtf_sit_town_infiltrate` | 潜入城镇 *（仅凭名称）* | [`music_set_situation`](../../linux/game/Operation/run/0603_music_set_situation.c) |
| `0x00008000` | `mtf_sit_killed` | 玩家倒下 *（仅凭名称）* | [`music_set_situation`](../../linux/game/Operation/run/0603_music_set_situation.c) |
| `0x00010000` | `mtf_sit_travel` | 在大地图上旅行 *（仅凭名称）* | [`music_set_situation`](../../linux/game/Operation/run/0603_music_set_situation.c) |
| `0x00020000` | `mtf_sit_arena` | 竞技场 *（仅凭名称）* | [`music_set_situation`](../../linux/game/Operation/run/0603_music_set_situation.c) |
| `0x00040000` | `mtf_sit_siege` | 攻城 *（仅凭名称）* | [`music_set_situation`](../../linux/game/Operation/run/0603_music_set_situation.c) |
| `0x00080000` | `mtf_sit_night` | 夜晚 *（仅凭名称）* | [`music_set_situation`](../../linux/game/Operation/run/0603_music_set_situation.c) |
| `0x00100000` | `mtf_sit_day` | 白天 *（仅凭名称）* | [`music_set_situation`](../../linux/game/Operation/run/0603_music_set_situation.c) |
| `0x00200000` | `mtf_sit_encounter_hostile` | 遇到敌人 *（仅凭名称）* | [`music_set_situation`](../../linux/game/Operation/run/0603_music_set_situation.c) |
| `0x00800000` | `mtf_sit_victorious` | 胜利 *（仅凭名称）* | [`music_set_situation`](../../linux/game/Operation/run/0603_music_set_situation.c) |
| `0x01000000` | `mtf_sit_feast` | 宴会 *（仅凭名称）* | [`music_set_situation`](../../linux/game/Operation/run/0603_music_set_situation.c) |
| `0x10000000` | `mtf_module_track` | 程序不检查。三个版本都先在模组文件夹里找文件，再到游戏文件夹里找。 | [`rglMusic_track::read`](../../linux/engine/rglMusic_track/read.c) |
