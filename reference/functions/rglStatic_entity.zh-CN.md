# `rglStatic_entity` 的函数

**简体中文** · [English](rglStatic_entity.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 6 个函数，其中 6 个在 macOS 版、2 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `entity_type() const` | [`0xe047c0`](../../linux/engine/rglStatic_entity/entity_type.c) 6 | [`0x100a45a5e`](../../mac/engine/rglStatic_entity/entity_type.c) 11 ? |  |
| `entity_type_name() const` | [`0xe047f0`](../../linux/engine/rglStatic_entity/entity_type_name.c) 19 | [`0x100a45a6a`](../../mac/engine/rglStatic_entity/entity_type_name.c) 31 | [`0x44af90`](../../windows/engine/rglStatic_entity/entity_type_name.c) 23 |
| `plot_individual_body_parts() const` | [`0xe047d0`](../../linux/engine/rglStatic_entity/plot_individual_body_parts.c) 6 | [`0x100a45a92`](../../mac/engine/rglStatic_entity/plot_individual_body_parts.c) 8 ? |  |
| `re_plot_body() const` | [`0xe047e0`](../../linux/engine/rglStatic_entity/re_plot_body.c) 3 | [`0x100a45a8a`](../../mac/engine/rglStatic_entity/re_plot_body.c) 8 ? |  |
| `~rglStatic_entity()` | [`0xe052c0`](../../linux/engine/rglStatic_entity/destroy_rglStatic_entity.c) 12 | [`0x100a45a38`](../../mac/engine/rglStatic_entity/destroy_rglStatic_entity.c) 10 |  |
| `~rglStatic_entity()` | [`0xe052d0`](../../linux/engine/rglStatic_entity/destroy_rglStatic_entity.2.c) 25 | [`0x100a45a42`](../../mac/engine/rglStatic_entity/destroy_rglStatic_entity.2.c) 28 | [`0x44afb0`](../../windows/engine/rglStatic_entity/destroy_rglStatic_entity.c) 36 |
