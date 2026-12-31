# Functions of `rglOpenGL_effect`

**English** · [简体中文](rglOpenGL_effect.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

15 functions, of which 7 were found on macOS and 2 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `check_for_compile_errors(char const*, unsigned int)` | [`0xe52440`](../../linux/engine/rglOpenGL_effect/check_for_compile_errors.c) 186 | [`0x100a534b6`](../../mac/engine/rglOpenGL_effect/check_for_compile_errors.c) 164 |  |
| `check_for_linking_errors(char const*, char const*, unsigned int)` | [`0xe52500`](../../linux/engine/rglOpenGL_effect/check_for_linking_errors.c) 196 |  |  |
| `CommitChanges()` | [`0xe52620`](../../linux/engine/rglOpenGL_effect/CommitChanges.c) 8,689 | [`0x100a53888`](../../mac/engine/rglOpenGL_effect/CommitChanges.c) 7,103 |  |
| `dump_glsl_to_file(char const*, char const*)` | [`0xe525d0`](../../linux/engine/rglOpenGL_effect/dump_glsl_to_file.c) 62 |  |  |
| `get_attrib_location(int)` | [`0xe54840`](../../linux/engine/rglOpenGL_effect/get_attrib_location.c) 816 |  |  |
| `GetTechniqueByName(char const*)` | [`0xe34490`](../../linux/engine/rglOpenGL_effect/GetTechniqueByName.c) 634 | [`0x1008f39dc`](../../mac/engine/rglOpenGL_effect/GetTechniqueByName.c) 248 | [`0x42ba20`](../../windows/engine/rglOpenGL_effect/GetTechniqueByName.c) 231 ? |
| `load_glsl_from_file(char const*)` | [`0xe54d80`](../../linux/engine/rglOpenGL_effect/load_glsl_from_file.c) 709 | [`0x100a53186`](../../mac/engine/rglOpenGL_effect/load_glsl_from_file.c) 628 |  |
| `load_techniques_xml(rglOpenGL_effect_type)` | [`0xe550e0`](../../linux/engine/rglOpenGL_effect/load_techniques_xml.c) 3,713 | [`0x100a52294`](../../mac/engine/rglOpenGL_effect/load_techniques_xml.c) 3,431 |  |
| `Release()` | [`0xe54be0`](../../linux/engine/rglOpenGL_effect/Release.c) 279 | [`0x100a53694`](../../mac/engine/rglOpenGL_effect/Release.c) 407 |  |
| `rglOpenGL_effect(rglOpenGL_effect_type)` | [`0xe560d0`](../../linux/engine/rglOpenGL_effect/rglOpenGL_effect.c) 347 | [`0x100a5355a`](../../mac/engine/rglOpenGL_effect/rglOpenGL_effect.c) 207 |  |
| `SetScriptShaderParam(char const*, float)` | [`0x10e35d0`](../../linux/engine/rglOpenGL_effect/SetScriptShaderParam.2.c) 2,477 |  |  |
| `SetScriptShaderParam(char const*, int)` | [`0x10e2b30`](../../linux/engine/rglOpenGL_effect/SetScriptShaderParam.c) 2,516 |  |  |
| `SetScriptShaderParam(char const*, rglMatrix_frame*)` | [`0x10e4030`](../../linux/engine/rglOpenGL_effect/SetScriptShaderParam.3.c) 2,726 |  |  |
| `SetScriptShaderParam(char const*, rglVec3 const&)` | [`0x10e4ba0`](../../linux/engine/rglOpenGL_effect/SetScriptShaderParam.4.c) 3,935 |  |  |
| `~rglOpenGL_effect()` | [`0xe54d00`](../../linux/engine/rglOpenGL_effect/destroy_rglOpenGL_effect.c) 125 |  | [`0x593c10`](../../windows/engine/rglOpenGL_effect/destroy_rglOpenGL_effect.c) 220 ? |
