# 声音标志

[English](sound_flags.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

在 [`sounds.txt`](../formats/sounds.zh-CN.md) 里用两次：每个文件一次，每个声音一次。

| 值 | 名字 | 含义 | 函数 |
|---|---|---|---|
| `0x00000001` | `sf_2d` | 不分位置，音量处处相同。写在声音文件那一栏时，决定按平面还是按有位置的声音载入。 | [`rglSound::play_sound`](../../linux/engine/rglSound/play_sound.c), [`rglSound_manager::read_sound`](../../linux/engine/rglSound_manager/read_sound.c), [`rglSound_manager::set_channel_properties_and_play`](../../linux/engine/rglSound_manager/set_channel_properties_and_play.c) |
| `0x00000002` | `sf_looping` | 循环播放，直到被停止。与 `sf_2d` 一样，不因为开始时离得远而被略过。 | [`rglSound::play_sound`](../../linux/engine/rglSound/play_sound.c) |
| `0x00000004` | `sf_start_at_random_pos` | 从录音的随机位置开始 | [`rglSound_manager::set_channel_properties_and_play`](../../linux/engine/rglSound_manager/set_channel_properties_and_play.c) |
| `0x00000008` | `sf_stream_from_hd` | 不预先载入，边播放边从硬盘读，用于长文件；不会改变音高。 | [`rglSound_manager::read_sound`](../../linux/engine/rglSound_manager/read_sound.c), [`rglSound_manager::set_channel_properties_and_play`](../../linux/engine/rglSound_manager/set_channel_properties_and_play.c) |
| `0x000000f0` | `sf_priority_1 … sf_priority_15` | 优先级 `n ÷ 16`，0 按 5 ÷ 16 算。同时播放的声音达到 100 个时，略过远处优先级低的。 | [`rglSound::get_priority`](../../linux/engine/rglSound/get_priority.c), [`rglSound::play_sound`](../../linux/engine/rglSound/play_sound.c) |
| `0x00000f00` | `sf_vol_1 … sf_vol_15` | 音量 `n ÷ 15`，0 按 2 ÷ 3 算。 | [`rglSound::get_volume`](../../linux/engine/rglSound/get_volume.c) |
| `0x000ff000` | `—` | 由 `rglSound::get_culture` 读取，但没有函数调用它。录音所属的文化另有一栏，见 [`sounds.txt`](../formats/sounds.zh-CN.md)。 | [`rglSound::get_culture`](../../linux/engine/rglSound/get_culture.c) |
| `0x00100000` | `sf_always_send_via_network` | 服务器把单位发出的声音发给所有玩家；没有它时只发给离得够近的。 | [`Agent::play_sound`](../../linux/game/Agent/play_sound.c) |
