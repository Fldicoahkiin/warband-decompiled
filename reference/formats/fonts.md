# Fonts: `font_data.xml`

**English** · [简体中文](fonts.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

The program does not use system fonts. The characters are pictures on one or more textures, and this file says where each of them is.

[1 Where it is](#where-it-is) · [2 Format](#format) · [3 Checked on real files](#check)

<a id="where-it-is"></a>
## 1 Where it is

The program tries, in this order: `Data/languages/<language>/font_data.xml` in the module, `Data/font_data.xml` in the module, then both in the game folder. When none can be read it shows `Unable To Load Font File!`.

| Function | Linux | macOS | Windows | What it does |
|---|---|---|---|---|
| [`rglFont::read_font_data(rglString const&, rglString const&, rglString const&)`](../../linux/engine/rglFont/read_font_data.c) | `0xf27ee0` | `0x10092822c` | `0x5be280` | Reads the file. |
| [`Application::OneTimeSceneInit()`](../../linux/game/Application/OneTimeSceneInit.c) | `0xf4dbb0` | — | `0x5c0af0` | Loads the font at the start of the program and picks its size by language. |

The pictures are the materials `font` and its variants in `Textures/languages/<language>`, or in `Textures`.

<a id="format"></a>
## 2 Format

```xml
<FontData width="2048" height="1024" padding="10" font_size="70" font_scale="100" line_spacing="100">
  <FontDetails>
    <character code="33" page="0" u="2028" v="736" w="2046" h="790" preshift="3" yadjust="42" postshift="15" />
  </FontDetails>
</FontData>
```

| Attribute of `FontData` | Meaning | Without it | In memory |
|---|---|---|---|
| `width` | Width of the texture, in pixels | 512 | `rglFont+0x0c` |
| `height` | Height of the texture | 512 | `rglFont+0x10` |
| `padding` | Pixels between two characters | — | `rglFont+0x14` |
| `font_size` | Height of a line of text in the picture, in pixels | 75 | `rglFont+0x18` |
| `font_scale` | Size on the screen, in percent | — | `rglFont+0x24` |
| `line_spacing` | Distance between lines, in percent | — | `rglFont+0x28` |

| Attribute of `character` | Meaning |
|---|---|
| `code` | Unicode number of the character, decimal. Numbers below 512 are kept in a table, the others in a hash table. |
| `page` | Number of the texture. The macOS and Linux versions do not read it: they use one texture. |
| `u`, `v` | Left and upper edge in the picture, in pixels; the program moves them 4 pixels outwards |
| `w`, `h` | Right and lower edge; the program adds 6 and takes `padding` off |
| `preshift` | Pixels moved to the right before drawing; the program takes 4 off |
| `yadjust` | Pixels moved down; the program adds 4 |
| `postshift` | Pixels to the next character; the program adds 4 |

A character that is missing from the file is not drawn.

<a id="check"></a>
## 3 Checked on real files

| Module | Version | Language | Texture | Font size | Characters |
|---|---|---|---|---:|---:|
| Mount & Blade: Warband | 1.174 | all others | 2048 × 1024 | 70 | 755 |
| Mount & Blade: Warband | 1.174 | cns | 2048 × 3660 | 36 | 6,991 |
| Mount & Blade: Warband | 1.174 | cnt | 4096 × 4096 | 38 | 13,404 |
| Napoleonic Wars | 1.210 | ko | 2048 × 2048 | 38 | 3,104 |
