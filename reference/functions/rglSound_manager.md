# Functions of `rglSound_manager`

**English** · [简体中文](rglSound_manager.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

31 functions, of which 6 were found on macOS and 29 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `channel_callback(FMOD_CHANNEL*, FMOD_CHANNEL_CALLBACKTYPE, void*, void*)` | [`0xe22260`](../../linux/engine/rglSound_manager/channel_callback.c) 117 | [`0x100aad67e`](../../mac/engine/rglSound_manager/channel_callback.c) 92 | [`0x451120`](../../windows/engine/rglSound_manager/channel_callback.c) 65 |
| `check_music()` | [`0xe235b0`](../../linux/engine/rglSound_manager/check_music.c) 2,443 |  | [`0x451170`](../../windows/engine/rglSound_manager/check_music.c) 1,581 |
| `check_streams()` | [`0xe24460`](../../linux/engine/rglSound_manager/check_streams.c) 537 |  | [`0x451970`](../../windows/engine/rglSound_manager/check_streams.c) 454 |
| `close()` | [`0xe23f90`](../../linux/engine/rglSound_manager/close.c) 12 |  | [`0x450930`](../../windows/engine/rglSound_manager/close.c) 13 |
| `get_channel_with_index(int const&)` | [`0xe23120`](../../linux/engine/rglSound_manager/get_channel_with_index.c) 67 |  | [`0x450870`](../../windows/engine/rglSound_manager/get_channel_with_index.c) 31 ? |
| `get_listener_frame()` | [`0xe24010`](../../linux/engine/rglSound_manager/get_listener_frame.c) 8 |  | [`0x4509a0`](../../windows/engine/rglSound_manager/get_listener_frame.c) 7 ? |
| `get_number_of_active_channels()` | [`0xe22db0`](../../linux/engine/rglSound_manager/get_number_of_active_channels.c) 67 |  | [`0x4507a0`](../../windows/engine/rglSound_manager/get_number_of_active_channels.c) 22 |
| `get_sound(int const&)` | [`0xe240c0`](../../linux/engine/rglSound_manager/get_sound.c) 12 |  | [`0x451110`](../../windows/engine/rglSound_manager/get_sound.c) 15 ? |
| `init_audio_device(unsigned int)` | [`0xe22580`](../../linux/engine/rglSound_manager/init_audio_device.c) 1,663 | [`0x100aacff6`](../../mac/engine/rglSound_manager/init_audio_device.c) 783 | [`0x4509b0`](../../windows/engine/rglSound_manager/init_audio_device.c) 552 |
| `initialize()` | [`0xe22c50`](../../linux/engine/rglSound_manager/initialize.c) 255 |  | [`0x450be0`](../../windows/engine/rglSound_manager/initialize.c) 129 |
| `load_sound(rglString const&, bool)` | [`0xe24950`](../../linux/engine/rglSound_manager/load_sound.c) 262 |  | [`0x452040`](../../windows/engine/rglSound_manager/load_sound.c) 231 |
| `play_sound(int, rglSound_properties const&)` | [`0xe243a0`](../../linux/engine/rglSound_manager/play_sound.2.c) 173 |  | [`0x4518f0`](../../windows/engine/rglSound_manager/play_sound.2.c) 121 |
| `play_sound(rglString const&, rglSound_properties const&)` | [`0xe22fd0`](../../linux/engine/rglSound_manager/play_sound.c) 294 |  | [`0x450df0`](../../windows/engine/rglSound_manager/play_sound.c) 229 |
| `read_sound(rglIO_Stream&, rglString const&, int const&)` | [`0xe24a70`](../../linux/engine/rglSound_manager/read_sound.c) 998 |  | [`0x452130`](../../windows/engine/rglSound_manager/read_sound.c) 804 |
| `read_track(rglIO_Stream&, rglString const&)` | [`0xe24eb0`](../../linux/engine/rglSound_manager/read_track.c) 188 |  | [`0x451fb0`](../../windows/engine/rglSound_manager/read_track.c) 144 |
| `reset()` | [`0xe231f0`](../../linux/engine/rglSound_manager/reset.c) 267 |  | [`0x450ee0`](../../windows/engine/rglSound_manager/reset.c) 197 |
| `rglSound_manager()` | [`0xe23300`](../../linux/engine/rglSound_manager/rglSound_manager.c) 305 |  | [`0x451eb0`](../../windows/engine/rglSound_manager/rglSound_manager.c) 254 |
| `set_channel_position(int const&, rglVec3 const&)` | [`0xe23170`](../../linux/engine/rglSound_manager/set_channel_position.c) 114 | [`0x100aad6ee`](../../mac/engine/rglSound_manager/set_channel_position.c) 76 | [`0x450890`](../../windows/engine/rglSound_manager/set_channel_position.c) 73 |
| `set_channel_properties_and_play(FMOD::Channel*, rglSound_properties const&)` | [`0xe241e0`](../../linux/engine/rglSound_manager/set_channel_properties_and_play.c) 429 | [`0x100aad51c`](../../mac/engine/rglSound_manager/set_channel_properties_and_play.c) 353 | [`0x4517a0`](../../windows/engine/rglSound_manager/set_channel_properties_and_play.c) 322 |
| `set_listener_frame(rglMatrix_frame const&)` | [`0xe22fb0`](../../linux/engine/rglSound_manager/set_listener_frame.c) 17 |  |  |
| `set_mood(int)` | [`0xe234c0`](../../linux/engine/rglSound_manager/set_mood.c) 4 |  | [`0x450920`](../../windows/engine/rglSound_manager/set_mood.c) 10 ? |
| `sound_get_defaults(int const&, float*, float*, float*, int*)` | [`0xe24020`](../../linux/engine/rglSound_manager/sound_get_defaults.c) 34 |  | [`0x451080`](../../windows/engine/rglSound_manager/sound_get_defaults.c) 24 |
| `sound_get_length(int const&)` | [`0xe24070`](../../linux/engine/rglSound_manager/sound_get_length.c) 79 |  | [`0x4510e0`](../../windows/engine/rglSound_manager/sound_get_length.c) 35 ? |
| `sound_set_defaults(int const&, float, float, float, int)` | [`0xe24050`](../../linux/engine/rglSound_manager/sound_set_defaults.c) 21 |  | [`0x4510a0`](../../windows/engine/rglSound_manager/sound_set_defaults.c) 55 |
| `start_track(int, int const&)` | [`0xe234d0`](../../linux/engine/rglSound_manager/start_track.c) 204 | [`0x100aad73a`](../../mac/engine/rglSound_manager/start_track.c) 186 | [`0x450fb0`](../../windows/engine/rglSound_manager/start_track.c) 195 |
| `stop_all_music()` | [`0xe23fa0`](../../linux/engine/rglSound_manager/stop_all_music.c) 98 |  | [`0x450940`](../../windows/engine/rglSound_manager/stop_all_music.c) 85 |
| `stop_all_sounds(bool)` | [`0xe22e00`](../../linux/engine/rglSound_manager/stop_all_sounds.c) 409 | [`0x100aad306`](../../mac/engine/rglSound_manager/stop_all_sounds.c) 281 | [`0x450ca0`](../../windows/engine/rglSound_manager/stop_all_sounds.c) 322 |
| `stop_current_track(int)` | [`0xe23480`](../../linux/engine/rglSound_manager/stop_current_track.c) 62 |  | [`0x4508e0`](../../windows/engine/rglSound_manager/stop_current_track.c) 49 |
| `stop_sound(int)` | [`0xe22d60`](../../linux/engine/rglSound_manager/stop_sound.c) 70 |  | [`0x450c70`](../../windows/engine/rglSound_manager/stop_sound.c) 35 |
| `tick()` | [`0xe24690`](../../linux/engine/rglSound_manager/tick.c) 666 |  | [`0x451b40`](../../windows/engine/rglSound_manager/tick.c) 524 |
| `~rglSound_manager()` | [`0xe240d0`](../../linux/engine/rglSound_manager/destroy_rglSound_manager.c) 267 |  |  |
