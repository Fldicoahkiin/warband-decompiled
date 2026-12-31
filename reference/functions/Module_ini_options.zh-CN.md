# `Module_ini_options` 的函数

**简体中文** · [English](Module_ini_options.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 3 个函数，其中 1 个在 macOS 版、2 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `read_operation_set_version()` | [`0x10dae90`](../../linux/game/Module_ini_options/read_operation_set_version.c) 1,174 |  | [`0x4de330`](../../windows/game/Module_ini_options/read_operation_set_version.c) 451 |
| `reset_to_default()` | [`0x10da9a0`](../../linux/game/Module_ini_options/reset_to_default.c) 1,260 | [`0x100ab4dc2`](../../mac/game/Module_ini_options/reset_to_default.c) 667 ? | [`0x4dcb90`](../../windows/game/Module_ini_options/reset_to_default.c) 946 |
| `~Module_ini_options()` | [`0xecec30`](../../linux/game/Module_ini_options/destroy_Module_ini_options.c) 5 |  |  |
