# Shaders: `.fxo`, `.fx` and GLSL

**English** · [简体中文](shaders.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

A [shader](brf.md) in a `.brf` file names a *technique*. Where the code of a technique comes from depends on the platform. The list of techniques is in [techniques](../tables/shader_techniques.md).

[1 Windows](#windows) · [2 macOS and Linux](#macos-and-linux)

<a id="windows"></a>
## 1 Windows

| File | Content |
|---|---|
| `mb_2a.fxo`, `mb_2b.fxo` | All techniques for meshes, compiled for pixel shader 2.a and 2.b |
| `earlyz.fxo` | Drawing the depth beforehand |
| `postFX.fx` | Exposure, glow and depth of field, compiled when the game starts |
| `mb.fx`, `fx_configuration.h`, `fxc.exe` | Source and compiler, for modders. Not read by the program unless it is told to compile. |

The `.fxo` files are effects of Direct3D 9 (`fx_2_0`, first four bytes `01 09 ff fe`). The program does not read them itself: it gives them to `D3DXCreateEffectFromFileA` of `d3dx9_*.dll`. A module that brings its own `mb_2a.fxo` and `mb_2b.fxo` replaces those of the game entirely, so they must also contain the techniques of the game that the module uses.

<a id="macos-and-linux"></a>
## 2 macOS and Linux

| Function | Linux | macOS | Windows | What it does |
|---|---|---|---|---|
| [`rglOpenGL_effect::load_techniques_xml(rglOpenGL_effect_type)`](../../linux/engine/rglOpenGL_effect/load_techniques_xml.c) | `0xe550e0` | `0x100a52294` | — | Reads the lists and compiles every technique. |
| [`rglOpenGL_effect::load_glsl_from_file(char const*)`](../../linux/engine/rglOpenGL_effect/load_glsl_from_file.c) | `0xe54d80` | `0x100a53186` | — | Reads one file of code. |

The program reads four lists, one after the other:

1. `GLShaders/techniques.xml` of the game
2. `GLShaders/earlyz_techniques.xml`
3. `GLShaders/postfx_techniques.xml`
4. `GLShaders/techniques.xml` of the module, when it exists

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

Of each entry the program uses only `name`. The code comes from `GLShadersOptimized/vs_<name>.glsl` and `GLShadersOptimized/fs_<name>.glsl`: of the game for the first three lists, of the module for the fourth. The files named in `vertex_shader` and `fragment_shader`, and all `.glsl` files in `GLShaders`, are the sources from which the optimized ones were made; **changing them has no effect**.

The vertex data has fixed names:

| Name | Content |
|---|---|
| `inPosition` | Position |
| `inNormal` | Normal |
| `inColor0`, `inColor1` | Colors |
| `inTexCoord` | Texture coordinates |
| `inTangent`, `inBinormal` | Tangent and binormal |
| `inBlendWeight`, `inBlendIndices` | Weights and numbers of the bones |

When a list cannot be read the program writes `Could not load technique xml file: %s`; a missing list of the module is no error.
