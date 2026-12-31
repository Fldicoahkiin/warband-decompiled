# `Particle_system_manager` 的函数

**简体中文** · [English](Particle_system_manager.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 4 个函数，其中 1 个在 macOS 版、2 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `create_particle_system_instance(int const&, rglVec3 const&, int const&)` | [`0xf1ccf0`](../../linux/game/Particle_system_manager/create_particle_system_instance.c) 1,621 |  | [`0x50f4f0`](../../windows/game/Particle_system_manager/create_particle_system_instance.c) 116 |
| `fill_particle_system_instance(rglParticle_system*, int, rglVec3 const&)` | [`0x100ae90`](../../linux/game/Particle_system_manager/fill_particle_system_instance.c) 1,565 | [`0x100911b50`](../../mac/game/Particle_system_manager/fill_particle_system_instance.c) 511 |  |
| `read(rglIO_Stream&)` | [`0xee0cb0`](../../linux/game/Particle_system_manager/read.c) 1,297 |  | [`0x572340`](../../windows/game/Particle_system_manager/read.c) 166 |
| `~Particle_system_manager()` | [`0xed04b0`](../../linux/game/Particle_system_manager/destroy_Particle_system_manager.c) 110 |  |  |
