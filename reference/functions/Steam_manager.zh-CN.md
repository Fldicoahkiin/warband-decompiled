# `Steam_manager` 的函数

**简体中文** · [English](Steam_manager.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 8 个函数，其中 0 个在 macOS 版、8 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `OnGSClientApprove(GSClientApprove_t*)` | [`0xeb9d00`](../../linux/game/Steam_manager/OnGSClientApprove.c) 2 |  | [`0x5661a0`](../../windows/game/Steam_manager/OnGSClientApprove.c) 3 ? |
| `OnGSClientDeny(GSClientDeny_t*)` | [`0xeb9fd0`](../../linux/game/Steam_manager/OnGSClientDeny.c) 232 |  | [`0x5661b0`](../../windows/game/Steam_manager/OnGSClientDeny.c) 186 |
| `OnGSClientKick(GSClientKick_t*)` | [`0xeba0e0`](../../linux/game/Steam_manager/OnGSClientKick.c) 205 |  | [`0x566270`](../../windows/game/Steam_manager/OnGSClientKick.c) 180 |
| `OnPolicyResponse(GSPolicyResponse_t*)` | [`0xeb9d20`](../../linux/game/Steam_manager/OnPolicyResponse.c) 60 |  | [`0x566140`](../../windows/game/Steam_manager/OnPolicyResponse.c) 53 |
| `OnSteamServersConnected(SteamServersConnected_t*)` | [`0xeb9d10`](../../linux/game/Steam_manager/OnSteamServersConnected.c) 15 |  | [`0x566120`](../../windows/game/Steam_manager/OnSteamServersConnected.c) 23 |
| `OnSteamServersDisconnected(SteamServersDisconnected_t*)` | [`0xeb9d70`](../../linux/game/Steam_manager/OnSteamServersDisconnected.c) 15 |  | [`0x566180`](../../windows/game/Steam_manager/OnSteamServersDisconnected.c) 23 |
| `Steam_manager()` | [`0xeb9d80`](../../linux/game/Steam_manager/Steam_manager.c) 414 |  | [`0x566330`](../../windows/game/Steam_manager/Steam_manager.c) 290 |
| `~Steam_manager()` | [`0xed0eb0`](../../linux/game/Steam_manager/destroy_Steam_manager.c) 188 |  | [`0x5858b0`](../../windows/game/Steam_manager/destroy_Steam_manager.c) 134 |
