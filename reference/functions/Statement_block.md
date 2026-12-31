# Functions of `Statement_block`

**English** · [简体中文](Statement_block.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

8 functions, of which 4 were found on macOS and 7 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `check_loop_condition(long long const*, Try_stack&)` | [`0x102a690`](../../linux/game/Statement_block/check_loop_condition.c) 370 | [`0x100ae95be`](../../mac/game/Statement_block/check_loop_condition.c) 296 | [`0x51c150`](../../windows/game/Statement_block/check_loop_condition.c) 391 |
| `create_debug_text(long long const*, int, bool, int&, int&)` | [`0x1029f40`](../../linux/game/Statement_block/create_debug_text.c) 1,588 |  | [`0x51b9c0`](../../windows/game/Statement_block/create_debug_text.c) 1,255 |
| `do_end_try(long long*, Try_stack&, int&)` | [`0x102a820`](../../linux/game/Statement_block/do_end_try.c) 1,097 |  | [`0x51c460`](../../windows/game/Statement_block/do_end_try.c) 1,029 |
| `parse()` | [`0x102a670`](../../linux/game/Statement_block/parse.c) 13 |  |  |
| `read(rglIO_Stream&)` | [`0xeddc30`](../../linux/game/Statement_block/read.c) 305 | [`0x1008db332`](../../mac/game/Statement_block/read.c) 204 | [`0x4e02b0`](../../windows/game/Statement_block/read.c) 232 |
| `run(int)` | [`0x1055840`](../../linux/game/Statement_block/run.c) 89 |  | [`0x488620`](../../windows/game/Statement_block/run.c) 47 ? |
| `run_aux(int, int, int const&, long long const*, int)` | [`0x1054aa0`](../../linux/game/Statement_block/run_aux.c) 3,329 | [`0x100ae83da`](../../mac/game/Statement_block/run_aux.c) 3,988 | [`0x53cf40`](../../windows/game/Statement_block/run_aux.c) 2,618 |
| `~Statement_block()` | [`0xeddc10`](../../linux/game/Statement_block/destroy_Statement_block.c) 27 | [`0x1008db236`](../../mac/game/Statement_block/destroy_Statement_block.c) 49 ? | [`0x40f2b0`](../../windows/game/Statement_block/destroy_Statement_block.c) 50 ? |
