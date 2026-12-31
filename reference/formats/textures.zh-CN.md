# 贴图：`.dds`

[English](textures.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

所有图片都是 DirectDraw Surface 文件。贴图要先在 [`.brf` 文件](brf.zh-CN.md)里登记，材质才能使用；`module.ini` 写了 `scan_module_textures = 1` 时，程序会自动登记模组 `Textures` 里的全部文件。

[1 函数](#functions) · [2 查找的次序](#where-the-file-is-looked-for) · [3 格式](#format) · [4 各版本支持的格式](#what-the-versions-accept) · [5 用真实文件核对](#check)

<a id="functions"></a>
## 1 函数

| 函数 | Linux | macOS | Windows | 作用 |
|---|---|---|---|---|
| [`rglTexture::init_Imp(int, rglString const&)`](../../linux/engine/rglTexture/init_Imp.c) | `0xdfe6a0` | — | `0x454b80` | 查找文件。 |
| [`nv_dds::CDDSImage::load_from_file_in_memory(unsigned char*, unsigned int, bool)`](../../linux/third_party/CDDSImage/load_from_file_in_memory.c) | `0x10f16d0` | — | `0x439120` | 读 `.dds` 文件（macOS 和 Linux）。 |
| [`rglTGA_loader::load_from_file(std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>)`](../../linux/engine/rglTGA_loader/load_from_file.c) | `0xdfdff0` | — | — | 读 `.tga` 文件。 |
| [`rglResource_manager::get_texture(rglString const&, bool)`](../../linux/engine/rglResource_manager/get_texture.c) | `0xe35a00` | `0x100a5c6a6` | `0x43ce50` | 按名字查找贴图，补上 `.dds` 或 `.tga`。 |

<a id="where-the-file-is-looked-for"></a>
## 2 查找的次序

以最后一个存在的为准：

1. 游戏的 `Textures`
2. 游戏的 `Textures/languages/<语言>`，只对带标志 `0x8` 的贴图
3. 游戏的 `TexturesHD`
4. 模组的 `Textures`

动态贴图的画面数写在[标志](../tables/resource_flags.zh-CN.md#texture)的第 24 到 27 位，以 4 为单位；文件名为 `<名字>_0.dds`、`<名字>_1.dds`，依次类推。

<a id="format"></a>
## 3 格式

| 偏移 | 类型 | 内容 |
|---|---|---|
| `0x00` | 4 个字母 | `DDS ` |
| `0x04` | u32 | 124，文件头的大小 |
| `0x08` | u32 | 标志；`0x20000` 表示 mipmap 数有效 |
| `0x0c`, `0x10` | u32 | 高、宽 |
| `0x14` | u32 | 每行字节数，压缩格式为整张图的字节数 |
| `0x18` | u32 | 深度，不用 |
| `0x1c` | u32 | mipmap 的层数 |
| `0x4c` | u32 | 32，像素格式的大小 |
| `0x50` | u32 | `0x4` 压缩，`0x40` RGB，`0x41` RGBA，`0x20000` 灰度 |
| `0x54` | 4 个字母 | `DXT1`, `DXT3`, `DXT5` |
| `0x58` | u32 | 每像素位数 |
| `0x5c` … `0x68` | u32 | 红、绿、蓝、透明度的掩码 |
| `0x70` | u32 | `0x200`：六个面的立方体贴图 |
| `0x80` | 字节 | 图像：每个面先是完整的一张，再是逐层减半的 mipmap |

<a id="what-the-versions-accept"></a>
## 4 各版本支持的格式

Windows 版把文件交给 Direct3D 9，显卡支持的都能用。macOS 和 Linux 版自己读：

| 像素格式 | macOS、Linux |
|---|---|
| `DXT1`, `DXT3`, `DXT5` | 支持 |
| 每像素 32 位，RGB 或 RGBA | 支持 |
| 每像素 24 位，RGB | 支持 |
| 每像素 16 位，掩码不限 | 当作 16 位灰度，用于 HDR 天空的指数 |
| 每像素 8 位 | 当作只有透明度、没有颜色的图，灰度图会显示成黑色 |
| `ATI1`、`ATI2`、`DX10`、浮点格式 | 不支持，贴图缺失 |

<a id="check"></a>
## 5 用真实文件核对

读出文件头，算出它声明的全部图像的大小，与文件大小比较。“吻合”表示图像正好到最后一个字节。偏长的文件在最后一层 mipmap 之后还有多余字节，会被忽略。

| 模组 | 版本 | 文件数 | 吻合 | 偏长 | 最长边 | 像素格式 |
|---|---|---:|---:|---:|---:|---|
| Mount & Blade: Warband | 1.174 | 1,781 | 1,781 | 0 | 4,096 | DXT1 1,526, DXT5 237, DXT3 11, L16 4, RGBA32 2, RGBA16 1 |
| Native | 1.174 | 4 | 4 | 0 | 512 | DXT1 4 |
| Viking Conquest | 2.069 | 1,220 | 1,220 | 0 | 4,096 | DXT1 1,045, DXT5 175 |
| Viking Conquest | 2.072 | 1,220 | 1,220 | 0 | 4,096 | DXT1 1,045, DXT5 175 |
| Napoleonic Wars | 1.210 | 891 | 890 | 1 | 4,096 | DXT1 829, DXT5 50, DXT3 8, RGBA32 4 |
| Prophesy of Pendor | 3.9.5 (Steam Workshop) | 1,924 | 1,913 | 11 | 2,184 | DXT1 1,873, DXT3 28, DXT5 23 |
| Prophesy of Pendor | 3.9.5 | 144 | 144 | 0 | 2,048 | DXT1 102, RGBA32 27, DXT3 9, DXT5 6 |
| Persistent Kingdoms | 1300 | 889 | 887 | 2 | 4,096 | DXT1 785, DXT5 63, DXT3 35, L16 3, L8 2, unreadable 1 |
| Gekokujo | — | 14 | 14 | 0 | 2,048 | DXT3 6, DXT1 6, DXT5 2 |
| The Last Days of the Third Age | — | 1,270 | 1,112 | 158 | 2,048 | DXT1 855, DXT5 303, DXT3 105, RGBA32 5, RGBA16 1, RGB24 1 |
| Star Wars Conquest | 0.9.4 | 1,103 | 1,093 | 10 | 4,096 | DXT1 920, DXT5 125, DXT3 49, RGBA32 9 |
| 1866: A Mount & Blade Western | — | 691 | 669 | 22 | 4,096 | DXT5 388, DXT1 290, DXT3 11, RGBA32 2 |
| Undead Calradia | — | 469 | 415 | 54 | 2,048 | DXT1 431, DXT5 25, DXT3 13 |
| CN Re-Translated Based on 1175MOD by AntiN0m1 | — | 1 | 1 | 0 | 512 | DXT5 1 |
