# `rglIO_binary_stream` 的函数

**简体中文** · [English](rglIO_binary_stream.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 25 个函数，其中 0 个在 macOS 版、12 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `operator<<(bool const&)` | [`0xe44350`](../../linux/engine/rglIO_binary_stream/operator__bool_const.c) 26 |  | [`0x43b720`](../../windows/engine/rglIO_binary_stream/operator__bool_const.c) 64 |
| `operator<<(char const*)` | [`0xe44470`](../../linux/engine/rglIO_binary_stream/operator__char_const.c) 115 |  |  |
| `operator<<(float const&)` | [`0xe44310`](../../linux/engine/rglIO_binary_stream/operator__float_const.c) 26 |  |  |
| `operator<<(int const&)` | [`0xe44330`](../../linux/engine/rglIO_binary_stream/operator__int_const.c) 26 |  | [`0x43b700`](../../windows/engine/rglIO_binary_stream/operator__int_const.c) 27 |
| `operator<<(long long const&)` | [`0xe443b0`](../../linux/engine/rglIO_binary_stream/operator__long_long_const.c) 26 |  | [`0x43b6c0`](../../windows/engine/rglIO_binary_stream/operator__long_long_const.c) 27 |
| `operator<<(rglIO_Stream const&)` | [`0xe44a90`](../../linux/engine/rglIO_binary_stream/operator__rglIO_Stream_const.c) 144 |  | [`0x43b890`](../../windows/engine/rglIO_binary_stream/operator__rglIO_Stream_const.c) 70 |
| `operator<<(rglStream_manip const&)` | [`0xe43170`](../../linux/engine/rglIO_binary_stream/operator__rglStream_manip_const.c) 4 |  | [`0x43b610`](../../windows/engine/rglIO_binary_stream/operator__rglStream_manip_const.c) 83 ? |
| `operator<<(rglString const&)` | [`0xe443f0`](../../linux/engine/rglIO_binary_stream/operator__rglString_const.c) 126 |  |  |
| `operator<<(unsigned char const&)` | [`0xe443d0`](../../linux/engine/rglIO_binary_stream/operator__unsigned_char_const.c) 26 |  |  |
| `operator<<(unsigned int const&)` | [`0xe442f0`](../../linux/engine/rglIO_binary_stream/operator__unsigned_int_const.c) 26 |  | [`0x43b6e0`](../../windows/engine/rglIO_binary_stream/operator__unsigned_int_const.c) 27 |
| `operator<<(unsigned long const&)` | [`0xe44370`](../../linux/engine/rglIO_binary_stream/operator__unsigned_long_const.c) 26 |  |  |
| `operator<<(unsigned long long const&)` | [`0xe44390`](../../linux/engine/rglIO_binary_stream/operator__unsigned_long_long_const.c) 26 |  | [`0x43b670`](../../windows/engine/rglIO_binary_stream/operator__unsigned_long_long_const.c) 70 |
| `operator>>(bool&)` | [`0xe445a0`](../../linux/engine/rglIO_binary_stream/operator.6.c) 31 |  | [`0x43b760`](../../windows/engine/rglIO_binary_stream/operator.c) 70 ? |
| `operator>>(float&)` | [`0xe44560`](../../linux/engine/rglIO_binary_stream/operator.4.c) 30 |  |  |
| `operator>>(int&)` | [`0xe44540`](../../linux/engine/rglIO_binary_stream/operator.3.c) 30 |  |  |
| `operator>>(long long&)` | [`0xe445e0`](../../linux/engine/rglIO_binary_stream/operator.8.c) 32 |  | [`0x43b860`](../../windows/engine/rglIO_binary_stream/operator.3.c) 40 |
| `operator>>(rglIO_Stream&)` | [`0xe44bc0`](../../linux/engine/rglIO_binary_stream/operator.10.c) 149 |  |  |
| `operator>>(rglStream_manip const&)` | [`0xe43180`](../../linux/engine/rglIO_binary_stream/operator.c) 4 |  |  |
| `operator>>(rglString&)` | [`0xe44710`](../../linux/engine/rglIO_binary_stream/operator.9.c) 111 |  |  |
| `operator>>(unsigned char&)` | [`0xe44580`](../../linux/engine/rglIO_binary_stream/operator.5.c) 31 |  |  |
| `operator>>(unsigned int&)` | [`0xe44520`](../../linux/engine/rglIO_binary_stream/operator.2.c) 30 |  |  |
| `operator>>(unsigned long long&)` | [`0xe445c0`](../../linux/engine/rglIO_binary_stream/operator.7.c) 32 |  | [`0x43b820`](../../windows/engine/rglIO_binary_stream/operator.2.c) 31 |
| `seek_forward(int)` | [`0xe43190`](../../linux/engine/rglIO_binary_stream/seek_forward.c) 7 |  | [`0x43b7e0`](../../windows/engine/rglIO_binary_stream/seek_forward.c) 50 ? |
| `seek_forward_string()` | [`0xe431a0`](../../linux/engine/rglIO_binary_stream/seek_forward_string.c) 75 |  | [`0x43b7c0`](../../windows/engine/rglIO_binary_stream/seek_forward_string.c) 31 ? |
| `seek_forward_string(int)` | [`0xe431f0`](../../linux/engine/rglIO_binary_stream/seek_forward_string.2.c) 105 |  |  |
