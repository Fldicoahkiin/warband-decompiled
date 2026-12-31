# Textures: `.dds`

**English** · [简体中文](textures.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

Every picture is a DirectDraw Surface file. A texture must be named in a [`.brf` file](brf.md) before a material can use it; with `scan_module_textures = 1` in `module.ini` the program names every file of the module's `Textures` by itself.

[1 Functions](#functions) · [2 Where the file is looked for](#where-the-file-is-looked-for) · [3 Format](#format) · [4 What the versions accept](#what-the-versions-accept) · [5 Checked on real files](#check)

<a id="functions"></a>
## 1 Functions

| Function | Linux | macOS | Windows | What it does |
|---|---|---|---|---|
| [`rglTexture::init_Imp(int, rglString const&)`](../../linux/engine/rglTexture/init_Imp.c) | `0xdfe6a0` | — | `0x454b80` | Finds the file. |
| [`nv_dds::CDDSImage::load_from_file_in_memory(unsigned char*, unsigned int, bool)`](../../linux/third_party/CDDSImage/load_from_file_in_memory.c) | `0x10f16d0` | — | `0x439120` | Reads a `.dds` file (macOS and Linux). |
| [`rglTGA_loader::load_from_file(std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>)`](../../linux/engine/rglTGA_loader/load_from_file.c) | `0xdfdff0` | — | — | Reads a `.tga` file. |
| [`rglResource_manager::get_texture(rglString const&, bool)`](../../linux/engine/rglResource_manager/get_texture.c) | `0xe35a00` | `0x100a5c6a6` | `0x43ce50` | Finds a texture by name, with `.dds` or `.tga` added. |

<a id="where-the-file-is-looked-for"></a>
## 2 Where the file is looked for

The last one that exists wins:

1. `Textures` of the game
2. `Textures/languages/<language>` of the game, only for textures with the flag `0x8`
3. `TexturesHD` of the game
4. `Textures` of the module

An animated texture has the number of its pictures in bits 24 to 27 of its [flags](../tables/resource_flags.md#texture), in steps of four; its files are named `<name>_0.dds`, `<name>_1.dds` and so on.

<a id="format"></a>
## 3 Format

| Offset | Type | Content |
|---|---|---|
| `0x00` | 4 letters | `DDS ` |
| `0x04` | u32 | 124, size of the header |
| `0x08` | u32 | Flags; `0x20000`: the number of mipmaps is valid |
| `0x0c`, `0x10` | u32 | Height, width |
| `0x14` | u32 | Bytes per line, or bytes of the whole picture when compressed |
| `0x18` | u32 | Depth, not used |
| `0x1c` | u32 | Number of mipmaps |
| `0x4c` | u32 | 32, size of the pixel format |
| `0x50` | u32 | `0x4` compressed, `0x40` RGB, `0x41` RGBA, `0x20000` gray |
| `0x54` | 4 letters | `DXT1`, `DXT3`, `DXT5` |
| `0x58` | u32 | Bits per pixel |
| `0x5c` … `0x68` | u32 | Masks of red, green, blue and alpha |
| `0x70` | u32 | `0x200`: a cube with six faces |
| `0x80` | bytes | The pictures: for each face the whole one, then each mipmap at half the size |

<a id="what-the-versions-accept"></a>
## 4 What the versions accept

The Windows version hands the file to Direct3D 9 and accepts what the graphics card supports. The macOS and Linux versions read it themselves:

| Pixel format | macOS, Linux |
|---|---|
| `DXT1`, `DXT3`, `DXT5` | yes |
| 32 bits per pixel, RGB or RGBA | yes |
| 24 bits per pixel, RGB | yes |
| 16 bits per pixel, any masks | read as gray of 16 bits; used for the exponents of HDR skies |
| 8 bits per pixel | read as opacity without color, so a gray picture comes out black |
| `ATI1`, `ATI2`, `DX10`, floating point | not read; the texture is missing |

<a id="check"></a>
## 5 Checked on real files

The header was read and the size of all pictures it promises compared with the size of the file. *Exact* means the pictures end at the last byte. Files that are longer carry extra bytes behind the last mipmap, which are ignored.

| Module | Version | Files | Exact | Longer | Largest side | Pixel formats |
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
