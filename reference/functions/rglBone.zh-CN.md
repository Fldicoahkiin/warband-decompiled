# `rglBone` 的函数

**简体中文** · [English](rglBone.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 4 个函数，其中 1 个在 macOS 版、4 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `add_light(rglLight*)` | [`0xdf21c0`](../../linux/engine/rglBone/add_light.c) 152 |  | [`0x450290`](../../windows/engine/rglBone/add_light.c) 149 |
| `add_particle_system(rglParticle_system*)` | [`0xdf9b40`](../../linux/engine/rglBone/add_particle_system.c) 227 | [`0x1008e0c88`](../../mac/engine/rglBone/add_particle_system.c) 111 | [`0x450440`](../../windows/engine/rglBone/add_particle_system.c) 165 ? |
| `get_particle_system_by_tag(int*, bool*, int)` | [`0xdf16d0`](../../linux/engine/rglBone/get_particle_system_by_tag.c) 218 |  | [`0x450330`](../../windows/engine/rglBone/get_particle_system_by_tag.c) 263 ? |
| `rglBone()` | [`0xe1a710`](../../linux/engine/rglBone/rglBone.c) 535 |  | [`0x44f4d0`](../../windows/engine/rglBone/rglBone.c) 408 ? |
