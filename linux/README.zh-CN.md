# 《战团》1.174 Linux 版

[English](README.md) · **简体中文** · [三个平台总览](../README.zh-CN.md) · [平台差异](../DIFFERENCES.zh-CN.md)

TaleWorlds 制作的 64 位移植版，与 macOS 版基于同一套代码。其符号表仍保留函数名，因此作为本目录的主要参照。与 macOS 版不同，它会调用 Steam。

[1 程序信息](#s1) · [2 系统接口](#s2) · [3 启动过程](#s3) · [4 渲染](#s4) · [5 输入](#s5) · [6 文件位置](#s6) · [7 Steam](#s7) · [8 平台特点与已知问题](#s8) · [9 反编译代码](#s9) · [10 导入的函数](#s10)

<a id="s1"></a>
## 1 程序信息

| 项目 | 数值 |
|---|---|
| 文件 | `mb_warband_linux`，27,986,216 字节 |
| SHA-256 | `ed567634aa6d1ed293e74917d9a23beac7d13e810cb7902e13d8f4fb9ae1849c` |
| 格式 | ELF, x86-64 |
| 构建环境 | Ubuntu 16.04 上的 GCC 5.4.0；部分库由 GCC 4.7.3 编译 |
| 函数名 | 保留，共 12,897 个，其中约 3,260 个属于 TaleWorlds |
| 随附的库 | SDL 2.0.8、GLEW 2.1.0、FMOD Ex 4.44.59、Steamworks SDK 1.31；Havok 2014.2.0 r1 编入主程序 |
| 需要系统提供 | `libGL`、`libcurl-gnutls`、`libstdc++`；启动器另需 Qt 5 |
| Steam 仓库 | 48701（共用数据）、48703（Linux） |

<a id="s2"></a>
## 2 系统接口

从各库取用的函数数量，名称见第 10 节。

| 库 | 函数数量 | 用途 |
|---|---|---|
| C 标准库 | 163 | C 标准库：文件、线程、套接字、数学运算 |
| GLEW | 44 | 着色器、缓冲区、帧缓冲 |
| FMOD Ex | 41 | 音效与音乐 |
| SDL2 | 25 | 窗口、OpenGL 环境、键盘、鼠标、计时 |
| OpenGL | 23 | 绘制状态与贴图 |
| Steam | 15 | 用户、成就、游戏服务器 |
| libcurl | 4 | 网页请求 |

<a id="s3"></a>
## 3 启动过程

1. `mb_warband.sh` 把游戏目录加入库搜索路径并启动程序。
2. 读取命令行中的 `-sm <模组>`；未指定时采用启动器写入 `last_module_warband` 的模组。
3. 调用 `SteamAPI_RestartAppIfNecessary` 与 `SteamAPI_Init`。Steam 未运行时显示提示并退出。
4. 请求用户的成就数据。
5. 建立 `rgl_log.txt` 并写入版本，读取 `rgl_config.txt`。
6. 启动绘制线程、声音与 Havok，读取 `module.ini`。
7. 建立窗口与 OpenGL 2.1 环境，编译全部技术。

依据：主函数，地址 0x9df590。

<a id="s4"></a>
## 4 渲染

- 与 [macOS 版](../mac/README.zh-CN.md#s4)相同。OpenGL 环境的属性在建立窗口之后才设定（0xed53c0），抗锯齿是否生效存疑（推断）。
- 可接受的 GLSL 写法取决于显卡驱动，通常比 macOS 宽松（玩家报告）。

<a id="s5"></a>
## 5 输入

键盘与鼠标由 SDL2 提供，不支持手柄。每个文字事件只保留第一个字节（0x10e1e50），因此无法输入 ASCII 以外的字符。

<a id="s6"></a>
## 6 文件位置

| 内容 | 位置 |
|---|---|
| 存档 | `~/.mbwarband/Savegames/<模组>` |
| 设置、所选模组、语言 | `~/.mbwarband` 中的 `rgl_config.txt`、`last_module_warband`、`language.txt` |
| 生成的场景 | `~/.mbwarband/SceneObj` |
| 序列号 | `~/.mbwarband` 中的文本文件 `serial_key`、`serial_key_nw`、`serial_key_vc` |
| 日志 | 游戏目录中的 `rgl_log.txt` |

<a id="s7"></a>
## 7 Steam

[Achievement_manager](game/Achievement_manager/) 通过 `SteamUserStats` 读取、修改并保存统计与成就。[Steam_manager](game/Steam_manager/) 负责服务器端的玩家验证与 VAC。已订阅的创意工坊模组取自启动器写入的 `Modules/steam_workshop_items.xml`。

<a id="s8"></a>
## 8 平台特点与已知问题

- 此平台上为空的部分：操作 58；截图（[application_take_screenshot_Imp](game/_functions/application_take_screenshot_Imp.c)、[application_save_new_screenshot](game/_functions/application_save_new_screenshot.c)）；切换全屏与分辨率列表（[ToggleFullscreen](engine/CD3DApplication/ToggleFullscreen.c)、[get_available_screen_sizes_list](game/_functions/get_available_screen_sizes_list.c)）；游戏中更改抗锯齿（[application_set_aa_settings](game/_functions/application_set_aa_settings.c)）。
- 查找文件名时忽略大小写：[casepath](game/_functions/casepath.c)、[fcaseopen](game/_functions/fcaseopen.c)、[casechdir](game/_functions/casechdir.c)。
- 场景编辑器仅保留进入与离开编辑模式的函数。以 XML 描述服务器的函数存在，但从未调用。
- 启动器需要 Qt 5，而 [Steam 的容器中没有](https://github.com/ValveSoftware/steam-runtime/issues/436)。
- 多数建议是通过 Proton 运行 Windows 版；[ProtonDB](https://www.protondb.com/app/48700) 的评级为白金（玩家报告）。

<a id="s9"></a>
## 9 反编译代码

全部名称均为原始名称。`functions.csv` 列出所有函数及其地址、大小与调用者。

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
| 解锁成就 | [Achievement_manager::unlock_achievement](game/Achievement_manager/unlock_achievement.2.c) |
| 载入 GLSL | [rglOpenGL_effect::load_techniques_xml](engine/rglOpenGL_effect/load_techniques_xml.c) |
| 字体 | [rglFont::read_font_data](engine/rglFont/read_font_data.c) |
| 存档 | [save_current_game](game/_functions/save_current_game.c) |
| 用户文件夹 | [Basic_game::open_personal_common_file](game/Basic_game/open_personal_common_file.c) |
| 脚本操作，逐个 | [game/Operation/run/](game/Operation/run/README.zh-CN.md) |

<a id="s10"></a>
## 10 导入的函数

未列出 C++ 标准库的函数。

**C 标准库**（163）：`accept`、`acosf`、`asinf`、`assert_fail`、`atan2f`、`atan2f_finite`、`atanf`、`backtrace`、`backtrace_symbols`、`bind`、`cbrtf`、`ceilf`、`chdir`、`clock`、`close`、`closedir`、`connect`、`cosf`、`difftime`、`errno_location`、`exit`、`expf`、`fclose`、`fcntl`、`fdelt_chk`、`feof`、`ferror`、`fflush`、`fgetc`、`fgets`、`floorf`、`fmodf`、`fopen`、`fprintf_chk`、`fputc`、`fputs`、`fread`、`free`、`freeaddrinfo`、`fscanf`、`fseek`、`fsync`、`ftell`、`fwrite`、`getaddrinfo`、`getenv`、`gethostbyaddr`、`gethostbyname`、`gethostname`、`getsockname`、`gettimeofday`、`gmon_start__`、`gxx_personality_v0`、`inet_aton`、`inet_ntoa`、`inet_ntop`、`inet_pton`、`IO_putc`、`ioctl`、`isalnum`、`isalpha`、`isspace`、`isxdigit`、`libc_start_main`、`listen`、`logf`、`lseek`、`malloc`、`memalign`、`memcmp`、`memcpy`、`memmove`、`memset`、`mkdir`、`nanosleep`、`open`、`opendir`、`perror`、`popcountdi2`、`powf`、`powf_finite`、`prctl`、`printf_chk`、`pthread_attr_destroy`、`pthread_attr_init`、`pthread_attr_setdetachstate`、`pthread_cond_broadcast`、`pthread_cond_destroy`、`pthread_cond_init`、`pthread_cond_signal`、`pthread_cond_timedwait`、`pthread_cond_wait`、`pthread_condattr_destroy`、`pthread_condattr_init`、`pthread_create`、`pthread_join`、`pthread_mutex_destroy`、`pthread_mutex_init`、`pthread_mutex_lock`、`pthread_mutex_trylock`、`pthread_mutex_unlock`、`pthread_mutexattr_destroy`、`pthread_mutexattr_init`、`pthread_mutexattr_settype`、`pthread_self`、`read`、`readdir`、`recv`、`recvmsg`、`remove`、`rename`、`rmdir`、`select`、`send`、`sendmsg`、`setbuf`、`setsockopt`、`sincosf`、`sinf`、`snprintf`、`snprintf_chk`、`socket`、`sprintf_chk`、`sqrtf`、`sscanf`、`stack_chk_fail`、`stdin`、`stdout`、`strcasecmp`、`strcat`、`strcat_chk`、`strchr`、`strcmp`、`strcpy`、`strcpy_chk`、`strerror`、`strlen`、`strncat`、`strncat_chk`、`strncmp`、`strncpy`、`strrchr`、`strsep`、`strstr`、`strtod`、`strtok`、`strtol`、`strtoll`、`strtoul`、`strtoull`、`sysconf`、`tanf`、`tcgetattr`、`tcsetattr`、`time`、`tls_get_addr`、`tolower`、`unlink`、`Unwind_Resume`、`vsnprintf_chk`、`vsprintf_chk`、`write`、`xstat`

**FMOD Ex**（41）：`FMOD::Channel::getIndex`、`FMOD::Channel::getMode`、`FMOD::Channel::getPosition`、`FMOD::Channel::getUserData`、`FMOD::Channel::getVolume`、`FMOD::Channel::isPlaying`、`FMOD::Channel::set3DAttributes`、`FMOD::Channel::setCallback`、`FMOD::Channel::setFrequency`、`FMOD::Channel::setMode`、`FMOD::Channel::setPaused`、`FMOD::Channel::setPosition`、`FMOD::Channel::setPriority`、`FMOD::Channel::setUserData`、`FMOD::Channel::setVolume`、`FMOD::Channel::stop`、`FMOD::Sound::getDefaults`、`FMOD::Sound::getLength`、`FMOD::Sound::getOpenState`、`FMOD::Sound::release`、`FMOD::Sound::set3DMinMaxDistance`、`FMOD::Sound::setDefaults`、`FMOD::System::close`、`FMOD::System::createSound`、`FMOD::System::createStream`、`FMOD::System::getChannel`、`FMOD::System::getChannelsPlaying`、`FMOD::System::getDriverCaps`、`FMOD::System::getDriverInfo`、`FMOD::System::getNumDrivers`、`FMOD::System::init`、`FMOD::System::playSound`、`FMOD::System::set3DListenerAttributes`、`FMOD::System::set3DSettings`、`FMOD::System::setDSPBufferSize`、`FMOD::System::setHardwareChannels`、`FMOD::System::setOutput`、`FMOD::System::setSoftwareFormat`、`FMOD::System::setSpeakerMode`、`FMOD::System::update`、`FMOD_System_Create`

**GLEW**（44）：`glActiveTexture`、`glAttachShader`、`glBindAttribLocation`、`glBindBuffer`、`glBindFramebuffer`、`glBindRenderbuffer`、`glBlendEquation`、`glBufferData`、`glCompileShader`、`glCompressedTexImage2D`、`glCreateProgram`、`glCreateShader`、`glDeleteBuffers`、`glDeleteFramebuffers`、`glDeleteProgram`、`glDeleteRenderbuffers`、`glDeleteShader`、`glDisableVertexAttribArray`、`glEnableVertexAttribArray`、`glewExperimental`、`glewGetErrorString`、`glewInit`、`glFramebufferRenderbuffer`、`glFramebufferTexture2D`、`glGenBuffers`、`glGenerateMipmap`、`glGenFramebuffers`、`glGenRenderbuffers`、`glGetAttribLocation`、`glGetProgramInfoLog`、`glGetProgramiv`、`glGetShaderInfoLog`、`glGetShaderiv`、`glGetUniformLocation`、`glLinkProgram`、`glRenderbufferStorage`、`glShaderSource`、`glUniform1f`、`glUniform1i`、`glUniform1iv`、`glUniform4fv`、`glUniformMatrix4fv`、`glUseProgram`、`glVertexAttribPointer`

**libcurl**（4）：`curl_easy_cleanup`、`curl_easy_init`、`curl_easy_perform`、`curl_easy_setopt`

**OpenGL**（23）：`glBindTexture`、`glBlendFunc`、`glClear`、`glClearColor`、`glCullFace`、`glDeleteTextures`、`glDepthFunc`、`glDepthMask`、`glDisable`、`glDrawArrays`、`glDrawElements`、`glEnable`、`glGenTextures`、`glGetFloatv`、`glGetIntegerv`、`glPixelStorei`、`glScissor`、`glTexEnvf`、`glTexImage1D`、`glTexImage2D`、`glTexParameterf`、`glTexParameteri`、`glViewport`

**SDL2**（25）：`SDL_AtomicAdd`、`SDL_AtomicGet`、`SDL_AtomicSet`、`SDL_CreateWindow`、`SDL_DestroyWindow`、`SDL_GetBasePath`、`SDL_GetDisplayBounds`、`SDL_GetError`、`SDL_GetKeyboardState`、`SDL_GetMouseState`、`SDL_GetPerformanceCounter`、`SDL_GetPerformanceFrequency`、`SDL_GetRelativeMouseState`、`SDL_GetTicks`、`SDL_GL_CreateContext`、`SDL_GL_DeleteContext`、`SDL_GL_MakeCurrent`、`SDL_GL_SetAttribute`、`SDL_GL_SetSwapInterval`、`SDL_GL_SwapWindow`、`SDL_Init`、`SDL_PollEvent`、`SDL_Quit`、`SDL_SetRelativeMouseMode`、`SDL_ShowCursor`

**Steam**（15）：`SteamAPI_Init`、`SteamAPI_IsSteamRunning`、`SteamAPI_RegisterCallback`、`SteamAPI_RestartAppIfNecessary`、`SteamAPI_RunCallbacks`、`SteamAPI_Shutdown`、`SteamAPI_UnregisterCallback`、`SteamClient`、`SteamGameServer`、`SteamGameServer_Init`、`SteamGameServer_RunCallbacks`、`SteamGameServer_Shutdown`、`SteamUser`、`SteamUserStats`、`SteamUtils`
