# `rglTexture` 的函数

**简体中文** · [English](rglTexture.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 18 个函数，其中 6 个在 macOS 版、14 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `_delete()` | [`0xdfffc0`](../../linux/engine/rglTexture/delete.c) 159 |  | [`0x455910`](../../windows/engine/rglTexture/delete.c) 127 |
| `_delete_Imp()` | [`0xdff8e0`](../../linux/engine/rglTexture/delete_Imp.c) 243 | [`0x1009061d4`](../../mac/engine/rglTexture/delete_Imp.c) 521 | [`0x454990`](../../windows/engine/rglTexture/delete_Imp.c) 232 |
| `add_to_load_queue()` | [`0xdffaf0`](../../linux/engine/rglTexture/add_to_load_queue.c) 538 | [`0x100905786`](../../mac/engine/rglTexture/add_to_load_queue.c) 555 | [`0x455580`](../../windows/engine/rglTexture/add_to_load_queue.c) 440 |
| `delete_full()` | [`0xdfe680`](../../linux/engine/rglTexture/delete_full.c) 32 |  | [`0x454960`](../../windows/engine/rglTexture/delete_full.c) 43 |
| `get_cube_handle()` | [`0xdfe670`](../../linux/engine/rglTexture/get_cube_handle.c) 7 |  |  |
| `get_cur_handle(float)` | [`0xdffd50`](../../linux/engine/rglTexture/get_cur_handle.c) 182 | [`0x100905b88`](../../mac/engine/rglTexture/get_cur_handle.c) 170 | [`0x455740`](../../windows/engine/rglTexture/get_cur_handle.c) 174 |
| `get_cur_handle0()` | [`0xdfe5d0`](../../linux/engine/rglTexture/get_cur_handle0.c) 47 |  | [`0x454b40`](../../windows/engine/rglTexture/get_cur_handle0.c) 49 |
| `get_depth_stencil_handle()` | [`0xdff9e0`](../../linux/engine/rglTexture/get_depth_stencil_handle.c) 7 |  |  |
| `get_top_surface()` | [`0xdff9f0`](../../linux/engine/rglTexture/get_top_surface.c) 21 |  | [`0x432460`](../../windows/engine/rglTexture/get_top_surface.c) 27 ? |
| `init(int, rglString const&)` | [`0xdffe20`](../../linux/engine/rglTexture/init.c) 159 | [`0x100905c32`](../../mac/engine/rglTexture/init.c) 297 | [`0x4557f0`](../../windows/engine/rglTexture/init.c) 151 |
| `init_Imp(int, rglString const&)` | [`0xdfe6a0`](../../linux/engine/rglTexture/init_Imp.c) 1,715 |  | [`0x454b80`](../../windows/engine/rglTexture/init_Imp.c) 1,560 |
| `is_ondemand_texture_calc()` | [`0xdfe610`](../../linux/engine/rglTexture/is_ondemand_texture_calc.c) 82 |  | [`0x454900`](../../windows/engine/rglTexture/is_ondemand_texture_calc.c) 72 |
| `resource_type()` | [`0xe43450`](../../linux/engine/rglTexture/resource_type.c) 6 |  |  |
| `restore()` | [`0xdffef0`](../../linux/engine/rglTexture/restore.c) 159 | [`0x100906406`](../../mac/engine/rglTexture/restore.c) 297 | [`0x455890`](../../windows/engine/rglTexture/restore.c) 127 |
| `restore_Imp()` | [`0xdfedf0`](../../linux/engine/rglTexture/restore_Imp.c) 2,772 | [`0x100905f6a`](../../mac/engine/rglTexture/restore_Imp.c) 601 | [`0x4551b0`](../../windows/engine/rglTexture/restore_Imp.c) 762 |
| `update(rglTexture const*, int, rglString const&)` | [`0xdffa10`](../../linux/engine/rglTexture/update.c) 210 |  | [`0x4554b0`](../../windows/engine/rglTexture/update.c) 197 |
| `~rglTexture()` | [`0xe43950`](../../linux/engine/rglTexture/destroy_rglTexture.c) 33 |  |  |
| `~rglTexture()` | [`0xe43980`](../../linux/engine/rglTexture/destroy_rglTexture.2.c) 41 |  | [`0x43b0b0`](../../windows/engine/rglTexture/destroy_rglTexture.c) 144 |
