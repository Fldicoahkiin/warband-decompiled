# Functions of `Steam_manager`

**English** · [简体中文](Steam_manager.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

8 functions, of which 0 were found on macOS and 8 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `OnGSClientApprove(GSClientApprove_t*)` | [`0xeb9d00`](../../linux/game/Steam_manager/OnGSClientApprove.c) 2 |  | [`0x5661a0`](../../windows/game/Steam_manager/OnGSClientApprove.c) 3 ? |
| `OnGSClientDeny(GSClientDeny_t*)` | [`0xeb9fd0`](../../linux/game/Steam_manager/OnGSClientDeny.c) 232 |  | [`0x5661b0`](../../windows/game/Steam_manager/OnGSClientDeny.c) 186 |
| `OnGSClientKick(GSClientKick_t*)` | [`0xeba0e0`](../../linux/game/Steam_manager/OnGSClientKick.c) 205 |  | [`0x566270`](../../windows/game/Steam_manager/OnGSClientKick.c) 180 |
| `OnPolicyResponse(GSPolicyResponse_t*)` | [`0xeb9d20`](../../linux/game/Steam_manager/OnPolicyResponse.c) 60 |  | [`0x566140`](../../windows/game/Steam_manager/OnPolicyResponse.c) 53 |
| `OnSteamServersConnected(SteamServersConnected_t*)` | [`0xeb9d10`](../../linux/game/Steam_manager/OnSteamServersConnected.c) 15 |  | [`0x566120`](../../windows/game/Steam_manager/OnSteamServersConnected.c) 23 |
| `OnSteamServersDisconnected(SteamServersDisconnected_t*)` | [`0xeb9d70`](../../linux/game/Steam_manager/OnSteamServersDisconnected.c) 15 |  | [`0x566180`](../../windows/game/Steam_manager/OnSteamServersDisconnected.c) 23 |
| `Steam_manager()` | [`0xeb9d80`](../../linux/game/Steam_manager/Steam_manager.c) 414 |  | [`0x566330`](../../windows/game/Steam_manager/Steam_manager.c) 290 |
| `~Steam_manager()` | [`0xed0eb0`](../../linux/game/Steam_manager/destroy_Steam_manager.c) 188 |  | [`0x5858b0`](../../windows/game/Steam_manager/destroy_Steam_manager.c) 134 |
