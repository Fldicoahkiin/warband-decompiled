# `rglParticle_system` 的函数

**简体中文** · [English](rglParticle_system.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 4 个函数，其中 2 个在 macOS 版、3 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `add_particle_to_mesh(rglParticle const&, rglMatrix_frame&, rglMesh*, rglVec3 const&)` | [`0xe63d10`](../../linux/engine/rglParticle_system/add_particle_to_mesh.c) 15,631 | [`0x100a6478c`](../../mac/engine/rglParticle_system/add_particle_to_mesh.c) 5,192 | [`0x425070`](../../windows/engine/rglParticle_system/add_particle_to_mesh.c) 3,097 |
| `render(rglRender_context*)` | [`0xe67a40`](../../linux/engine/rglParticle_system/render.c) 672 |  | [`0x425c90`](../../windows/engine/rglParticle_system/render.c) 483 |
| `start_up_particle(rglParticle&)` | [`0xe631b0`](../../linux/engine/rglParticle_system/start_up_particle.c) 17 |  |  |
| `tick(float const&, rglMatrix_frame const&)` | [`0xe631d0`](../../linux/engine/rglParticle_system/tick.c) 2,817 | [`0x100a65bf8`](../../mac/engine/rglParticle_system/tick.c) 4,289 | [`0x424a70`](../../windows/engine/rglParticle_system/tick.c) 1,524 |
