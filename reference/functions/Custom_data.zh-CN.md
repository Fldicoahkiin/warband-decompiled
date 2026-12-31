# `Custom_data` 的函数

**简体中文** · [English](Custom_data.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md) · [这个类的数据](../classes/Custom_data.zh-CN.md)

共 3 个函数，其中 3 个在 macOS 版、1 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `ensure_size(int const&)` | [`0x1056410`](../../linux/game/Custom_data/ensure_size.c) 761 | [`0x100ab7e0a`](../../mac/game/Custom_data/ensure_size.c) 289 | [`0x54e770`](../../windows/game/Custom_data/ensure_size.c) 261 |
| `load_state(rglIO_Stream&)` | [`0xedc080`](../../linux/game/Custom_data/load_state.c) 457 | [`0x1009dfbae`](../../mac/game/Custom_data/load_state.c) 111 |  |
| `save_state(rglIO_Stream&) const` | [`0xedbff0`](../../linux/game/Custom_data/save_state.c) 142 | [`0x10093c13e`](../../mac/game/Custom_data/save_state.c) 139 ? |  |
