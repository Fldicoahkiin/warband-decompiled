# Functions of `Network_common`

**English** · [简体中文](Network_common.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

5 functions, of which 3 were found on macOS and 2 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `get_minimum_event_first_sent_packet_no(int const&)` | [`0x1077450`](../../linux/game/Network_common/get_minimum_event_first_sent_packet_no.c) 105 | [`0x1008da654`](../../mac/game/Network_common/get_minimum_event_first_sent_packet_no.c) 112 |  |
| `get_num_bits_required_for_signed_amount(unsigned int)` | [`0x1077dc0`](../../linux/game/Network_common/get_num_bits_required_for_signed_amount.c) 27 |  |  |
| `get_num_bits_required_for_unsigned_amount(unsigned int)` | [`0x1077da0`](../../linux/game/Network_common/get_num_bits_required_for_unsigned_amount.c) 27 | [`0x100ab17b2`](../../mac/game/Network_common/get_num_bits_required_for_unsigned_amount.c) 28 ? | [`0x47d540`](../../windows/game/Network_common/get_num_bits_required_for_unsigned_amount.c) 22 |
| `packet_add_events(int const&, Network_buffer&, int const&, Packet_contents_rec*, double const&, short&)` | [`0x10774c0`](../../linux/game/Network_common/packet_add_events.c) 2,187 | [`0x1008da6c4`](../../mac/game/Network_common/packet_add_events.c) 1,187 | [`0x47d620`](../../windows/game/Network_common/packet_add_events.c) 1,134 |
| `packet_add_id(int const&, Network_buffer&)` | [`0x10771c0`](../../linux/game/Network_common/packet_add_id.c) 623 |  |  |
