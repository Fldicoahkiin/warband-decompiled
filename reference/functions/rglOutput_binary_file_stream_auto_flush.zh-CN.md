# `rglOutput_binary_file_stream_auto_flush` 的函数

**简体中文** · [English](rglOutput_binary_file_stream_auto_flush.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 20 个函数，其中 2 个在 macOS 版、4 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `flush()` | [`0xece4f0`](../../linux/engine/rglOutput_binary_file_stream_auto_flush/flush.c) 3 |  |  |
| `operator<<(bool const&)` | [`0xecf4d0`](../../linux/engine/rglOutput_binary_file_stream_auto_flush/operator__bool_const.c) 53 |  |  |
| `operator<<(char const*)` | [`0xecf770`](../../linux/engine/rglOutput_binary_file_stream_auto_flush/operator__char_const.c) 217 | [`0x10093dd8c`](../../mac/engine/rglOutput_binary_file_stream_auto_flush/operator__char_const.c) 179 |  |
| `operator<<(float const&)` | [`0xecf470`](../../linux/engine/rglOutput_binary_file_stream_auto_flush/operator__float_const.c) 85 |  |  |
| `operator<<(int const&)` | [`0xecf6d0`](../../linux/engine/rglOutput_binary_file_stream_auto_flush/operator__int_const.c) 85 |  |  |
| `operator<<(long long const&)` | [`0xecf5c0`](../../linux/engine/rglOutput_binary_file_stream_auto_flush/operator__long_long_const.c) 170 |  | [`0x541d50`](../../windows/engine/rglOutput_binary_file_stream_auto_flush/operator__long_long_const.c) 58 ? |
| `operator<<(rglIO_Stream const&)` | [`0xece4e0`](../../linux/engine/rglOutput_binary_file_stream_auto_flush/operator__rglIO_Stream_const.c) 4 |  |  |
| `operator<<(rglStream_manip const&)` | [`0xece4d0`](../../linux/engine/rglOutput_binary_file_stream_auto_flush/operator__rglStream_manip_const.c) 4 |  |  |
| `operator<<(rglString const&)` | [`0xed00e0`](../../linux/engine/rglOutput_binary_file_stream_auto_flush/operator__rglString_const.c) 256 | [`0x10093dcc8`](../../mac/engine/rglOutput_binary_file_stream_auto_flush/operator__rglString_const.c) 196 | [`0x541c80`](../../windows/engine/rglOutput_binary_file_stream_auto_flush/operator__rglString_const.c) 206 |
| `operator<<(unsigned char const&)` | [`0xecf730`](../../linux/engine/rglOutput_binary_file_stream_auto_flush/operator__unsigned_char_const.c) 53 |  |  |
| `operator<<(unsigned int const&)` | [`0xecf670`](../../linux/engine/rglOutput_binary_file_stream_auto_flush/operator__unsigned_int_const.c) 85 |  | [`0x541b50`](../../windows/engine/rglOutput_binary_file_stream_auto_flush/operator__unsigned_int_const.c) 109 ? |
| `operator<<(unsigned long long const&)` | [`0xecf510`](../../linux/engine/rglOutput_binary_file_stream_auto_flush/operator__unsigned_long_long_const.c) 170 |  | [`0x541a80`](../../windows/engine/rglOutput_binary_file_stream_auto_flush/operator__unsigned_long_long_const.c) 198 ? |
| `operator>>(bool&)` | [`0xece4b0`](../../linux/engine/rglOutput_binary_file_stream_auto_flush/operator.7.c) 4 |  |  |
| `operator>>(float&)` | [`0xece4c0`](../../linux/engine/rglOutput_binary_file_stream_auto_flush/operator.8.c) 4 |  |  |
| `operator>>(int&)` | [`0xece470`](../../linux/engine/rglOutput_binary_file_stream_auto_flush/operator.3.c) 4 |  |  |
| `operator>>(long long&)` | [`0xece480`](../../linux/engine/rglOutput_binary_file_stream_auto_flush/operator.4.c) 4 |  |  |
| `operator>>(rglStream_manip const&)` | [`0xece450`](../../linux/engine/rglOutput_binary_file_stream_auto_flush/operator.c) 4 |  |  |
| `operator>>(rglString&)` | [`0xece460`](../../linux/engine/rglOutput_binary_file_stream_auto_flush/operator.2.c) 4 |  |  |
| `operator>>(unsigned int&)` | [`0xece4a0`](../../linux/engine/rglOutput_binary_file_stream_auto_flush/operator.6.c) 4 |  |  |
| `operator>>(unsigned long long&)` | [`0xece490`](../../linux/engine/rglOutput_binary_file_stream_auto_flush/operator.5.c) 4 |  |  |
