# `rglIO_Input_binary_file_stream` 的函数

**简体中文** · [English](rglIO_Input_binary_file_stream.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 4 个函数，其中 1 个在 macOS 版、4 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `close()` | [`0xe43270`](../../linux/engine/rglIO_Input_binary_file_stream/close.c) 8 |  | [`0x57ca90`](../../windows/engine/rglIO_Input_binary_file_stream/close.c) 25 ? |
| `fail()` | [`0xe43260`](../../linux/engine/rglIO_Input_binary_file_stream/fail.c) 8 |  | [`0x4392d0`](../../windows/engine/rglIO_Input_binary_file_stream/fail.c) 8 ? |
| `open(char const*)` | [`0xe444f0`](../../linux/engine/rglIO_Input_binary_file_stream/open.c) 41 |  | [`0x53da50`](../../windows/engine/rglIO_Input_binary_file_stream/open.c) 44 |
| `try_open(char const*)` | [`0xe44a10`](../../linux/engine/rglIO_Input_binary_file_stream/try_open.c) 127 | [`0x1009819ee`](../../mac/engine/rglIO_Input_binary_file_stream/try_open.c) 116 | [`0x43b930`](../../windows/engine/rglIO_Input_binary_file_stream/try_open.c) 125 |
