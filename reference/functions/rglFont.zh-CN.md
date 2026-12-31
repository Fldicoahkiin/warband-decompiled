# `rglFont` 的函数

**简体中文** · [English](rglFont.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 5 个函数，其中 5 个在 macOS 版、5 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `add_hypertext(rglString const&, float const&, rglVec2 const&, rglMesh&, unsigned int const&, unsigned int const&, unsigned int const&, float const&, float const&, unsigned int, int, std::vector<rglVec3, std::allocator<rglVec3>>&, std::vector<rglVec3, std::allocator<rglVec3>>&, std::vector<int, std::allocator<int>>&, std::vector<rglHyperlink_value_types, std::allocator<rglHyperlink_value_types>>&, std::vector<int, std::allocator<int>>&)` | [`0xf8b420`](../../linux/engine/rglFont/add_hypertext.c) 12,251 | [`0x100966d2c`](../../mac/engine/rglFont/add_hypertext.c) 4,771 | [`0x5d0200`](../../windows/engine/rglFont/add_hypertext.c) 3,436 |
| `add_text(rglString const&, float const&, rglVec2 const&, rglMesh&, unsigned int const&, float const&, float const&, unsigned int, float const&)` | [`0xde8c40`](../../linux/engine/rglFont/add_text.c) 8,526 | [`0x10091336a`](../../mac/engine/rglFont/add_text.c) 2,066 | [`0x4600c0`](../../windows/engine/rglFont/add_text.c) 1,384 |
| `draw_text_with_image(rglString const&, float const&, rglVec2 const&, rglMeta_mesh&, unsigned int const&, float const&, float const&, unsigned int, float const&)` | [`0xe49470`](../../linux/engine/rglFont/draw_text_with_image.c) 17,069 | [`0x1008d6024`](../../mac/engine/rglFont/draw_text_with_image.c) 3,528 | [`0x419e90`](../../windows/engine/rglFont/draw_text_with_image.c) 4,175 |
| `get_word_width(unsigned int*, int, int const&, int const&) const` | [`0xddd5c0`](../../linux/engine/rglFont/get_word_width.c) 547 | [`0x1008d73ea`](../../mac/engine/rglFont/get_word_width.c) 588 | [`0x41b350`](../../windows/engine/rglFont/get_word_width.c) 313 |
| `read_font_data(rglString const&, rglString const&, rglString const&)` | [`0xf27ee0`](../../linux/engine/rglFont/read_font_data.c) 1,826 | [`0x10092822c`](../../mac/engine/rglFont/read_font_data.c) 2,466 | [`0x5be280`](../../windows/engine/rglFont/read_font_data.c) 1,422 |
