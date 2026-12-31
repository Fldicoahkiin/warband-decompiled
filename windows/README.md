# Warband 1.174 for Windows

**English** · [简体中文](README.zh-CN.md) · [Overview of the three platforms](../README.md) · [Differences](../DIFFERENCES.md)

The reference platform. The scene editor and gamepad support exist only here, and WSE and WSE2 extend this version only.

[1 Program](#s1) · [2 System interfaces](#s2) · [3 Start-up](#s3) · [4 Rendering](#s4) · [5 Input](#s5) · [6 Files](#s6) · [7 Steam](#s7) · [8 Particular features and known problems](#s8) · [9 Decompiled code](#s9) · [10 Imported functions](#s10)

<a id="s1"></a>
## 1 Program

| Item | Value |
|---|---|
| File | `mb_warband.exe`, 5,362,688 bytes |
| SHA-256 | `ff4a28c51bed49fe4bbb4bb96389f7611894f6d031bf68fff661efdc946dae13` |
| Format | PE32, x86, 32-bit, not packed |
| Linked | 11 September 2018, Microsoft linker 9.0 |
| Function names | removed; class names remain in the run-time type information |
| Bundled libraries | FMOD Ex 4.40.03, SkinMagic 2.2.1, zlib 1.2.8, `steam_api.dll` 2.37.91.26, Bink player 1.0t; Havok 6.6.0 r1 is part of the program |
| Steam depots | 48701 (shared data), 48704 (Windows) |

<a id="s2"></a>
## 2 System interfaces

The number of functions taken from each library. Section 10 lists them by name.

| Library | Functions | Use |
|---|---|---|
| `KERNEL32.dll` | 130 | files, threads, memory |
| `USER32.dll` | 74 | windows, messages, clipboard |
| `fmodex.dll` | 41 | sound and music |
| `WS2_32.dll` | 24 | sockets for multiplayer |
| `d3dx9_42.dll` | 18 | matrices, loading of textures, effect files, saving images |
| `steam_api.dll` | 18 | Steam |
| `GDI32.dll` | 17 | fonts and bitmaps of the launcher and editor |
| `WINHTTP.dll` | 9 | web requests, including those of modules |
| `WININET.dll` | 8 | web requests with a client certificate; no direct call found |
| `ADVAPI32.dll` | 6 | registry |
| `CRYPT32.dll` | 4 | certificates |
| `SkinMagic.dll` | 4 | appearance of the launcher |
| `IMM32.dll` | 4 | input methods for Chinese, Japanese and Korean |
| `WSOCK32.dll` | 4 | older socket functions |
| `WINMM.dll` | 3 | timing |
| `ole32.dll` | 3 | COM |
| `XINPUT1_3.dll` | 3 | gamepad and vibration |
| `OLEAUT32.dll` | 2 | COM values |
| `SHFOLDER.dll` | 1 | location of the Documents folder |
| `d3d9.dll` | 1 | Direct3D 9 device |
| `DINPUT8.dll` | 1 | keyboard and mouse |
| `SHELL32.dll` | 1 | opens web pages |

<a id="s3"></a>
## 3 Start-up

1. Reads `-sm <module>` from the command line and checks that the module has a `module.ini`.
2. `SteamAPI_RestartAppIfNecessary` and `SteamAPI_Init`. If Steam does not run, a message appears and the program ends.
3. Requests the achievements of the user.
4. Loads the appearance of the launcher from `Skins\mb_skin_<language>.smf`, or `mb_skin_int.smf`.
5. Opens `rgl_log.txt`, writes the version, reads `rgl_config.txt`.
6. On the first start, chooses Turkish for a Turkish system, otherwise asks for the language.
7. Shows the launcher and waits for the choice.
8. Starts the drawing thread, the sound and Havok; reads `module.ini`.
9. Plays `paradox.bik` if present and `taleworlds_intro.bik` with `binkplay.exe`.
10. Creates the Direct3D device and enters the main loop. The log receives the operating system, processor, memory, graphics card and settings.

Basis: the main function at 0x610eb0.

<a id="s4"></a>
## 4 Rendering

- Effects come from `mb_2a.fxo` or `mb_2b.fxo`, according to the graphics card, or from `mb.fx`, which is compiled at start (0x586f80). `earlyz.fxo` serves the depth pass.
- `postFX.fx` is compiled with the chosen parameters as macros, for the profile `ps_2_a` or `ps_2_b` (0x42bb10).
- A module may bring its own compiled effect file.
- DirectX 7 mode, without shaders, can still be chosen in the launcher.

<a id="s5"></a>
## 5 Input

Keyboard and mouse use DirectInput 8, gamepads XInput 1.3 with vibration, and text the input method of the system (IMM32). Text can be pasted from the clipboard; a click on the face code in the face window copies it.

<a id="s6"></a>
## 6 Files

| Content | Location |
|---|---|
| Savegames | `Documents\Mount&Blade Warband Savegames\<module>` |
| Settings | `Documents\Mount&Blade Warband\rgl_config.txt` |
| Characters | `Documents\Mount&Blade Warband Characters` |
| Screenshots | `Documents\Mount&Blade Warband\Screenshots` |
| Generated scenes | `Documents\Mount&Blade Warband\SceneObj` |
| Serial keys | registry, `Software\MountAndBladeWarbandKeys` |
| Log | `rgl_log.txt` in the game folder |

<a id="s7"></a>
## 7 Steam

Statistics and achievements, player check and VAC on servers, and the list of subscribed Workshop items (`SteamUGC`). `mbw_workshop_uploader.exe` uploads to the Workshop.

<a id="s8"></a>
## 8 Particular features and known problems

- Only here: scene editor and script debugger (0x576950, 0x6052e0), language templates (0x5addf0), gamepad, input methods, screenshots, switching the module when joining a server, answers to status queries.
- A 32-bit program can address at most 4 GB. Large modules reach this limit first here (inference).
- `https` requests of a module accept invalid certificates.

<a id="s9"></a>
## 9 Decompiled code

The program holds no function names. Functions are named after their counterparts on Linux, as described in the [overview](../README.md#method); `functions.csv` gives the basis and the confidence for each name.

| Subject | Function |
|---|---|
| Strength of a blow | [Mission::compute_blow_magnitude](game/Mission/compute_blow_magnitude.c) |
| Armour and damage | [Agent::compute_blow_damage](game/Agent/compute_blow_damage.c) |
| Walking and running speed | [Agent::get_ideal_speed_human](game/Agent/get_ideal_speed_human.c) |
| Weapon speed | [Agent::get_weapon_speed](game/Agent/get_weapon_speed.c) |
| Movement of the AI | [Agent::do_ai_movement](game/Agent/do_ai_movement.c) |
| Camera in battle | [Tactical_window::update_camera](game/Tactical_window/update_camera.c) |
| Camera on the map | [Map_window::update_map_camera](game/Map_window/update_map_camera.c) |
| Automatic battles | [Map_event::simulate_battle](game/Map_event/simulate_battle.c) |
| Placing plants on generated terrain | [Terrain_generator::add_flora](game/Terrain_generator/add_flora.c) |
| Loading of built-in effects | [rglRenderer::restore_hardcoded_fxs_Imp](engine/rglRenderer/restore_hardcoded_fxs_Imp.c) |
| Setting up drawing | [rglGraphics_context::restore_device](engine/rglGraphics_context/restore_device.c) |
| Starting the sound | [rglSound_manager::init_audio_device](engine/rglSound_manager/init_audio_device.c) |
| Web requests | [Request::SendHTTP](game/Request/SendHTTP.c) |
| Hosting a server | [Network_manager::start_server](game/Network_manager/start_server.c) |
| Joining a server | [Multiplayer_client_window::join_server](game/Multiplayer_client_window/join_server.c) |
| Unlocking an achievement | [Achievement_manager::unlock_achievement](game/Achievement_manager/unlock_achievement.c) |
| Fonts | [rglFont::read_font_data](engine/rglFont/read_font_data.c) |
| Saving | [save_current_game](game/_functions/save_current_game.c) |
| Folder of the user's files | [Basic_game::open_personal_common_file](game/Basic_game/open_personal_common_file.c) |
| Script operations, one by one | [game/Operation/run/](game/Operation/run/README.md) |

<a id="s10"></a>
## 10 Imported functions

**ADVAPI32.dll** (6): `RegCloseKey`, `RegCreateKeyExA`, `RegOpenKeyExW`, `RegQueryValueExA`, `RegQueryValueExW`, `RegSetValueExA`

**CRYPT32.dll** (4): `CertCloseStore`, `CertFindCertificateInStore`, `CertFreeCertificateContext`, `CertOpenSystemStoreA`

**d3d9.dll** (1): `Direct3DCreate9`

**d3dx9_42.dll** (18): `D3DXAssembleShaderFromFileA`, `D3DXCreateCubeTextureFromFileExA`, `D3DXCreateEffectFromFileA`, `D3DXCreateTexture`, `D3DXCreateTextureFromFileExA`, `D3DXCreateTextureFromFileInMemoryEx`, `D3DXMatrixInverse`, `D3DXMatrixMultiply`, `D3DXMatrixOrthoOffCenterLH`, `D3DXMatrixOrthoOffCenterRH`, `D3DXMatrixPerspectiveOffCenterLH`, `D3DXMatrixPerspectiveOffCenterRH`, `D3DXMatrixTranspose`, `D3DXPlaneTransform`, `D3DXSaveSurfaceToFileA`, `D3DXSaveTextureToFileA`, `D3DXVec3Normalize`, `D3DXVec3Transform`

**DINPUT8.dll** (1): `DirectInput8Create`

**fmodex.dll** (41): `FMOD::Channel::getIndex`, `FMOD::Channel::getMode`, `FMOD::Channel::getPosition`, `FMOD::Channel::getUserData`, `FMOD::Channel::getVolume`, `FMOD::Channel::isPlaying`, `FMOD::Channel::set3DAttributes`, `FMOD::Channel::setCallback`, `FMOD::Channel::setFrequency`, `FMOD::Channel::setMode`, `FMOD::Channel::setPaused`, `FMOD::Channel::setPosition`, `FMOD::Channel::setPriority`, `FMOD::Channel::setUserData`, `FMOD::Channel::setVolume`, `FMOD::Channel::stop`, `FMOD::Sound::getDefaults`, `FMOD::Sound::getLength`, `FMOD::Sound::getOpenState`, `FMOD::Sound::release`, `FMOD::Sound::set3DMinMaxDistance`, `FMOD::Sound::setDefaults`, `FMOD::System::close`, `FMOD::System::createSound`, `FMOD::System::createStream`, `FMOD::System::getChannel`, `FMOD::System::getChannelsPlaying`, `FMOD::System::getDriverCaps`, `FMOD::System::getDriverInfo`, `FMOD::System::getNumDrivers`, `FMOD::System::init`, `FMOD::System::playSound`, `FMOD::System::set3DListenerAttributes`, `FMOD::System::set3DSettings`, `FMOD::System::setDSPBufferSize`, `FMOD::System::setHardwareChannels`, `FMOD::System::setOutput`, `FMOD::System::setSoftwareFormat`, `FMOD::System::setSpeakerMode`, `FMOD::System::update`, `FMOD_System_Create`

**GDI32.dll** (17): `BitBlt`, `CreateCompatibleDC`, `CreateDIBSection`, `CreateFontA`, `CreateFontIndirectA`, `DeleteDC`, `DeleteObject`, `ExtTextOutA`, `GetDeviceCaps`, `GetObjectA`, `GetStockObject`, `GetTextExtentPoint32A`, `SelectObject`, `SetBkColor`, `SetMapMode`, `SetTextAlign`, `SetTextColor`

**IMM32.dll** (4): `ImmAssociateContext`, `ImmGetCompositionStringW`, `ImmGetContext`, `ImmReleaseContext`

**KERNEL32.dll** (130): `CloseHandle`, `CompareStringA`, `CompareStringW`, `CreateDirectoryA`, `CreateEventA`, `CreateFileA`, `CreateFileMappingA`, `CreateMutexA`, `CreateProcessA`, `CreateSemaphoreA`, `CreateThread`, `DeleteCriticalSection`, `DeleteFileA`, `EnterCriticalSection`, `ExitProcess`, `ExitThread`, `FileTimeToLocalFileTime`, `FileTimeToSystemTime`, `FindClose`, `FindFirstFileA`, `FindNextFileA`, `FlushFileBuffers`, `FreeEnvironmentStringsA`, `FreeEnvironmentStringsW`, `FreeLibrary`, `GetACP`, `GetCommandLineA`, `GetConsoleCP`, `GetConsoleMode`, `GetConsoleOutputCP`, `GetCPInfo`, `GetCurrentDirectoryA`, `GetCurrentProcess`, `GetCurrentProcessId`, `GetCurrentThread`, `GetCurrentThreadId`, `GetDriveTypeA`, `GetEnvironmentStrings`, `GetEnvironmentStringsW`, `GetExitCodeThread`, `GetFileAttributesA`, `GetFileSize`, `GetFileType`, `GetFullPathNameA`, `GetLastError`, `GetLocaleInfoA`, `GetModuleFileNameA`, `GetModuleFileNameW`, `GetModuleHandleA`, `GetModuleHandleW`, `GetOEMCP`, `GetProcAddress`, `GetProcessAffinityMask`, `GetProcessHeap`, `GetStartupInfoA`, `GetStdHandle`, `GetStringTypeA`, `GetStringTypeW`, `GetSystemInfo`, `GetSystemTimeAsFileTime`, `GetTickCount`, `GetTimeZoneInformation`, `GetUserDefaultLCID`, `GetVersionExA`, `GlobalAlloc`, `GlobalLock`, `GlobalMemoryStatus`, `GlobalUnlock`, `HeapAlloc`, `HeapCreate`, `HeapFree`, `HeapReAlloc`, `HeapSize`, `InitializeCriticalSection`, `InitializeCriticalSectionAndSpinCount`, `InterlockedDecrement`, `InterlockedExchangeAdd`, `InterlockedIncrement`, `IsDebuggerPresent`, `IsValidCodePage`, `LCMapStringA`, `LCMapStringW`, `LeaveCriticalSection`, `LoadLibraryA`, `LoadLibraryW`, `lstrcatA`, `lstrcmpA`, `lstrcpyA`, `lstrlenA`, `MapViewOfFile`, `MoveFileA`, `MulDiv`, `MultiByteToWideChar`, `QueryPerformanceCounter`, `QueryPerformanceFrequency`, `RaiseException`, `ReadFile`, `ReleaseMutex`, `ReleaseSemaphore`, `RemoveDirectoryA`, `ResetEvent`, `ResumeThread`, `RtlUnwind`, `SetCurrentDirectoryA`, `SetEndOfFile`, `SetEnvironmentVariableA`, `SetEvent`, `SetFileAttributesA`, `SetFilePointer`, `SetHandleCount`, `SetLastError`, `SetStdHandle`, `SetThreadAffinityMask`, `SetUnhandledExceptionFilter`, `Sleep`, `TerminateProcess`, `TlsAlloc`, `TlsFree`, `TlsGetValue`, `TlsSetValue`, `UnhandledExceptionFilter`, `UnmapViewOfFile`, `VirtualAlloc`, `VirtualFree`, `VirtualQuery`, `WaitForSingleObject`, `WideCharToMultiByte`, `WriteConsoleA`, `WriteConsoleW`, `WriteFile`

**ole32.dll** (3): `CoCreateInstance`, `CoInitialize`, `CoUninitialize`

**OLEAUT32.dll** (2): `VariantClear`, `VariantInit`

**SHELL32.dll** (1): `ShellExecuteA`

**SHFOLDER.dll** (1): `SHGetFolderPathA`

**SkinMagic.dll** (4): `ordinal 1`, `ordinal 2`, `ordinal 3`, `ordinal 9`

**steam_api.dll** (18): `SteamAPI_Init`, `SteamAPI_IsSteamRunning`, `SteamAPI_RegisterCallback`, `SteamAPI_RegisterCallResult`, `SteamAPI_RestartAppIfNecessary`, `SteamAPI_RunCallbacks`, `SteamAPI_Shutdown`, `SteamAPI_UnregisterCallback`, `SteamAPI_UnregisterCallResult`, `SteamClient`, `SteamGameServer`, `SteamGameServer_Init`, `SteamGameServer_RunCallbacks`, `SteamGameServer_Shutdown`, `SteamUGC`, `SteamUser`, `SteamUserStats`, `SteamUtils`

**USER32.dll** (74): `AdjustWindowRect`, `BeginPaint`, `CheckRadioButton`, `ClientToScreen`, `ClipCursor`, `CloseClipboard`, `CreateDialogParamA`, `CreateWindowExW`, `DefWindowProcA`, `DefWindowProcW`, `DestroyAcceleratorTable`, `DestroyIcon`, `DestroyMenu`, `DestroyWindow`, `DialogBoxParamA`, `DispatchMessageA`, `DispatchMessageW`, `DrawMenuBar`, `EmptyClipboard`, `EnableWindow`, `EndDialog`, `EndPaint`, `EnumDisplayDevicesA`, `GetClassLongA`, `GetClientRect`, `GetClipboardData`, `GetCursorPos`, `GetDlgItem`, `GetDlgItemInt`, `GetDlgItemTextA`, `GetMenu`, `GetMessageW`, `GetSystemMetrics`, `GetWindowLongA`, `GetWindowRect`, `GetWindowTextA`, `IsClipboardFormatAvailable`, `IsDlgButtonChecked`, `IsWindowUnicode`, `LoadAcceleratorsA`, `LoadCursorA`, `LoadIconA`, `LoadImageA`, `LoadMenuA`, `MessageBoxA`, `OpenClipboard`, `PeekMessageA`, `PeekMessageW`, `PostMessageA`, `PostQuitMessage`, `RedrawWindow`, `RegisterClassExW`, `ScreenToClient`, `SendDlgItemMessageA`, `SendMessageA`, `SetActiveWindow`, `SetClipboardData`, `SetCursor`, `SetCursorPos`, `SetDlgItemInt`, `SetDlgItemTextA`, `SetFocus`, `SetForegroundWindow`, `SetMenu`, `SetMenuItemInfoA`, `SetRect`, `SetWindowLongA`, `SetWindowPos`, `SetWindowTextA`, `ShowWindow`, `TranslateAcceleratorA`, `TranslateMessage`, `UpdateWindow`, `wsprintfA`

**WINHTTP.dll** (9): `WinHttpCloseHandle`, `WinHttpConnect`, `WinHttpOpen`, `WinHttpOpenRequest`, `WinHttpQueryDataAvailable`, `WinHttpReadData`, `WinHttpReceiveResponse`, `WinHttpSendRequest`, `WinHttpSetOption`

**WININET.dll** (8): `HttpOpenRequestA`, `HttpSendRequestA`, `InternetCloseHandle`, `InternetConnectA`, `InternetOpenA`, `InternetQueryOptionA`, `InternetReadFile`, `InternetSetOptionA`

**WINMM.dll** (3): `timeBeginPeriod`, `timeEndPeriod`, `timeGetTime`

**WS2_32.dll** (24): `accept`, `bind`, `closesocket`, `gethostbyaddr`, `gethostbyname`, `htons`, `inet_addr`, `inet_ntoa`, `ioctlsocket`, `listen`, `ntohs`, `recv`, `send`, `setsockopt`, `shutdown`, `socket`, `WSACleanup`, `WSAFDIsSet`, `WSAGetLastError`, `WSAIoctl`, `WSARecvFrom`, `WSASendTo`, `WSASocketA`, `WSAStartup`

**WSOCK32.dll** (4): `connect`, `gethostname`, `select`, `WSAAsyncSelect`

**XINPUT1_3.dll** (3): `XInputEnable`, `XInputGetState`, `XInputSetState`
