# Functions of `Operation`

**English** · [简体中文](Operation.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

3 functions, of which 2 were found on macOS and 2 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `evaluate_param(long long const*, int const&, int&)` | [`0x1029ea0`](../../linux/game/Operation/evaluate_param.c) 125 | [`0x100ab8012`](../../mac/game/Operation/evaluate_param.c) 157 | [`0x51b8f0`](../../windows/game/Operation/evaluate_param.c) 160 |
| `run(long long*, int const&, int&)` | [`0x102b050`](../../linux/game/Operation/run.c) 170,570 | [`0x100ab80b0`](../../mac/game/Operation/run.c) 179,902 | [`0x51c890`](../../windows/game/Operation/run.c) 132,767 |
| `set_param(long long*, long long const&)` | [`0x1029dc0`](../../linux/game/Operation/set_param.c) 175 |  |  |
