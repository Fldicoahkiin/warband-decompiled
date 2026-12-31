# 《战团》1.174 Windows 版

[English](README.md) · **简体中文** · [三个平台总览](../README.zh-CN.md) · [平台差异](../DIFFERENCES.zh-CN.md)

基准平台。场景编辑器与手柄支持仅见于此版本，WSE 与 WSE2 也只扩展此版本。

[1 程序信息](#s1) · [2 系统接口](#s2) · [3 启动过程](#s3) · [4 渲染](#s4) · [5 输入](#s5) · [6 文件位置](#s6) · [7 Steam](#s7) · [8 平台特点与已知问题](#s8) · [9 反编译代码](#s9) · [10 导入的函数](#s10)

<a id="s1"></a>
## 1 程序信息

| 项目 | 数值 |
|---|---|
| 文件 | `mb_warband.exe`，5,362,688 字节 |
| SHA-256 | `ff4a28c51bed49fe4bbb4bb96389f7611894f6d031bf68fff661efdc946dae13` |
| 格式 | PE32，x86，32 位，未加壳 |
| 链接时间 | 2018-09-11，微软链接器 9.0 |
| 函数名 | 已移除；运行时类型信息中仍保留类名 |
| 随附的库 | FMOD Ex 4.40.03、SkinMagic 2.2.1、zlib 1.2.8、`steam_api.dll` 2.37.91.26、Bink 播放器 1.0t；Havok 6.6.0 r1 编入主程序 |
| Steam 仓库 | 48701（共用数据）、48704（Windows） |

<a id="s2"></a>
## 2 系统接口

从各库取用的函数数量，名称见第 10 节。

| 库 | 函数数量 | 用途 |
|---|---|---|
| `KERNEL32.dll` | 130 | 文件、线程、内存 |
| `USER32.dll` | 74 | 窗口、消息、剪贴板 |
| `fmodex.dll` | 41 | 音效与音乐 |
| `WS2_32.dll` | 24 | 联机所用的套接字 |
| `d3dx9_42.dll` | 18 | 矩阵运算、载入贴图、效果文件、保存图片 |
| `steam_api.dll` | 18 | Steam |
| `GDI32.dll` | 17 | 启动器与编辑器的字体和位图 |
| `WINHTTP.dll` | 9 | 网页请求，包括模组发出的请求 |
| `WININET.dll` | 8 | 带客户端证书的网页请求；未见直接调用 |
| `ADVAPI32.dll` | 6 | 注册表 |
| `CRYPT32.dll` | 4 | 证书 |
| `SkinMagic.dll` | 4 | 启动器窗口的外观 |
| `IMM32.dll` | 4 | 中、日、韩文输入法 |
| `WSOCK32.dll` | 4 | 旧式套接字函数 |
| `WINMM.dll` | 3 | 计时 |
| `ole32.dll` | 3 | COM |
| `XINPUT1_3.dll` | 3 | 手柄与振动 |
| `OLEAUT32.dll` | 2 | COM 数据 |
| `SHFOLDER.dll` | 1 | “文档”文件夹的位置 |
| `d3d9.dll` | 1 | Direct3D 9 设备 |
| `DINPUT8.dll` | 1 | 键盘与鼠标 |
| `SHELL32.dll` | 1 | 打开网页 |

<a id="s3"></a>
## 3 启动过程

1. 读取命令行中的 `-sm <模组>`，并检查该模组是否有 `module.ini`。
2. 调用 `SteamAPI_RestartAppIfNecessary` 与 `SteamAPI_Init`。Steam 未运行时显示提示并退出。
3. 请求用户的成就数据。
4. 从 `Skins\mb_skin_<语言>.smf` 或 `mb_skin_int.smf` 载入启动器外观。
5. 建立 `rgl_log.txt` 并写入版本，读取 `rgl_config.txt`。
6. 首次启动时，土耳其语系统选用土耳其语，否则询问语言。
7. 显示启动器并等待选择。
8. 启动绘制线程、声音与 Havok，读取 `module.ini`。
9. 通过 `binkplay.exe` 播放 `taleworlds_intro.bik`，存在 `paradox.bik` 时一并播放。
10. 建立 Direct3D 设备并进入主循环。日志中写入操作系统、处理器、内存、显卡与设置。

依据：主函数，地址 0x610eb0。

<a id="s4"></a>
## 4 渲染

- 效果取自 `mb_2a.fxo` 或 `mb_2b.fxo`，依显卡而定；也可在启动时编译 `mb.fx`（0x586f80）。`earlyz.fxo` 用于深度预渲染。
- `postFX.fx` 以所选参数作为宏编译，目标为 `ps_2_a` 或 `ps_2_b`（0x42bb10）。
- 模组可自带编译好的效果文件。
- 启动器中仍可选择不使用着色器的 DirectX 7 模式。

<a id="s5"></a>
## 5 输入

键盘与鼠标使用 DirectInput 8；手柄使用 XInput 1.3，支持振动；文字输入使用系统输入法（IMM32），并可从剪贴板粘贴；在捏脸界面点击脸码会把它复制。

<a id="s6"></a>
## 6 文件位置

| 内容 | 位置 |
|---|---|
| 存档 | `文档\Mount&Blade Warband Savegames\<模组>` |
| 设置 | `文档\Mount&Blade Warband\rgl_config.txt` |
| 角色 | `文档\Mount&Blade Warband Characters` |
| 截图 | `文档\Mount&Blade Warband\Screenshots` |
| 生成的场景 | `文档\Mount&Blade Warband\SceneObj` |
| 序列号 | 注册表 `Software\MountAndBladeWarbandKeys` |
| 日志 | 游戏目录中的 `rgl_log.txt` |

<a id="s7"></a>
## 7 Steam

统计与成就、服务器端的玩家验证与 VAC，以及已订阅的创意工坊列表（`SteamUGC`）。`mbw_workshop_uploader.exe` 负责上传到创意工坊。

<a id="s8"></a>
## 8 平台特点与已知问题

- 仅此平台具备：场景编辑器与脚本调试器（0x576950、0x6052e0）、语言模板（0x5addf0）、手柄、输入法、截图、进入服务器时切换模组、回应状态查询。
- 32 位程序最多寻址 4 GB，大型模组在此版本上最先触及上限（推断）。
- 模组发出的 `https` 请求会接受无效的证书。

<a id="s9"></a>
## 9 反编译代码

程序不含函数名，名称取自 Linux 版中对应的函数，方法见[总览](../README.zh-CN.md#method)；`functions.csv` 注明每个名称的依据与把握程度。

| 功能 | 函数 |
|---|---|
| 攻击强度 | [Mission::compute_blow_magnitude](game/Mission/compute_blow_magnitude.c) |
| 护甲与最终伤害 | [Agent::compute_blow_damage](game/Agent/compute_blow_damage.c) |
| 移动速度 | [Agent::get_ideal_speed_human](game/Agent/get_ideal_speed_human.c) |
| 武器速度 | [Agent::get_weapon_speed](game/Agent/get_weapon_speed.c) |
| AI 的移动 | [Agent::do_ai_movement](game/Agent/do_ai_movement.c) |
| 战场镜头 | [Tactical_window::update_camera](game/Tactical_window/update_camera.c) |
| 大地图镜头 | [Map_window::update_map_camera](game/Map_window/update_map_camera.c) |
| 部队之间的自动战斗 | [Map_event::simulate_battle](game/Map_event/simulate_battle.c) |
| 在生成的地形上放置植被 | [Terrain_generator::add_flora](game/Terrain_generator/add_flora.c) |
| 载入内置效果 | [rglRenderer::restore_hardcoded_fxs_Imp](engine/rglRenderer/restore_hardcoded_fxs_Imp.c) |
| 建立绘制环境 | [rglGraphics_context::restore_device](engine/rglGraphics_context/restore_device.c) |
| 初始化声音 | [rglSound_manager::init_audio_device](engine/rglSound_manager/init_audio_device.c) |
| 网页请求 | [Request::SendHTTP](game/Request/SendHTTP.c) |
| 主持服务器 | [Network_manager::start_server](game/Network_manager/start_server.c) |
| 进入服务器 | [Multiplayer_client_window::join_server](game/Multiplayer_client_window/join_server.c) |
| 解锁成就 | [Achievement_manager::unlock_achievement](game/Achievement_manager/unlock_achievement.c) |
| 字体 | [rglFont::read_font_data](engine/rglFont/read_font_data.c) |
| 存档 | [save_current_game](game/_functions/save_current_game.c) |
| 用户文件夹 | [Basic_game::open_personal_common_file](game/Basic_game/open_personal_common_file.c) |
| 脚本操作，逐个 | [game/Operation/run/](game/Operation/run/README.zh-CN.md) |

<a id="s10"></a>
## 10 导入的函数

**ADVAPI32.dll**（6）：`RegCloseKey`、`RegCreateKeyExA`、`RegOpenKeyExW`、`RegQueryValueExA`、`RegQueryValueExW`、`RegSetValueExA`

**CRYPT32.dll**（4）：`CertCloseStore`、`CertFindCertificateInStore`、`CertFreeCertificateContext`、`CertOpenSystemStoreA`

**d3d9.dll**（1）：`Direct3DCreate9`

**d3dx9_42.dll**（18）：`D3DXAssembleShaderFromFileA`、`D3DXCreateCubeTextureFromFileExA`、`D3DXCreateEffectFromFileA`、`D3DXCreateTexture`、`D3DXCreateTextureFromFileExA`、`D3DXCreateTextureFromFileInMemoryEx`、`D3DXMatrixInverse`、`D3DXMatrixMultiply`、`D3DXMatrixOrthoOffCenterLH`、`D3DXMatrixOrthoOffCenterRH`、`D3DXMatrixPerspectiveOffCenterLH`、`D3DXMatrixPerspectiveOffCenterRH`、`D3DXMatrixTranspose`、`D3DXPlaneTransform`、`D3DXSaveSurfaceToFileA`、`D3DXSaveTextureToFileA`、`D3DXVec3Normalize`、`D3DXVec3Transform`

**DINPUT8.dll**（1）：`DirectInput8Create`

**fmodex.dll**（41）：`FMOD::Channel::getIndex`、`FMOD::Channel::getMode`、`FMOD::Channel::getPosition`、`FMOD::Channel::getUserData`、`FMOD::Channel::getVolume`、`FMOD::Channel::isPlaying`、`FMOD::Channel::set3DAttributes`、`FMOD::Channel::setCallback`、`FMOD::Channel::setFrequency`、`FMOD::Channel::setMode`、`FMOD::Channel::setPaused`、`FMOD::Channel::setPosition`、`FMOD::Channel::setPriority`、`FMOD::Channel::setUserData`、`FMOD::Channel::setVolume`、`FMOD::Channel::stop`、`FMOD::Sound::getDefaults`、`FMOD::Sound::getLength`、`FMOD::Sound::getOpenState`、`FMOD::Sound::release`、`FMOD::Sound::set3DMinMaxDistance`、`FMOD::Sound::setDefaults`、`FMOD::System::close`、`FMOD::System::createSound`、`FMOD::System::createStream`、`FMOD::System::getChannel`、`FMOD::System::getChannelsPlaying`、`FMOD::System::getDriverCaps`、`FMOD::System::getDriverInfo`、`FMOD::System::getNumDrivers`、`FMOD::System::init`、`FMOD::System::playSound`、`FMOD::System::set3DListenerAttributes`、`FMOD::System::set3DSettings`、`FMOD::System::setDSPBufferSize`、`FMOD::System::setHardwareChannels`、`FMOD::System::setOutput`、`FMOD::System::setSoftwareFormat`、`FMOD::System::setSpeakerMode`、`FMOD::System::update`、`FMOD_System_Create`

**GDI32.dll**（17）：`BitBlt`、`CreateCompatibleDC`、`CreateDIBSection`、`CreateFontA`、`CreateFontIndirectA`、`DeleteDC`、`DeleteObject`、`ExtTextOutA`、`GetDeviceCaps`、`GetObjectA`、`GetStockObject`、`GetTextExtentPoint32A`、`SelectObject`、`SetBkColor`、`SetMapMode`、`SetTextAlign`、`SetTextColor`

**IMM32.dll**（4）：`ImmAssociateContext`、`ImmGetCompositionStringW`、`ImmGetContext`、`ImmReleaseContext`

**KERNEL32.dll**（130）：`CloseHandle`、`CompareStringA`、`CompareStringW`、`CreateDirectoryA`、`CreateEventA`、`CreateFileA`、`CreateFileMappingA`、`CreateMutexA`、`CreateProcessA`、`CreateSemaphoreA`、`CreateThread`、`DeleteCriticalSection`、`DeleteFileA`、`EnterCriticalSection`、`ExitProcess`、`ExitThread`、`FileTimeToLocalFileTime`、`FileTimeToSystemTime`、`FindClose`、`FindFirstFileA`、`FindNextFileA`、`FlushFileBuffers`、`FreeEnvironmentStringsA`、`FreeEnvironmentStringsW`、`FreeLibrary`、`GetACP`、`GetCommandLineA`、`GetConsoleCP`、`GetConsoleMode`、`GetConsoleOutputCP`、`GetCPInfo`、`GetCurrentDirectoryA`、`GetCurrentProcess`、`GetCurrentProcessId`、`GetCurrentThread`、`GetCurrentThreadId`、`GetDriveTypeA`、`GetEnvironmentStrings`、`GetEnvironmentStringsW`、`GetExitCodeThread`、`GetFileAttributesA`、`GetFileSize`、`GetFileType`、`GetFullPathNameA`、`GetLastError`、`GetLocaleInfoA`、`GetModuleFileNameA`、`GetModuleFileNameW`、`GetModuleHandleA`、`GetModuleHandleW`、`GetOEMCP`、`GetProcAddress`、`GetProcessAffinityMask`、`GetProcessHeap`、`GetStartupInfoA`、`GetStdHandle`、`GetStringTypeA`、`GetStringTypeW`、`GetSystemInfo`、`GetSystemTimeAsFileTime`、`GetTickCount`、`GetTimeZoneInformation`、`GetUserDefaultLCID`、`GetVersionExA`、`GlobalAlloc`、`GlobalLock`、`GlobalMemoryStatus`、`GlobalUnlock`、`HeapAlloc`、`HeapCreate`、`HeapFree`、`HeapReAlloc`、`HeapSize`、`InitializeCriticalSection`、`InitializeCriticalSectionAndSpinCount`、`InterlockedDecrement`、`InterlockedExchangeAdd`、`InterlockedIncrement`、`IsDebuggerPresent`、`IsValidCodePage`、`LCMapStringA`、`LCMapStringW`、`LeaveCriticalSection`、`LoadLibraryA`、`LoadLibraryW`、`lstrcatA`、`lstrcmpA`、`lstrcpyA`、`lstrlenA`、`MapViewOfFile`、`MoveFileA`、`MulDiv`、`MultiByteToWideChar`、`QueryPerformanceCounter`、`QueryPerformanceFrequency`、`RaiseException`、`ReadFile`、`ReleaseMutex`、`ReleaseSemaphore`、`RemoveDirectoryA`、`ResetEvent`、`ResumeThread`、`RtlUnwind`、`SetCurrentDirectoryA`、`SetEndOfFile`、`SetEnvironmentVariableA`、`SetEvent`、`SetFileAttributesA`、`SetFilePointer`、`SetHandleCount`、`SetLastError`、`SetStdHandle`、`SetThreadAffinityMask`、`SetUnhandledExceptionFilter`、`Sleep`、`TerminateProcess`、`TlsAlloc`、`TlsFree`、`TlsGetValue`、`TlsSetValue`、`UnhandledExceptionFilter`、`UnmapViewOfFile`、`VirtualAlloc`、`VirtualFree`、`VirtualQuery`、`WaitForSingleObject`、`WideCharToMultiByte`、`WriteConsoleA`、`WriteConsoleW`、`WriteFile`

**ole32.dll**（3）：`CoCreateInstance`、`CoInitialize`、`CoUninitialize`

**OLEAUT32.dll**（2）：`VariantClear`、`VariantInit`

**SHELL32.dll**（1）：`ShellExecuteA`

**SHFOLDER.dll**（1）：`SHGetFolderPathA`

**SkinMagic.dll**（4）：`ordinal 1`、`ordinal 2`、`ordinal 3`、`ordinal 9`

**steam_api.dll**（18）：`SteamAPI_Init`、`SteamAPI_IsSteamRunning`、`SteamAPI_RegisterCallback`、`SteamAPI_RegisterCallResult`、`SteamAPI_RestartAppIfNecessary`、`SteamAPI_RunCallbacks`、`SteamAPI_Shutdown`、`SteamAPI_UnregisterCallback`、`SteamAPI_UnregisterCallResult`、`SteamClient`、`SteamGameServer`、`SteamGameServer_Init`、`SteamGameServer_RunCallbacks`、`SteamGameServer_Shutdown`、`SteamUGC`、`SteamUser`、`SteamUserStats`、`SteamUtils`

**USER32.dll**（74）：`AdjustWindowRect`、`BeginPaint`、`CheckRadioButton`、`ClientToScreen`、`ClipCursor`、`CloseClipboard`、`CreateDialogParamA`、`CreateWindowExW`、`DefWindowProcA`、`DefWindowProcW`、`DestroyAcceleratorTable`、`DestroyIcon`、`DestroyMenu`、`DestroyWindow`、`DialogBoxParamA`、`DispatchMessageA`、`DispatchMessageW`、`DrawMenuBar`、`EmptyClipboard`、`EnableWindow`、`EndDialog`、`EndPaint`、`EnumDisplayDevicesA`、`GetClassLongA`、`GetClientRect`、`GetClipboardData`、`GetCursorPos`、`GetDlgItem`、`GetDlgItemInt`、`GetDlgItemTextA`、`GetMenu`、`GetMessageW`、`GetSystemMetrics`、`GetWindowLongA`、`GetWindowRect`、`GetWindowTextA`、`IsClipboardFormatAvailable`、`IsDlgButtonChecked`、`IsWindowUnicode`、`LoadAcceleratorsA`、`LoadCursorA`、`LoadIconA`、`LoadImageA`、`LoadMenuA`、`MessageBoxA`、`OpenClipboard`、`PeekMessageA`、`PeekMessageW`、`PostMessageA`、`PostQuitMessage`、`RedrawWindow`、`RegisterClassExW`、`ScreenToClient`、`SendDlgItemMessageA`、`SendMessageA`、`SetActiveWindow`、`SetClipboardData`、`SetCursor`、`SetCursorPos`、`SetDlgItemInt`、`SetDlgItemTextA`、`SetFocus`、`SetForegroundWindow`、`SetMenu`、`SetMenuItemInfoA`、`SetRect`、`SetWindowLongA`、`SetWindowPos`、`SetWindowTextA`、`ShowWindow`、`TranslateAcceleratorA`、`TranslateMessage`、`UpdateWindow`、`wsprintfA`

**WINHTTP.dll**（9）：`WinHttpCloseHandle`、`WinHttpConnect`、`WinHttpOpen`、`WinHttpOpenRequest`、`WinHttpQueryDataAvailable`、`WinHttpReadData`、`WinHttpReceiveResponse`、`WinHttpSendRequest`、`WinHttpSetOption`

**WININET.dll**（8）：`HttpOpenRequestA`、`HttpSendRequestA`、`InternetCloseHandle`、`InternetConnectA`、`InternetOpenA`、`InternetQueryOptionA`、`InternetReadFile`、`InternetSetOptionA`

**WINMM.dll**（3）：`timeBeginPeriod`、`timeEndPeriod`、`timeGetTime`

**WS2_32.dll**（24）：`accept`、`bind`、`closesocket`、`gethostbyaddr`、`gethostbyname`、`htons`、`inet_addr`、`inet_ntoa`、`ioctlsocket`、`listen`、`ntohs`、`recv`、`send`、`setsockopt`、`shutdown`、`socket`、`WSACleanup`、`WSAFDIsSet`、`WSAGetLastError`、`WSAIoctl`、`WSARecvFrom`、`WSASendTo`、`WSASocketA`、`WSAStartup`

**WSOCK32.dll**（4）：`connect`、`gethostname`、`select`、`WSAAsyncSelect`

**XINPUT1_3.dll**（3）：`XInputEnable`、`XInputGetState`、`XInputSetState`
