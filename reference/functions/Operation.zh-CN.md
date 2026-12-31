# `Operation` 的函数

**简体中文** · [English](Operation.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 3 个函数，其中 2 个在 macOS 版、2 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `evaluate_param(long long const*, int const&, int&)` | [`0x1029ea0`](../../linux/game/Operation/evaluate_param.c) 125 | [`0x100ab8012`](../../mac/game/Operation/evaluate_param.c) 157 | [`0x51b8f0`](../../windows/game/Operation/evaluate_param.c) 160 |
| `run(long long*, int const&, int&)` | [`0x102b050`](../../linux/game/Operation/run.c) 170,570 | [`0x100ab80b0`](../../mac/game/Operation/run.c) 179,902 | [`0x51c890`](../../windows/game/Operation/run.c) 132,767 |
| `set_param(long long*, long long const&)` | [`0x1029dc0`](../../linux/game/Operation/set_param.c) 175 |  |  |
