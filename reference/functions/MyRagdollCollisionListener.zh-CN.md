# `MyRagdollCollisionListener` 的函数

**简体中文** · [English](MyRagdollCollisionListener.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 10 个函数，其中 2 个在 macOS 版、1 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `contactPointAddedCallback(hkpContactPointAddedEvent&)` | [`0xe61250`](../../linux/game/MyRagdollCollisionListener/contactPointAddedCallback.c) 828 | [`0x100a6a7ac`](../../mac/game/MyRagdollCollisionListener/contactPointAddedCallback.c) 1,081 | [`0x42a310`](../../windows/game/MyRagdollCollisionListener/contactPointAddedCallback.c) 1,159 |
| `contactPointConfirmedCallback(hkpContactPointConfirmedEvent&)` | [`0xe60bc0`](../../linux/game/MyRagdollCollisionListener/contactPointConfirmedCallback.c) 2 |  |  |
| `contactPointRemovedCallback(hkpContactPointRemovedEvent&)` | [`0xe60be0`](../../linux/game/MyRagdollCollisionListener/contactPointRemovedCallback.c) 2 |  |  |
| `non-virtual thunk to MyRagdollCollisionListener::contactPointAddedCallback(hkpContactPointAddedEvent&)` | [`0xe615b0`](../../linux/game/MyRagdollCollisionListener/contactPointAddedCallback.2.c) 9 | [`0x100a6ac50`](../../mac/game/MyRagdollCollisionListener/contactPointAddedCallback.2.c) 14 ? |  |
| `non-virtual thunk to MyRagdollCollisionListener::contactPointConfirmedCallback(hkpContactPointConfirmedEvent&)` | [`0xe60bd0`](../../linux/game/MyRagdollCollisionListener/contactPointConfirmedCallback.2.c) 6 |  |  |
| `non-virtual thunk to MyRagdollCollisionListener::contactPointRemovedCallback(hkpContactPointRemovedEvent&)` | [`0xe60bf0`](../../linux/game/MyRagdollCollisionListener/contactPointRemovedCallback.2.c) 6 |  |  |
| `non-virtual thunk to MyRagdollCollisionListener::~MyRagdollCollisionListener()` | [`0xe60b70`](../../linux/game/MyRagdollCollisionListener/destroy_MyRagdollCollisionListener.2.c) 6 |  |  |
| `non-virtual thunk to MyRagdollCollisionListener::~MyRagdollCollisionListener()` | [`0xe60bb0`](../../linux/game/MyRagdollCollisionListener/destroy_MyRagdollCollisionListener.4.c) 6 |  |  |
| `~MyRagdollCollisionListener()` | [`0xe60b60`](../../linux/game/MyRagdollCollisionListener/destroy_MyRagdollCollisionListener.c) 2 |  |  |
| `~MyRagdollCollisionListener()` | [`0xe60b80`](../../linux/game/MyRagdollCollisionListener/destroy_MyRagdollCollisionListener.3.c) 44 |  |  |
