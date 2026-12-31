# 字体：`font_data.xml`

[English](fonts.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

程序不使用系统字体。字符画在一张或几张贴图上，这个文件说明每个字符的位置。

[1 位置](#where-it-is) · [2 格式](#format) · [3 用真实文件核对](#check)

<a id="where-it-is"></a>
## 1 位置

依次尝试：模组的 `Data/languages/<语言>/font_data.xml`、模组的 `Data/font_data.xml`，再是游戏文件夹里的这两个。都读不到时显示 `Unable To Load Font File!`。

| 函数 | Linux | macOS | Windows | 作用 |
|---|---|---|---|---|
| [`rglFont::read_font_data(rglString const&, rglString const&, rglString const&)`](../../linux/engine/rglFont/read_font_data.c) | `0xf27ee0` | `0x10092822c` | `0x5be280` | 读文件。 |
| [`Application::OneTimeSceneInit()`](../../linux/game/Application/OneTimeSceneInit.c) | `0xf4dbb0` | — | `0x5c0af0` | 程序启动时载入字体，并按语言选择大小。 |

字符的图是材质 `font` 及其变体，放在 `Textures/languages/<语言>` 或 `Textures` 里。

<a id="format"></a>
## 2 格式

```xml
<FontData width="2048" height="1024" padding="10" font_size="70" font_scale="100" line_spacing="100">
  <FontDetails>
    <character code="33" page="0" u="2028" v="736" w="2046" h="790" preshift="3" yadjust="42" postshift="15" />
  </FontDetails>
</FontData>
```

| `FontData` 的属性 | 含义 | 不写时 | 内存位置 |
|---|---|---|---|
| `width` | 贴图的宽，单位像素 | 512 | `rglFont+0x0c` |
| `height` | 贴图的高 | 512 | `rglFont+0x10` |
| `padding` | 字符之间的像素数 | — | `rglFont+0x14` |
| `font_size` | 图上一行字的高度，单位像素 | 75 | `rglFont+0x18` |
| `font_scale` | 显示时的大小，百分比 | — | `rglFont+0x24` |
| `line_spacing` | 行距，百分比 | — | `rglFont+0x28` |

| `character` 的属性 | 含义 |
|---|---|
| `code` | 字符的 Unicode 编号，十进制。512 以下放在表里，其余放在散列表里。 |
| `page` | 贴图的编号。macOS 和 Linux 版不读这一项，只用一张贴图。 |
| `u`, `v` | 图上的左边和上边，单位像素，程序各往外放宽 4 像素 |
| `w`, `h` | 右边和下边，程序加 6 再减去 `padding` |
| `preshift` | 画之前右移的像素，程序减 4 |
| `yadjust` | 下移的像素，程序加 4 |
| `postshift` | 到下一个字符的像素，程序加 4 |

文件里没有的字符不会画出来。

<a id="check"></a>
## 3 用真实文件核对

| 模组 | 版本 | 语言 | 贴图 | 字号 | 字符数 |
|---|---|---|---|---:|---:|
| Mount & Blade: Warband | 1.174 | 其余 | 2048 × 1024 | 70 | 755 |
| Mount & Blade: Warband | 1.174 | cns | 2048 × 3660 | 36 | 6,991 |
| Mount & Blade: Warband | 1.174 | cnt | 4096 × 4096 | 38 | 13,404 |
| Napoleonic Wars | 1.210 | ko | 2048 × 2048 | 38 | 3,104 |
