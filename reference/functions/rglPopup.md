# Functions of `rglPopup`

**English** · [简体中文](rglPopup.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

3 functions, of which 2 were found on macOS and 1 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `handle_event(rglWindow_event)` | [`0xdcda50`](../../linux/engine/rglPopup/handle_event.c) 80 | [`0x100a1b34e`](../../mac/engine/rglPopup/handle_event.c) 57 | [`0x45bbd0`](../../windows/engine/rglPopup/handle_event.c) 58 |
| `~rglPopup()` | [`0xdda240`](../../linux/engine/rglPopup/destroy_rglPopup.c) 117 | [`0x100a1b328`](../../mac/engine/rglPopup/destroy_rglPopup.c) 10 ? |  |
| `~rglPopup()` | [`0xdda8a0`](../../linux/engine/rglPopup/destroy_rglPopup.2.c) 125 |  |  |
