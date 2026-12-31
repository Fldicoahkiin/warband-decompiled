# Sound flags

**English** · [简体中文](sound_flags.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

Used twice in [`sounds.txt`](../formats/sounds.md): for each file, and for each sound.

| Value | Name | Meaning | Functions |
|---|---|---|---|
| `0x00000001` | `sf_2d` | Heard everywhere at the same volume. In the list of sound files it decides whether the file is loaded as a flat or a positioned sound. | [`rglSound::play_sound`](../../linux/engine/rglSound/play_sound.c), [`rglSound_manager::read_sound`](../../linux/engine/rglSound_manager/read_sound.c), [`rglSound_manager::set_channel_properties_and_play`](../../linux/engine/rglSound_manager/set_channel_properties_and_play.c) |
| `0x00000002` | `sf_looping` | Repeats until it is stopped. Like `sf_2d` it is played however far away it begins. | [`rglSound::play_sound`](../../linux/engine/rglSound/play_sound.c) |
| `0x00000004` | `sf_start_at_random_pos` | Starts at a random point of the recording | [`rglSound_manager::set_channel_properties_and_play`](../../linux/engine/rglSound_manager/set_channel_properties_and_play.c) |
| `0x00000008` | `sf_stream_from_hd` | Not loaded beforehand but read from the disk while it plays, for long files; its pitch is never varied. | [`rglSound_manager::read_sound`](../../linux/engine/rglSound_manager/read_sound.c), [`rglSound_manager::set_channel_properties_and_play`](../../linux/engine/rglSound_manager/set_channel_properties_and_play.c) |
| `0x000000f0` | `sf_priority_1 … sf_priority_15` | Priority `n ÷ 16`; 0 counts as 5 ÷ 16. When 100 or more sounds play, distant ones of low priority are left out. | [`rglSound::get_priority`](../../linux/engine/rglSound/get_priority.c), [`rglSound::play_sound`](../../linux/engine/rglSound/play_sound.c) |
| `0x00000f00` | `sf_vol_1 … sf_vol_15` | Volume `n ÷ 15`; 0 counts as 2 ÷ 3. | [`rglSound::get_volume`](../../linux/engine/rglSound/get_volume.c) |
| `0x000ff000` | `—` | Read by `rglSound::get_culture`, which no function calls. The culture of a recording stands in a column of its own, see [`sounds.txt`](../formats/sounds.md). | [`rglSound::get_culture`](../../linux/engine/rglSound/get_culture.c) |
| `0x00100000` | `sf_always_send_via_network` | The server sends the sound of an agent to all players; without it only to those near enough to hear it. | [`Agent::play_sound`](../../linux/game/Agent/play_sound.c) |
