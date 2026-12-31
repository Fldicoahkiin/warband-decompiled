# 着色器：`.fxo`、`.fx` 和 GLSL

[English](shaders.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

`.brf` 文件里的[着色器](brf.zh-CN.md)只写出一个*技术*的名字，技术的代码从哪里来因平台而异。全部技术见[技术列表](../tables/shader_techniques.zh-CN.md)。

[1 Windows](#windows) · [2 macOS 和 Linux](#macos-and-linux)

<a id="windows"></a>
## 1 Windows

| 文件 | 内容 |
|---|---|
| `mb_2a.fxo`, `mb_2b.fxo` | 模型用的全部技术，分别为像素着色器 2.a 和 2.b 编译 |
| `earlyz.fxo` | 预先绘制深度 |
| `postFX.fx` | 曝光、泛光、景深，游戏启动时编译 |
| `mb.fx`, `fx_configuration.h`, `fxc.exe` | 供模组作者使用的源码和编译器，除非让程序自行编译，否则不读 |

`.fxo` 是 Direct3D 9 的效果文件（`fx_2_0`，开头四个字节 `01 09 ff fe`）。程序不自己解读，而是交给 `d3dx9_*.dll` 的 `D3DXCreateEffectFromFileA`。模组自带 `mb_2a.fxo` 和 `mb_2b.fxo` 时，会整份替换游戏的，因此里面也要包含模组用到的游戏原有技术。

<a id="macos-and-linux"></a>
## 2 macOS 和 Linux

| 函数 | Linux | macOS | Windows | 作用 |
|---|---|---|---|---|
| [`rglOpenGL_effect::load_techniques_xml(rglOpenGL_effect_type)`](../../linux/engine/rglOpenGL_effect/load_techniques_xml.c) | `0xe550e0` | `0x100a52294` | — | 读列表，并编译每个技术。 |
| [`rglOpenGL_effect::load_glsl_from_file(char const*)`](../../linux/engine/rglOpenGL_effect/load_glsl_from_file.c) | `0xe54d80` | `0x100a53186` | — | 读一个代码文件。 |

程序依次读四份列表：

1. 游戏的 `GLShaders/techniques.xml`
2. `GLShaders/earlyz_techniques.xml`
3. `GLShaders/postfx_techniques.xml`
4. 模组的 `GLShaders/techniques.xml`，有的话

```xml
<data>
  <techniques>
    <technique name="diffuse_no_shadow">
      <vertex_shader name="vs_main_no_shadow.glsl"/>
      <fragment_shader name="ps_main_no_shadow.glsl"/>
    </technique>
  </techniques>
</data>
```

每一项里程序只用 `name`。代码取自 `GLShadersOptimized/vs_<名字>.glsl` 和 `GLShadersOptimized/fs_<名字>.glsl`：前三份列表用游戏的，第四份用模组的。`vertex_shader`、`fragment_shader` 里写的文件，以及 `GLShaders` 里的全部 `.glsl`，是生成优化版本的源码，**改它们不起作用**。

顶点数据的名字是固定的：

| 名字 | 内容 |
|---|---|
| `inPosition` | 位置 |
| `inNormal` | 法线 |
| `inColor0`, `inColor1` | 颜色 |
| `inTexCoord` | 贴图坐标 |
| `inTangent`, `inBinormal` | 切线和副法线 |
| `inBlendWeight`, `inBlendIndices` | 骨头的权重和编号 |

列表读不出来时记录 `Could not load technique xml file: %s`；模组没有列表不算错误。
