# Functions of `Trigger`

**English** · [简体中文](Trigger.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

2 functions, of which 2 were found on macOS and 2 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `read(rglIO_Stream&, char const*, int)` | [`0xeddd70`](../../linux/game/Trigger/read.c) 327 | [`0x1009e0690`](../../mac/game/Trigger/read.c) 731 | [`0x571fc0`](../../windows/game/Trigger/read.c) 238 |
| `tick(int)` | [`0xedded0`](../../linux/game/Trigger/tick.c) 446 | [`0x1008e41fe`](../../mac/game/Trigger/tick.c) 534 | [`0x488440`](../../windows/game/Trigger/tick.c) 472 ? |
