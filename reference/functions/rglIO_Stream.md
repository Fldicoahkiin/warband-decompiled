# Functions of `rglIO_Stream`

**English** · [简体中文](rglIO_Stream.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

10 functions, of which 0 were found on macOS and 5 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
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
