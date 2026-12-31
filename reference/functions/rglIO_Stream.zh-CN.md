# `rglIO_Stream` 的函数

**简体中文** · [English](rglIO_Stream.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 10 个函数，其中 0 个在 macOS 版、5 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `clear()` | [`0xe449f0`](../../linux/engine/rglIO_Stream/clear.c) 25 |  | [`0x4044f0`](../../windows/engine/rglIO_Stream/clear.c) 22 |
| `eof()` | [`0xe43100`](../../linux/engine/rglIO_Stream/eof.c) 16 |  | [`0x4392b0`](../../windows/engine/rglIO_Stream/eof.c) 13 ? |
| `flush()` | [`0xe43130`](../../linux/engine/rglIO_Stream/flush.c) 3 |  | [`0x43b7b0`](../../windows/engine/rglIO_Stream/flush.c) 13 ? |
| `get_auto_flush()` | [`0xe43120`](../../linux/engine/rglIO_Stream/get_auto_flush.c) 8 |  |  |
| `reset_to_buffer_start()` | [`0xe449e0`](../../linux/engine/rglIO_Stream/reset_to_buffer_start.c) 12 |  | [`0x439280`](../../windows/engine/rglIO_Stream/reset_to_buffer_start.c) 11 |
| `rglIO_Stream()` | [`0xe997e0`](../../linux/engine/rglIO_Stream/rglIO_Stream.c) 81 |  |  |
| `seek_forward(int)` | [`0xe43140`](../../linux/engine/rglIO_Stream/seek_forward.c) 2 |  |  |
| `seek_forward_string()` | [`0xe43150`](../../linux/engine/rglIO_Stream/seek_forward_string.c) 2 |  |  |
| `seek_forward_string(int)` | [`0xe43160`](../../linux/engine/rglIO_Stream/seek_forward_string.2.c) 2 |  |  |
| `set_auto_flush(bool)` | [`0xe43110`](../../linux/engine/rglIO_Stream/set_auto_flush.c) 8 |  | [`0x4392c0`](../../windows/engine/rglIO_Stream/set_auto_flush.c) 7 ? |
