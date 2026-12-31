# `rglSound` 的函数

**简体中文** · [English](rglSound.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 8 个函数，其中 1 个在 macOS 版、4 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `get_culture() const` | [`0xdeb700`](../../linux/engine/rglSound/get_culture.c) 12 |  |  |
| `get_duration() const` | [`0xdeb690`](../../linux/engine/rglSound/get_duration.c) 6 |  |  |
| `get_frequency() const` | [`0xdeb6b0`](../../linux/engine/rglSound/get_frequency.c) 9 |  |  |
| `get_num_sample_points() const` | [`0xdeb6a0`](../../linux/engine/rglSound/get_num_sample_points.c) 7 |  |  |
| `get_priority() const` | [`0xdeb470`](../../linux/engine/rglSound/get_priority.c) 42 |  | [`0x450520`](../../windows/engine/rglSound/get_priority.c) 39 |
| `get_volume() const` | [`0xdeb6c0`](../../linux/engine/rglSound/get_volume.c) 42 |  | [`0x450580`](../../windows/engine/rglSound/get_volume.c) 39 |
| `play_sound(rglSound_properties*) const` | [`0xdeb4b0`](../../linux/engine/rglSound/play_sound.c) 456 | [`0x100a07f18`](../../mac/engine/rglSound/play_sound.c) 732 | [`0x4505c0`](../../windows/engine/rglSound/play_sound.c) 392 |
| `rglSound()` | [`0xdeb440`](../../linux/engine/rglSound/rglSound.c) 45 |  | [`0x4504f0`](../../windows/engine/rglSound/rglSound.c) 37 ? |
