# Functions of `Network_buffer`

**English** · [简体中文](Network_buffer.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

21 functions, of which 12 were found on macOS and 16 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `append_event(MPL_event const&, unsigned int const&, unsigned int const&, Packet_contents_rec*)` | [`0xead770`](../../linux/game/Network_buffer/append_event.c) 1,055 | [`0x1008ef74c`](../../mac/game/Network_buffer/append_event.c) 435 |  |
| `append_float(float const&, int const&, float const&, float const&)` | [`0x1026ff0`](../../linux/game/Network_buffer/append_float.c) 282 | [`0x1008eb74c`](../../mac/game/Network_buffer/append_float.c) 446 | [`0x46dc90`](../../windows/game/Network_buffer/append_float.c) 235 |
| `append_int(int const&, int const&, int const&)` | [`0xe85180`](../../linux/game/Network_buffer/append_int.c) 477 | [`0x1008e7a92`](../../mac/game/Network_buffer/append_int.c) 355 | [`0x47d4a0`](../../windows/game/Network_buffer/append_int.c) 156 ? |
| `append_matrix_frame(rglMatrix_frame const&, int const&, float const&, float const&, int const&, float const&, float const&)` | [`0x10272e0`](../../linux/game/Network_buffer/append_matrix_frame.c) 1,598 | [`0x1008ed268`](../../mac/game/Network_buffer/append_matrix_frame.c) 1,676 | [`0x488b10`](../../windows/game/Network_buffer/append_matrix_frame.c) 435 |
| `append_position(int const&, rglVec3 const&, int const&, float const&, float const&)` | [`0xeae040`](../../linux/game/Network_buffer/append_position.c) 936 | [`0x1008ec11c`](../../mac/game/Network_buffer/append_position.c) 769 |  |
| `append_string(rglString const&, int const&)` | [`0x1027120`](../../linux/game/Network_buffer/append_string.c) 402 | [`0x1008e772c`](../../mac/game/Network_buffer/append_string.c) 836 | [`0x488930`](../../windows/game/Network_buffer/append_string.c) 328 |
| `append_table_index_adder(int const&)` | [`0xe84f10`](../../linux/game/Network_buffer/append_table_index_adder.c) 597 |  | [`0x46d930`](../../windows/game/Network_buffer/append_table_index_adder.c) 240 |
| `append_uint(unsigned int const&, int const&, int const&)` | [`0xe9b860`](../../linux/game/Network_buffer/append_uint.c) 479 | [`0x1008dac90`](../../mac/game/Network_buffer/append_uint.c) 359 | [`0x46dc10`](../../windows/game/Network_buffer/append_uint.c) 121 |
| `append_uint16(unsigned short const&, int const&, int const&)` | [`0xe9b670`](../../linux/game/Network_buffer/append_uint16.c) 479 | [`0x1008da49c`](../../mac/game/Network_buffer/append_uint16.c) 296 | [`0x46db60`](../../windows/game/Network_buffer/append_uint16.c) 168 |
| `append_uint64(unsigned long long const&, int const&)` | [`0x1026ea0`](../../linux/game/Network_buffer/append_uint64.c) 322 |  | [`0x46d5e0`](../../windows/game/Network_buffer/append_uint64.c) 203 |
| `append_vec3(rglVec3 const&, int const&, float const&, float const&)` | [`0xe9ba50`](../../linux/game/Network_buffer/append_vec3.c) 932 |  | [`0x46dd80`](../../windows/game/Network_buffer/append_vec3.c) 233 |
| `get_event_size_in_bits(MPL_event const&) const` | [`0xeadbb0`](../../linux/game/Network_buffer/get_event_size_in_bits.c) 10 |  | [`0x47d1f0`](../../windows/game/Network_buffer/get_event_size_in_bits.c) 16 ? |
| `Network_buffer(Network_buffer const&, unsigned int const&, unsigned short const&)` | [`0xeadbc0`](../../linux/game/Network_buffer/Network_buffer.c) 1,124 | [`0x1008ef900`](../../mac/game/Network_buffer/Network_buffer.c) 438 | [`0x47d310`](../../windows/game/Network_buffer/Network_buffer.c) 392 |
| `read_float(int const&, float const&, float const&)` | [`0xe9c260`](../../linux/game/Network_buffer/read_float.c) 236 |  |  |
| `read_int(int const&, int const&)` | [`0xe9bfd0`](../../linux/game/Network_buffer/read_int.c) 300 | [`0x100a10e24`](../../mac/game/Network_buffer/read_int.c) 286 | [`0x46e0a0`](../../windows/game/Network_buffer/read_int.c) 143 |
| `read_matrix_frame(int const&, float const&, float const&, int const&, float const&, float const&)` | [`0xe9c6a0`](../../linux/game/Network_buffer/read_matrix_frame.c) 1,035 |  | [`0x46e610`](../../windows/game/Network_buffer/read_matrix_frame.c) 523 |
| `read_position(int const&, int const&, float const&, float const&)` | [`0xeae410`](../../linux/game/Network_buffer/read_position.c) 920 | [`0x1008efab6`](../../mac/game/Network_buffer/read_position.c) 888 |  |
| `read_uint(int const&, int const&)` | [`0xe9bef0`](../../linux/game/Network_buffer/read_uint.c) 198 | [`0x100a10f42`](../../mac/game/Network_buffer/read_uint.c) 487 | [`0x46d880`](../../windows/game/Network_buffer/read_uint.c) 176 |
| `read_uint16(int const&, int const&)` | [`0xe9be20`](../../linux/game/Network_buffer/read_uint16.c) 192 |  | [`0x46df40`](../../windows/game/Network_buffer/read_uint16.c) 99 ? |
| `read_uint64(int const&)` | [`0xe9c110`](../../linux/game/Network_buffer/read_uint64.c) 321 |  |  |
| `read_vec3(int const&, float const&, float const&)` | [`0xe9c360`](../../linux/game/Network_buffer/read_vec3.c) 795 |  | [`0x46e220`](../../windows/game/Network_buffer/read_vec3.c) 290 |
