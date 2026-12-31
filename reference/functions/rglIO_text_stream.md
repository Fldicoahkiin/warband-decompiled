# Functions of `rglIO_text_stream`

**English** · [简体中文](rglIO_text_stream.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

24 functions, of which 9 were found on macOS and 15 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `check_has_tokens()` | [`0xed4070`](../../linux/engine/rglIO_text_stream/check_has_tokens.c) 47 |  |  |
| `operator<<(bool const&)` | [`0xe43de0`](../../linux/engine/rglIO_text_stream/operator__bool_const.c) 163 | [`0x10096d18a`](../../mac/engine/rglIO_text_stream/operator__bool_const.c) 167 | [`0x439430`](../../windows/engine/rglIO_text_stream/operator__bool_const.c) 94 ? |
| `operator<<(char const*)` | [`0xe43c80`](../../linux/engine/rglIO_text_stream/operator__char_const.c) 155 | [`0x1008e045c`](../../mac/engine/rglIO_text_stream/operator__char_const.c) 197 | [`0x4397a0`](../../windows/engine/rglIO_text_stream/operator__char_const.c) 104 |
| `operator<<(float const&)` | [`0xe461f0`](../../linux/engine/rglIO_text_stream/operator__float_const.c) 162 | [`0x10096d232`](../../mac/engine/rglIO_text_stream/operator__float_const.c) 187 |  |
| `operator<<(int const&)` | [`0xe44050`](../../linux/engine/rglIO_text_stream/operator__int_const.c) 194 |  | [`0x4395d0`](../../windows/engine/rglIO_text_stream/operator__int_const.c) 239 ? |
| `operator<<(long long const&)` | [`0xe43b00`](../../linux/engine/rglIO_text_stream/operator__long_long_const.c) 355 |  | [`0x439490`](../../windows/engine/rglIO_text_stream/operator__long_long_const.c) 149 ? |
| `operator<<(rglIO_Stream const&)` | [`0xe43ea0`](../../linux/engine/rglIO_text_stream/operator__rglIO_Stream_const.c) 177 |  | [`0x439d00`](../../windows/engine/rglIO_text_stream/operator__rglIO_Stream_const.c) 118 ? |
| `operator<<(rglStream_manip const&)` | [`0xe43280`](../../linux/engine/rglIO_text_stream/operator__rglStream_manip_const.c) 4 |  | [`0x439890`](../../windows/engine/rglIO_text_stream/operator__rglStream_manip_const.c) 127 ? |
| `operator<<(rglString const&)` | [`0xe43d40`](../../linux/engine/rglIO_text_stream/operator__rglString_const.c) 136 | [`0x1008df926`](../../mac/engine/rglIO_text_stream/operator__rglString_const.c) 162 | [`0x439810`](../../windows/engine/rglIO_text_stream/operator__rglString_const.c) 119 |
| `operator<<(unsigned char const&)` | [`0xe44210`](../../linux/engine/rglIO_text_stream/operator__unsigned_char_const.c) 195 |  | [`0x4396d0`](../../windows/engine/rglIO_text_stream/operator__unsigned_char_const.c) 196 ? |
| `operator<<(unsigned int const&)` | [`0xe43f70`](../../linux/engine/rglIO_text_stream/operator__unsigned_int_const.c) 194 |  |  |
| `operator<<(unsigned long const&)` | [`0xe44130`](../../linux/engine/rglIO_text_stream/operator__unsigned_long_const.c) 194 |  |  |
| `operator<<(unsigned long long const&)` | [`0xe439b0`](../../linux/engine/rglIO_text_stream/operator__unsigned_long_long_const.c) 290 |  | [`0x4393b0`](../../windows/engine/rglIO_text_stream/operator__unsigned_long_long_const.c) 117 ? |
| `operator>>(bool&)` | [`0xe454d0`](../../linux/engine/rglIO_text_stream/operator.6.c) 160 |  | [`0x439910`](../../windows/engine/rglIO_text_stream/operator.c) 160 |
| `operator>>(float&)` | [`0xe45380`](../../linux/engine/rglIO_text_stream/operator.4.c) 162 | [`0x1009242d8`](../../mac/engine/rglIO_text_stream/operator.5.c) 125 |  |
| `operator>>(int&)` | [`0xe45640`](../../linux/engine/rglIO_text_stream/operator.8.c) 243 | [`0x100923f78`](../../mac/engine/rglIO_text_stream/operator.2.c) 182 |  |
| `operator>>(long long&)` | [`0xe45840`](../../linux/engine/rglIO_text_stream/operator.10.c) 258 | [`0x10092402e`](../../mac/engine/rglIO_text_stream/operator.3.c) 206 | [`0x439a90`](../../windows/engine/rglIO_text_stream/operator.3.c) 221 |
| `operator>>(rglIO_Stream&)` | [`0xe44c60`](../../linux/engine/rglIO_text_stream/operator.3.c) 193 |  |  |
| `operator>>(rglStream_manip const&)` | [`0xe43290`](../../linux/engine/rglIO_text_stream/operator.c) 4 |  | [`0x439c90`](../../windows/engine/rglIO_text_stream/operator.6.c) 105 ? |
| `operator>>(rglString&)` | [`0xe44600`](../../linux/engine/rglIO_text_stream/operator.2.c) 228 | [`0x100923e14`](../../mac/engine/rglIO_text_stream/operator.c) 208 | [`0x439c20`](../../windows/engine/rglIO_text_stream/operator.5.c) 110 |
| `operator>>(unsigned char&)` | [`0xe45430`](../../linux/engine/rglIO_text_stream/operator.5.c) 157 |  | [`0x439b70`](../../windows/engine/rglIO_text_stream/operator.4.c) 162 |
| `operator>>(unsigned int&)` | [`0xe45740`](../../linux/engine/rglIO_text_stream/operator.9.c) 243 | [`0x1009240fc`](../../mac/engine/rglIO_text_stream/operator.4.c) 182 |  |
| `operator>>(unsigned long long&)` | [`0xe45570`](../../linux/engine/rglIO_text_stream/operator.7.c) 206 |  | [`0x4399b0`](../../windows/engine/rglIO_text_stream/operator.2.c) 105 |
| `~rglIO_text_stream()` | [`0xecec40`](../../linux/engine/rglIO_text_stream/destroy_rglIO_text_stream.c) 33 |  |  |
