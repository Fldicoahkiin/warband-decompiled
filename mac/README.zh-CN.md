# 《战团》1.174 macOS 版

[English](README.md) · **简体中文** · [三个平台总览](../README.zh-CN.md) · [平台差异](../DIFFERENCES.zh-CN.md)

TaleWorlds 制作的 64 位移植版：以 OpenGL 取代 Direct3D 9，以 SDL2 取代 Windows 接口。主程序不调用 Steam，因此无法解锁成就。

[1 程序信息](#s1) · [2 系统接口](#s2) · [3 启动过程](#s3) · [4 渲染](#s4) · [5 输入](#s5) · [6 文件位置](#s6) · [7 Steam](#s7) · [8 平台特点与已知问题](#s8) · [9 反编译代码](#s9) · [10 导入的函数](#s10)

<a id="s1"></a>
## 1 程序信息

| 项目 | 数值 |
|---|---|
| 文件 | `Mount and Blade.app/Contents/MacOS/Mount and Blade`，22,170,148 字节 |
| SHA-256 | `890af55036a0526f5f3559d8e39fe5ca35c7c05b7635487b14d16b11383b9bc7` |
| 格式 | Mach-O，x86-64；在 Apple 芯片上通过 Rosetta 2 运行 |
| 构建环境 | Xcode 9.4.1，SDK 10.13，支持 macOS 10.9 及以上 |
| 函数名 | 已移除，仅残留部分 Havok 模板函数；不含类名 |
| 随附的库 | SDL 2.0.8、GLEW 2.1.0、FMOD Ex 4.44.33、`libsteam_api`（未使用）；Havok 2014.2.0 r1 编入主程序 |
| Steam 仓库 | 48701（共用数据）、48702（macOS） |

<a id="s2"></a>
## 2 系统接口

从各库取用的函数数量，名称见第 10 节。

| 库 | 函数数量 | 用途 |
|---|---|---|
| C 标准库 | 135 | C 标准库：文件、线程、套接字、数学运算 |
| GLEW | 43 | 着色器、缓冲区、帧缓冲 |
| FMOD Ex | 41 | 音效与音乐 |
| SDL2 | 25 | 窗口、OpenGL 环境、键盘、鼠标、计时 |
| OpenGL | 22 | 绘制状态与贴图 |
| libcurl | 4 | 网页请求 |
| CoreServices | 2 | Application Support 文件夹的位置 |
| libsteam_api | **0** | 已声明，从未调用 |

<a id="s3"></a>
## 3 启动过程

1. 工作文件夹为应用的 `Contents/Resources`，程序通过 `../../../` 访问游戏目录。
2. 读取命令行中的 `-sm <模组>`；未指定时采用启动器写入 `last_module_warband` 的模组。
3. 建立 `rgl_log.txt` 并写入版本，读取 `rgl_config.txt`。
4. 启动绘制线程、声音与 Havok，读取 `module.ini`。
5. 建立窗口与 OpenGL 2.1 环境，编译全部技术。

依据：主函数，地址 0x100a03039。

<a id="s4"></a>
## 4 渲染

- OpenGL 2.1 兼容模式，24 位深度缓冲（0x100a01462）。macOS 在此模式下支持 GLSL 1.20。
- 技术列表取自 `GLShaders` 中的三个文件；程序按每个名称载入 `GLShadersOptimized/vs_<名称>.glsl` 与 `fs_<名称>.glsl`（0x100a52294）。不读取 `.fx` 与 `.fxo`。
- 全屏为与第一台显示器等大的无边框窗口（0x1008dd86c）；更改模式需要重新启动。

<a id="s5"></a>
## 5 输入

键盘与鼠标由 SDL2 提供，不支持手柄。每个文字事件只保留第一个字节（0x1008ddb06），因此无法输入中文及其他 ASCII 以外的字符。

<a id="s6"></a>
## 6 文件位置

| 内容 | 位置 |
|---|---|
| 存档 | `~/Library/Application Support/MBWarband/Savegames/<模组>` |
| 设置、所选模组、语言 | `~/Library/Application Support/MBWarband` 中的 `rgl_config.txt`、`last_module_warband`、`language.txt` |
| 生成的场景 | 同一文件夹中的 `SceneObj` |
| 序列号 | 同一文件夹中的文本文件 `serial_key`、`serial_key_nw`、`serial_key_vc` |
| 日志 | `Mount and Blade.app/Contents/Resources/rgl_log.txt` |

<a id="s7"></a>
## 7 Steam

主程序声明依赖 `libsteam_api`，但未导入任何函数；不含成就名称、服务器端玩家验证与 VAC。`MBWLauncher.app` 调用 `SteamUGC`，并把已订阅的模组写入 `Modules/steam_workshop_items.xml`。

<a id="s8"></a>
## 8 平台特点与已知问题

- 模组的 `Data/skeleton_bodies.xml` 与 `font_data.xml` 会到错误的文件夹中查找；原因与绕过办法见[平台差异](../DIFFERENCES.zh-CN.md#files)。
- 下列脚本操作不起作用：58、371、372、477。370 始终返回 -1，250 始终不成立，1672 不更新成就。
- 没有场景编辑器与截图功能，不回应状态查询。
- 自 macOS 28 起，Rosetta 仅为[部分较早的游戏](https://support.apple.com/en-us/102527)保留，本作是否在内尚无公布。
- 有玩家报告在部分 Apple 芯片的电脑上主菜单崩溃，以及约一分钟的[缓慢载入](https://github.com/MarcoForte/warband-fast-load)。

<a id="s9"></a>
## 9 反编译代码

程序不含函数名，名称取自 Linux 版中对应的函数，方法见[总览](../README.zh-CN.md#method)；`functions.csv` 注明每个名称的依据与把握程度。

| 功能 | 函数 |
|---|---|
| 攻击强度 | [Mission::compute_blow_magnitude](game/Mission/compute_blow_magnitude.c) |
| 护甲与最终伤害 | [Agent::compute_blow_damage](game/Agent/compute_blow_damage.c) |
| 武器速度 | [Agent::get_weapon_speed](game/Agent/get_weapon_speed.c) |
| AI 的移动 | [Agent::do_ai_movement](game/Agent/do_ai_movement.c) |
| 战场镜头 | [Tactical_window::update_camera](game/Tactical_window/update_camera.c) |
| 大地图镜头 | [Map_window::update_map_camera](game/Map_window/update_map_camera.c) |
| 在生成的地形上放置植被 | [Terrain_generator::add_flora](game/Terrain_generator/add_flora.c) |
| 载入内置效果 | [rglRenderer::restore_hardcoded_fxs_Imp](engine/rglRenderer/restore_hardcoded_fxs_Imp.c) |
| 建立绘制环境 | [rglGraphics_context::restore_device](engine/rglGraphics_context/restore_device.c) |
| 初始化声音 | [rglSound_manager::init_audio_device](engine/rglSound_manager/init_audio_device.c) |
| 网页请求 | [Request::SendHTTP](game/Request/SendHTTP.c) |
| 进入服务器 | [Multiplayer_client_window::join_server](game/Multiplayer_client_window/join_server.c) |
| 载入 GLSL | [rglOpenGL_effect::load_techniques_xml](engine/rglOpenGL_effect/load_techniques_xml.c) |
| 字体 | [rglFont::read_font_data](engine/rglFont/read_font_data.c) |
| 存档 | [save_current_game](game/_functions/save_current_game.c) |
| 用户文件夹 | [Basic_game::open_personal_common_file](game/Basic_game/open_personal_common_file.c) |
| 脚本操作，逐个 | [game/Operation/run/](game/Operation/run/README.zh-CN.md) |

<a id="s10"></a>
## 10 导入的函数

未列出 C++ 标准库的函数。

**C 标准库**（135）：`acosf`、`asinf`、`assert_rtn`、`atan2f`、`atanf`、`atexit`、`atof`、`atoi`、`bind`、`bzero`、`ceilf`、`chdir`、`clock`、`close`、`closedir`、`cosf`、`DefaultRuneLocale`、`difftime`、`error`、`exit`、`exp2f`、`expf`、`fclose`、`fcntl`、`feof`、`fflush`、`fgetc`、`fgets`、`floorf`、`fmodf`、`fopen`、`fprintf`、`fputc`、`fputs`、`fread`、`free`、`fscanf`、`fseek`、`fseeko`、`fsync`、`ftell`、`ftello`、`fwrite`、`gethostbyname`、`gettimeofday`、`gxx_personality_v0`、`inet_aton`、`inet_ntoa`、`ioctl`、`logf`、`lseek`、`mach_absolute_time`、`mach_timebase_info`、`malloc`、`maskrune`、`memcmp`、`memcpy`、`memmove`、`memset`、`memset_pattern16`、`mkdir`、`nanosleep`、`open`、`opendir`、`OSAtomicCompareAndSwap32`、`perror`、`powf`、`printf`、`pthread_cond_broadcast`、`pthread_cond_destroy`、`pthread_cond_init`、`pthread_cond_signal`、`pthread_cond_timedwait`、`pthread_cond_wait`、`pthread_condattr_destroy`、`pthread_condattr_init`、`pthread_create`、`pthread_getspecific`、`pthread_join`、`pthread_key_create`、`pthread_key_delete`、`pthread_mutex_destroy`、`pthread_mutex_init`、`pthread_mutex_lock`、`pthread_mutex_trylock`、`pthread_mutex_unlock`、`pthread_mutexattr_destroy`、`pthread_mutexattr_init`、`pthread_mutexattr_setprotocol`、`pthread_mutexattr_settype`、`pthread_self`、`pthread_setspecific`、`read`、`readdir`、`recvmsg`、`remove`、`rename`、`sendmsg`、`setsockopt`、`sincosf_stret`、`sinf`、`snprintf`、`socket`、`sprintf`、`sscanf`、`stack_chk_fail`、`stack_chk_guard`、`stat`、`stdoutp`、`strcasecmp`、`strcat`、`strchr`、`strcmp`、`strcpy`、`strerror`、`strlen`、`strncat`、`strncmp`、`strncpy`、`strrchr`、`strsep`、`strstr`、`strtod`、`strtok`、`strtoul`、`strtoull`、`sysctlbyname`、`tanf`、`time`、`tolower`、`unlink`、`Unwind_Resume`、`vsnprintf`、`write`、`yld_stub_binder`

**CoreServices**（2）：`FSFindFolder`、`FSRefMakePath`

**FMOD Ex**（41）：`FMOD::Channel::getIndex`、`FMOD::Channel::getMode`、`FMOD::Channel::getPosition`、`FMOD::Channel::getUserData`、`FMOD::Channel::getVolume`、`FMOD::Channel::isPlaying`、`FMOD::Channel::set3DAttributes`、`FMOD::Channel::setCallback`、`FMOD::Channel::setFrequency`、`FMOD::Channel::setMode`、`FMOD::Channel::setPaused`、`FMOD::Channel::setPosition`、`FMOD::Channel::setPriority`、`FMOD::Channel::setUserData`、`FMOD::Channel::setVolume`、`FMOD::Channel::stop`、`FMOD::Sound::getDefaults`、`FMOD::Sound::getLength`、`FMOD::Sound::getOpenState`、`FMOD::Sound::release`、`FMOD::Sound::set3DMinMaxDistance`、`FMOD::Sound::setDefaults`、`FMOD::System::close`、`FMOD::System::createSound`、`FMOD::System::createStream`、`FMOD::System::getChannel`、`FMOD::System::getChannelsPlaying`、`FMOD::System::getDriverCaps`、`FMOD::System::getDriverInfo`、`FMOD::System::getNumDrivers`、`FMOD::System::init`、`FMOD::System::playSound`、`FMOD::System::set3DListenerAttributes`、`FMOD::System::set3DSettings`、`FMOD::System::setDSPBufferSize`、`FMOD::System::setHardwareChannels`、`FMOD::System::setOutput`、`FMOD::System::setSoftwareFormat`、`FMOD::System::setSpeakerMode`、`FMOD::System::update`、`FMOD_System_Create`

**GLEW**（43）：`glActiveTexture`、`glAttachShader`、`glBindAttribLocation`、`glBindBuffer`、`glBindFramebuffer`、`glBindRenderbuffer`、`glBlendEquation`、`glBufferData`、`glCompileShader`、`glCompressedTexImage2D`、`glCreateProgram`、`glCreateShader`、`glDeleteBuffers`、`glDeleteFramebuffers`、`glDeleteProgram`、`glDeleteRenderbuffers`、`glDeleteShader`、`glDisableVertexAttribArray`、`glEnableVertexAttribArray`、`glewExperimental`、`glewGetErrorString`、`glewInit`、`glFramebufferRenderbuffer`、`glFramebufferTexture2D`、`glGenBuffers`、`glGenerateMipmap`、`glGenFramebuffers`、`glGenRenderbuffers`、`glGetProgramInfoLog`、`glGetProgramiv`、`glGetShaderInfoLog`、`glGetShaderiv`、`glGetUniformLocation`、`glLinkProgram`、`glRenderbufferStorage`、`glShaderSource`、`glUniform1f`、`glUniform1i`、`glUniform1iv`、`glUniform4fv`、`glUniformMatrix4fv`、`glUseProgram`、`glVertexAttribPointer`

**libcurl**（4）：`curl_easy_cleanup`、`curl_easy_init`、`curl_easy_perform`、`curl_easy_setopt`

**OpenGL**（22）：`glBindTexture`、`glBlendFunc`、`glClear`、`glClearColor`、`glCullFace`、`glDeleteTextures`、`glDepthFunc`、`glDepthMask`、`glDisable`、`glDrawArrays`、`glDrawElements`、`glEnable`、`glGenTextures`、`glGetFloatv`、`glGetIntegerv`、`glPixelStorei`、`glPolygonMode`、`glTexEnvf`、`glTexImage2D`、`glTexParameterf`、`glTexParameteri`、`glViewport`

**SDL2**（25）：`SDL_AtomicAdd`、`SDL_AtomicGet`、`SDL_AtomicSet`、`SDL_CreateWindow`、`SDL_DestroyWindow`、`SDL_GetBasePath`、`SDL_GetDisplayBounds`、`SDL_GetError`、`SDL_GetKeyboardState`、`SDL_GetMouseState`、`SDL_GetPerformanceCounter`、`SDL_GetPerformanceFrequency`、`SDL_GetRelativeMouseState`、`SDL_GetTicks`、`SDL_GL_CreateContext`、`SDL_GL_DeleteContext`、`SDL_GL_MakeCurrent`、`SDL_GL_SetAttribute`、`SDL_GL_SetSwapInterval`、`SDL_GL_SwapWindow`、`SDL_Init`、`SDL_PollEvent`、`SDL_Quit`、`SDL_SetRelativeMouseMode`、`SDL_ShowCursor`
