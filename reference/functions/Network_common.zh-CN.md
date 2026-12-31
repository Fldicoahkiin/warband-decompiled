# `Network_common` 的函数

**简体中文** · [English](Network_common.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 5 个函数，其中 3 个在 macOS 版、2 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `get_minimum_event_first_sent_packet_no(int const&)` | [`0x1077450`](../../linux/game/Network_common/get_minimum_event_first_sent_packet_no.c) 105 | [`0x1008da654`](../../mac/game/Network_common/get_minimum_event_first_sent_packet_no.c) 112 |  |
| `get_num_bits_required_for_signed_amount(unsigned int)` | [`0x1077dc0`](../../linux/game/Network_common/get_num_bits_required_for_signed_amount.c) 27 |  |  |
| `get_num_bits_required_for_unsigned_amount(unsigned int)` | [`0x1077da0`](../../linux/game/Network_common/get_num_bits_required_for_unsigned_amount.c) 27 | [`0x100ab17b2`](../../mac/game/Network_common/get_num_bits_required_for_unsigned_amount.c) 28 ? | [`0x47d540`](../../windows/game/Network_common/get_num_bits_required_for_unsigned_amount.c) 22 |
| `packet_add_events(int const&, Network_buffer&, int const&, Packet_contents_rec*, double const&, short&)` | [`0x10774c0`](../../linux/game/Network_common/packet_add_events.c) 2,187 | [`0x1008da6c4`](../../mac/game/Network_common/packet_add_events.c) 1,187 | [`0x47d620`](../../windows/game/Network_common/packet_add_events.c) 1,134 |
| `packet_add_id(int const&, Network_buffer&)` | [`0x10771c0`](../../linux/game/Network_common/packet_add_id.c) 623 |  |  |
