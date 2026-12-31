# `rglHLSLTechnique` 的函数

**简体中文** · [English](rglHLSLTechnique.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 4 个函数，其中 1 个在 macOS 版、2 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `resource_type()` | [`0xe43440`](../../linux/engine/rglHLSLTechnique/resource_type.c) 6 |  |  |
| `restore(rglOpenGL_effect*)` | [`0xe48270`](../../linux/engine/rglHLSLTechnique/restore.c) 848 | [`0x100a5ec06`](../../mac/engine/rglHLSLTechnique/restore.c) 1,003 | [`0x43bc90`](../../windows/engine/rglHLSLTechnique/restore.c) 562 |
| `~rglHLSLTechnique()` | [`0xe43800`](../../linux/engine/rglHLSLTechnique/destroy_rglHLSLTechnique.c) 84 |  |  |
| `~rglHLSLTechnique()` | [`0xe43890`](../../linux/engine/rglHLSLTechnique/destroy_rglHLSLTechnique.2.c) 97 |  | [`0x43c810`](../../windows/engine/rglHLSLTechnique/destroy_rglHLSLTechnique.c) 219 ? |
