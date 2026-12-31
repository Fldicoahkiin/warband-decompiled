# Functions of `CD3DApplication`

**English** · [简体中文](CD3DApplication.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

35 functions, of which 3 were found on macOS and 9 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `adjust_msaa_for_change()` | [`0x10e0b30`](../../linux/engine/CD3DApplication/adjust_msaa_for_change.c) 2 |  |  |
| `BuildPresentParamsFromSettings()` | [`0x10e0ac0`](../../linux/engine/CD3DApplication/BuildPresentParamsFromSettings.c) 2 |  |  |
| `CD3DApplication()` | [`0x10e0990`](../../linux/engine/CD3DApplication/CD3DApplication.c) 155 |  | [`0x401870`](../../windows/engine/CD3DApplication/CD3DApplication.c) 283 |
| `ChooseInitialD3DSettings()` | [`0x10e0a30`](../../linux/engine/CD3DApplication/ChooseInitialD3DSettings.c) 3 |  |  |
| `Cleanup3DEnvironment()` | [`0x10e0fd0`](../../linux/engine/CD3DApplication/Cleanup3DEnvironment.c) 143 |  |  |
| `ConfirmDevice(D3DCAPS9*, unsigned int, _D3DFORMAT, _D3DFORMAT)` | [`0xece3a0`](../../linux/engine/CD3DApplication/ConfirmDevice.c) 3 |  | [`0x401360`](../../windows/engine/CD3DApplication/ConfirmDevice.c) 157 ? |
| `Create1(void*)` | [`0x10e0730`](../../linux/engine/CD3DApplication/Create1.c) 3 | [`0x100816580`](../../mac/engine/CD3DApplication/Create1.c) 6 ? |  |
| `Create2(void*)` | [`0x10e12b0`](../../linux/engine/CD3DApplication/Create2.c) 62 |  |  |
| `DeleteDeviceObjects()` | [`0x10e2060`](../../linux/engine/CD3DApplication/DeleteDeviceObjects.c) 3 |  |  |
| `DisplayErrorMsg(unsigned int, unsigned int)` | [`0x10e0b40`](../../linux/engine/CD3DApplication/DisplayErrorMsg.c) 3 |  | [`0x401550`](../../windows/engine/CD3DApplication/DisplayErrorMsg.c) 715 |
| `FinalCleanup()` | [`0x10e2070`](../../linux/engine/CD3DApplication/FinalCleanup.c) 3 |  |  |
| `FindBestWindowedMode(bool, bool)` | [`0x10e0740`](../../linux/engine/CD3DApplication/FindBestWindowedMode.c) 6 |  |  |
| `ForceWindowed()` | [`0x10e1300`](../../linux/engine/CD3DApplication/ForceWindowed.c) 65 |  |  |
| `FrameMove()` | [`0x10e2020`](../../linux/engine/CD3DApplication/FrameMove.c) 3 |  |  |
| `HandlePossibleSizeChange()` | [`0x10e0a40`](../../linux/engine/CD3DApplication/HandlePossibleSizeChange.c) 2 |  |  |
| `HandlePossibleSizeChange_Imp()` | [`0x10e0a50`](../../linux/engine/CD3DApplication/HandlePossibleSizeChange_Imp.c) 3 |  |  |
| `InitDeviceObjects()` | [`0x10e1ff0`](../../linux/engine/CD3DApplication/InitDeviceObjects.c) 3 |  |  |
| `Initialize3DEnvironment()` | [`0x10e11f0`](../../linux/engine/CD3DApplication/Initialize3DEnvironment.c) 148 |  |  |
| `Initialize3DEnvironment_Imp()` | [`0x10e0a60`](../../linux/engine/CD3DApplication/Initialize3DEnvironment_Imp.c) 78 |  | [`0x5179b0`](../../windows/engine/CD3DApplication/Initialize3DEnvironment_Imp.c) 108 ? |
| `InvalidateDeviceObjects()` | [`0x10e2040`](../../linux/engine/CD3DApplication/InvalidateDeviceObjects.c) 3 |  |  |
| `InvalidateDeviceObjects_Imp()` | [`0x10e2050`](../../linux/engine/CD3DApplication/InvalidateDeviceObjects_Imp.c) 3 |  |  |
| `OneTimeSceneInit()` | [`0x10e1fe0`](../../linux/engine/CD3DApplication/OneTimeSceneInit.c) 3 |  | [`0x587d90`](../../windows/engine/CD3DApplication/OneTimeSceneInit.c) 5 ? |
| `Pause(bool)` | [`0x10e0910`](../../linux/engine/CD3DApplication/Pause.c) 111 | [`0x1008df63a`](../../mac/engine/CD3DApplication/Pause.c) 113 |  |
| `release_d3d()` | [`0x10e0b50`](../../linux/engine/CD3DApplication/release_d3d.c) 2 |  | [`0x402150`](../../windows/engine/CD3DApplication/release_d3d.c) 223 |
| `Render()` | [`0x10e2030`](../../linux/engine/CD3DApplication/Render.c) 3 |  |  |
| `Render3DEnvironment()` | [`0x10e1850`](../../linux/engine/CD3DApplication/Render3DEnvironment.c) 1,477 | [`0x1008ddb06`](../../mac/engine/CD3DApplication/Render3DEnvironment.c) 6,653 | [`0x403cd0`](../../windows/engine/CD3DApplication/Render3DEnvironment.c) 1,036 |
| `Reset3DEnvironment()` | [`0x10e0e40`](../../linux/engine/CD3DApplication/Reset3DEnvironment.c) 385 |  | [`0x402790`](../../windows/engine/CD3DApplication/Reset3DEnvironment.c) 653 |
| `RestoreDeviceObjects()` | [`0x10e2000`](../../linux/engine/CD3DApplication/RestoreDeviceObjects.c) 3 |  |  |
| `RestoreDeviceObjects_Imp()` | [`0x10e2010`](../../linux/engine/CD3DApplication/RestoreDeviceObjects_Imp.c) 3 |  |  |
| `Run()` | [`0x10e1e50`](../../linux/engine/CD3DApplication/Run.c) 382 |  |  |
| `ToggleFullscreen()` | [`0x10e0b10`](../../linux/engine/CD3DApplication/ToggleFullscreen.c) 3 |  |  |
| `UpdateStats()` | [`0x10e0750`](../../linux/engine/CD3DApplication/UpdateStats.c) 229 |  | [`0x401400`](../../windows/engine/CD3DApplication/UpdateStats.c) 217 |
| `UserSelectNewDevice()` | [`0x10e0b20`](../../linux/engine/CD3DApplication/UserSelectNewDevice.c) 3 |  |  |
| `~CD3DApplication()` | [`0x10e2080`](../../linux/engine/CD3DApplication/destroy_CD3DApplication.c) 2 |  |  |
| `~CD3DApplication()` | [`0x10e2090`](../../linux/engine/CD3DApplication/destroy_CD3DApplication.2.c) 5 |  |  |
