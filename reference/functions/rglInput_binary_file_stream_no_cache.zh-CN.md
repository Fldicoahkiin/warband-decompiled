# `rglInput_binary_file_stream_no_cache` 的函数

**简体中文** · [English](rglInput_binary_file_stream_no_cache.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 22 个函数，其中 2 个在 macOS 版、5 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `close()` | [`0xecebb0`](../../linux/engine/rglInput_binary_file_stream_no_cache/close.c) 30 |  |  |
| `eof()` | [`0xed0ae0`](../../linux/engine/rglInput_binary_file_stream_no_cache/eof.c) 37 | [`0x10093c5da`](../../mac/engine/rglInput_binary_file_stream_no_cache/eof.c) 31 |  |
| `open(char const*)` | [`0xf06010`](../../linux/engine/rglInput_binary_file_stream_no_cache/open.c) 124 |  |  |
| `operator<<(bool const&)` | [`0xece410`](../../linux/engine/rglInput_binary_file_stream_no_cache/operator__bool_const.c) 4 |  |  |
| `operator<<(float const&)` | [`0xece420`](../../linux/engine/rglInput_binary_file_stream_no_cache/operator__float_const.c) 4 |  |  |
| `operator<<(int const&)` | [`0xece3d0`](../../linux/engine/rglInput_binary_file_stream_no_cache/operator__int_const.c) 4 |  |  |
| `operator<<(long long const&)` | [`0xece3f0`](../../linux/engine/rglInput_binary_file_stream_no_cache/operator__long_long_const.c) 4 |  |  |
| `operator<<(rglStream_manip const&)` | [`0xece3b0`](../../linux/engine/rglInput_binary_file_stream_no_cache/operator__rglStream_manip_const.c) 4 |  |  |
| `operator<<(rglString const&)` | [`0xece3c0`](../../linux/engine/rglInput_binary_file_stream_no_cache/operator__rglString_const.c) 4 |  |  |
| `operator<<(unsigned int const&)` | [`0xece3e0`](../../linux/engine/rglInput_binary_file_stream_no_cache/operator__unsigned_int_const.c) 4 |  |  |
| `operator<<(unsigned long long const&)` | [`0xece400`](../../linux/engine/rglInput_binary_file_stream_no_cache/operator__unsigned_long_long_const.c) 4 |  |  |
| `operator>>(bool&)` | [`0xed06a0`](../../linux/engine/rglInput_binary_file_stream_no_cache/operator.4.c) 34 |  | [`0x5463d0`](../../windows/engine/rglInput_binary_file_stream_no_cache/operator.2.c) 90 ? |
| `operator>>(float&)` | [`0xed0670`](../../linux/engine/rglInput_binary_file_stream_no_cache/operator.3.c) 34 |  |  |
| `operator>>(int&)` | [`0xed0730`](../../linux/engine/rglInput_binary_file_stream_no_cache/operator.7.c) 34 |  |  |
| `operator>>(long long&)` | [`0xed0760`](../../linux/engine/rglInput_binary_file_stream_no_cache/operator.8.c) 34 |  | [`0x546490`](../../windows/engine/rglInput_binary_file_stream_no_cache/operator.4.c) 33 ? |
| `operator>>(rglIO_Stream&)` | [`0xece440`](../../linux/engine/rglInput_binary_file_stream_no_cache/operator.2.c) 4 |  | [`0x53da80`](../../windows/engine/rglInput_binary_file_stream_no_cache/operator.c) 28 ? |
| `operator>>(rglStream_manip const&)` | [`0xece430`](../../linux/engine/rglInput_binary_file_stream_no_cache/operator.c) 4 |  |  |
| `operator>>(rglString&)` | [`0xed1e80`](../../linux/engine/rglInput_binary_file_stream_no_cache/operator.10.c) 193 |  |  |
| `operator>>(unsigned char&)` | [`0xed06d0`](../../linux/engine/rglInput_binary_file_stream_no_cache/operator.5.c) 34 |  |  |
| `operator>>(unsigned int&)` | [`0xed0700`](../../linux/engine/rglInput_binary_file_stream_no_cache/operator.6.c) 34 |  |  |
| `operator>>(unsigned long long&)` | [`0xed0790`](../../linux/engine/rglInput_binary_file_stream_no_cache/operator.9.c) 34 |  | [`0x546430`](../../windows/engine/rglInput_binary_file_stream_no_cache/operator.3.c) 33 ? |
| `try_open(char const*)` | [`0xf05f30`](../../linux/engine/rglInput_binary_file_stream_no_cache/try_open.c) 81 | [`0x10093c5fa`](../../mac/engine/rglInput_binary_file_stream_no_cache/try_open.c) 62 | [`0x546370`](../../windows/engine/rglInput_binary_file_stream_no_cache/try_open.c) 87 |
