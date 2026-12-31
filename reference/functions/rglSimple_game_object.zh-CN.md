# `rglSimple_game_object` 的函数

**简体中文** · [English](rglSimple_game_object.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md) · [这个类的数据](../classes/rglSimple_game_object.zh-CN.md)

共 4 个函数，其中 1 个在 macOS 版、1 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `_rgl_construct_obj()` | [`0xe690d0`](../../linux/engine/rglSimple_game_object/rgl_construct_obj.c) 2 |  |  |
| `destruct_obj()` | [`0xe690e0`](../../linux/engine/rglSimple_game_object/destruct_obj.c) 2 | [`0x10091a244`](../../mac/engine/rglSimple_game_object/destruct_obj.c) 6 ? |  |
| `~rglSimple_game_object()` | [`0xe690c0`](../../linux/engine/rglSimple_game_object/destroy_rglSimple_game_object.c) 2 |  |  |
| `~rglSimple_game_object()` | [`0xe69100`](../../linux/engine/rglSimple_game_object/destroy_rglSimple_game_object.2.c) 5 |  | [`0x455cd0`](../../windows/engine/rglSimple_game_object/destroy_rglSimple_game_object.c) 31 ? |
