# Functions of `rglCritical_section`

**English** · [简体中文](rglCritical_section.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

5 functions, of which 4 were found on macOS and 1 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `enter(bool)` | [`0xeb9c70`](../../linux/engine/rglCritical_section/enter.c) 42 | [`0x100a64712`](../../mac/engine/rglCritical_section/enter.c) 62 |  |
| `initialize()` | [`0xed4030`](../../linux/engine/rglCritical_section/initialize.c) 62 | [`0x1008e4070`](../../mac/engine/rglCritical_section/initialize.c) 64 |  |
| `is_hold()` | [`0xeb9ce0`](../../linux/engine/rglCritical_section/is_hold.c) 20 |  | [`0x46b650`](../../windows/engine/rglCritical_section/is_hold.c) 8 ? |
| `leave(bool)` | [`0xeb9cb0`](../../linux/engine/rglCritical_section/leave.c) 39 | [`0x1008df9c8`](../../mac/engine/rglCritical_section/leave.c) 21 ? |  |
| `~rglCritical_section()` | [`0xed0ea0`](../../linux/engine/rglCritical_section/destroy_rglCritical_section.c) 9 | [`0x100a006ba`](../../mac/engine/rglCritical_section/destroy_rglCritical_section.c) 15 |  |
