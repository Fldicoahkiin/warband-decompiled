# Music flags

**English** · [简体中文](music_flags.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

When a track of [`music.txt`](../formats/music.md) may begin and when it may go on: two numbers with the same meaning. A track fits when it shares a bit with the present situation and one with the present culture. Among those that fit, tracks that were not played for long are preferred.

| Value | Name | Meaning | Functions |
|---|---|---|---|
| `0x0000003f` | `mtf_culture_1 … mtf_culture_6` | Cultures the track belongs to, one bit each (`0x01` is culture 1). A track without any belongs to all six. `music_set_culture` chooses the culture; 0 allows every track. | [`rglMusic_track::read`](../../linux/engine/rglMusic_track/read.c), [`rglSound_manager::check_music`](../../linux/engine/rglSound_manager/check_music.c), [`music_set_culture`](../../linux/game/Operation/run/0604_music_set_culture.c) |
| `0x00000040` | `mtf_looping` | Repeats until something else is played | [`rglSound_manager::start_track`](../../linux/engine/rglSound_manager/start_track.c) |
| `0x00000080` | `mtf_start_immediately` | Interrupts the present track when the situation changes. Without it a track that fits begins once the present one has faded, or by a chance of 1 % at each check. | [`rglSound_manager::check_music`](../../linux/engine/rglSound_manager/check_music.c) |
| `0x00000100` | `mtf_persist_until_finished` | Is played to its end even when the situation changes | [`rglSound_manager::check_music`](../../linux/engine/rglSound_manager/check_music.c) |
| `0x00400000` | `mtf_sit_main_title` | Main menu. The only situation the program sets by itself, together with the credits. | [`Initial_window::activate`](../../linux/game/Initial_window/activate.c), [`Credits_window::activate`](../../linux/game/Credits_window/activate.c) |
| `0x00000200` | `mtf_sit_tavern` | Tavern. This and all other situations are set by scripts with `music_set_situation`; for the program they are only bits that have to match. | [`rglSound_manager::check_music`](../../linux/engine/rglSound_manager/check_music.c), [`music_set_situation`](../../linux/game/Operation/run/0603_music_set_situation.c) |
| `0x00000400` | `mtf_sit_fight` | Battle *(by name)* | [`music_set_situation`](../../linux/game/Operation/run/0603_music_set_situation.c) |
| `0x00000800` | `mtf_sit_multiplayer_fight` | Multiplayer battle *(by name)* | [`music_set_situation`](../../linux/game/Operation/run/0603_music_set_situation.c) |
| `0x00001000` | `mtf_sit_ambushed` | Ambush *(by name)* | [`music_set_situation`](../../linux/game/Operation/run/0603_music_set_situation.c) |
| `0x00002000` | `mtf_sit_town` | Town *(by name)* | [`music_set_situation`](../../linux/game/Operation/run/0603_music_set_situation.c) |
| `0x00004000` | `mtf_sit_town_infiltrate` | Sneaking into a town *(by name)* | [`music_set_situation`](../../linux/game/Operation/run/0603_music_set_situation.c) |
| `0x00008000` | `mtf_sit_killed` | The player falls *(by name)* | [`music_set_situation`](../../linux/game/Operation/run/0603_music_set_situation.c) |
| `0x00010000` | `mtf_sit_travel` | Travel on the world map *(by name)* | [`music_set_situation`](../../linux/game/Operation/run/0603_music_set_situation.c) |
| `0x00020000` | `mtf_sit_arena` | Arena *(by name)* | [`music_set_situation`](../../linux/game/Operation/run/0603_music_set_situation.c) |
| `0x00040000` | `mtf_sit_siege` | Siege *(by name)* | [`music_set_situation`](../../linux/game/Operation/run/0603_music_set_situation.c) |
| `0x00080000` | `mtf_sit_night` | Night *(by name)* | [`music_set_situation`](../../linux/game/Operation/run/0603_music_set_situation.c) |
| `0x00100000` | `mtf_sit_day` | Day *(by name)* | [`music_set_situation`](../../linux/game/Operation/run/0603_music_set_situation.c) |
| `0x00200000` | `mtf_sit_encounter_hostile` | Meeting enemies *(by name)* | [`music_set_situation`](../../linux/game/Operation/run/0603_music_set_situation.c) |
| `0x00800000` | `mtf_sit_victorious` | Victory *(by name)* | [`music_set_situation`](../../linux/game/Operation/run/0603_music_set_situation.c) |
| `0x01000000` | `mtf_sit_feast` | Feast *(by name)* | [`music_set_situation`](../../linux/game/Operation/run/0603_music_set_situation.c) |
| `0x10000000` | `mtf_module_track` | Not tested by the program. All three versions look for the file in the folder of the module first, then in the folder of the game. | [`rglMusic_track::read`](../../linux/engine/rglMusic_track/read.c) |
