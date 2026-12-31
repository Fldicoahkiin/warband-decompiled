# Warband 1.174 for macOS

**English** · [简体中文](README.zh-CN.md) · [Overview of the three platforms](../README.md) · [Differences](../DIFFERENCES.md)

A 64-bit port by TaleWorlds. OpenGL replaces Direct3D 9 and SDL2 replaces the Windows interfaces. The main program does not call Steam and cannot unlock achievements.

[1 Program](#s1) · [2 System interfaces](#s2) · [3 Start-up](#s3) · [4 Rendering](#s4) · [5 Input](#s5) · [6 Files](#s6) · [7 Steam](#s7) · [8 Particular features and known problems](#s8) · [9 Decompiled code](#s9) · [10 Imported functions](#s10)

<a id="s1"></a>
## 1 Program

| Item | Value |
|---|---|
| File | `Mount and Blade.app/Contents/MacOS/Mount and Blade`, 22,170,148 bytes |
| SHA-256 | `890af55036a0526f5f3559d8e39fe5ca35c7c05b7635487b14d16b11383b9bc7` |
| Format | Mach-O, x86-64; runs through Rosetta 2 on Apple silicon |
| Built with | Xcode 9.4.1, SDK 10.13, for macOS 10.9 and later |
| Function names | removed, except for some Havok templates; no class names |
| Bundled libraries | SDL 2.0.8, GLEW 2.1.0, FMOD Ex 4.44.33, `libsteam_api` (unused); Havok 2014.2.0 r1 is part of the program |
| Steam depots | 48701 (shared data), 48702 (macOS) |

<a id="s2"></a>
## 2 System interfaces

The number of functions taken from each library. Section 10 lists them by name.

| Library | Functions | Use |
|---|---|---|
| C library | 135 | C library: files, threads, sockets, mathematics |
| GLEW | 43 | shaders, buffers, frame buffers |
| FMOD Ex | 41 | sound and music |
| SDL2 | 25 | window, OpenGL context, keyboard, mouse, timing |
| OpenGL | 22 | drawing state and textures |
| libcurl | 4 | web requests |
| CoreServices | 2 | location of Application Support |
| libsteam_api | **0** | declared, never called |

<a id="s3"></a>
## 3 Start-up

1. The working folder is `Contents/Resources` of the app. The program reaches the game through `../../../`.
2. Reads `-sm <module>` from the command line. Without it, the module comes from `last_module_warband`, which the launcher writes.
3. Opens `rgl_log.txt`, writes the version, reads `rgl_config.txt`.
4. Starts the drawing thread, the sound and Havok; reads `module.ini`.
5. Creates the window and an OpenGL 2.1 context and compiles every technique.

Basis: the main function at 0x100a03039.

<a id="s4"></a>
## 4 Rendering

- OpenGL 2.1 in the compatibility profile with a 24-bit depth buffer (0x100a01462). macOS allows GLSL 1.20 in this mode.
- Techniques come from three files in `GLShaders`; for each name the program loads `GLShadersOptimized/vs_<name>.glsl` and `fs_<name>.glsl` (0x100a52294). `.fx` and `.fxo` are not read.
- Full screen is a borderless window in the size of the first display (0x1008dd86c). A change of mode needs a restart.

<a id="s5"></a>
## 5 Input

SDL2 supplies keyboard and mouse. There is no gamepad support. Of each text event only the first byte is kept (0x1008ddb06), so Chinese and other characters outside ASCII cannot be typed.

<a id="s6"></a>
## 6 Files

| Content | Location |
|---|---|
| Savegames | `~/Library/Application Support/MBWarband/Savegames/<module>` |
| Settings, chosen module, language | `rgl_config.txt`, `last_module_warband`, `language.txt` in `~/Library/Application Support/MBWarband` |
| Generated scenes | `SceneObj` in the same folder |
| Serial keys | text files `serial_key`, `serial_key_nw`, `serial_key_vc` in the same folder |
| Log | `Mount and Blade.app/Contents/Resources/rgl_log.txt` |

<a id="s7"></a>
## 7 Steam

The main program declares `libsteam_api` but imports nothing from it. It contains no achievement names, no player check for servers and no VAC. `MBWLauncher.app` calls `SteamUGC` and writes the subscribed modules to `Modules/steam_workshop_items.xml`.

<a id="s8"></a>
## 8 Particular features and known problems

- `Data/skeleton_bodies.xml` and `font_data.xml` of a module are searched in the wrong folder; see [Differences](../DIFFERENCES.md#files) for cause and workaround.
- These script operations do nothing: 58, 371, 372, 477. 370 always gives -1, 250 is always false, 1672 updates no achievement.
- No scene editor, screenshots or answers to status queries.
- macOS 28 will keep Rosetta only for [certain older games](https://support.apple.com/en-us/102527); whether this one is among them is not known.
- Players report crashes at the main menu on some computers with Apple silicon and [slow loading](https://github.com/MarcoForte/warband-fast-load) of about a minute.

<a id="s9"></a>
## 9 Decompiled code

The program holds no function names. Functions are named after their counterparts on Linux, as described in the [overview](../README.md#method); `functions.csv` gives the basis and the confidence for each name.

| Subject | Function |
|---|---|
| Strength of a blow | [Mission::compute_blow_magnitude](game/Mission/compute_blow_magnitude.c) |
| Armour and damage | [Agent::compute_blow_damage](game/Agent/compute_blow_damage.c) |
| Weapon speed | [Agent::get_weapon_speed](game/Agent/get_weapon_speed.c) |
| Movement of the AI | [Agent::do_ai_movement](game/Agent/do_ai_movement.c) |
| Camera in battle | [Tactical_window::update_camera](game/Tactical_window/update_camera.c) |
| Camera on the map | [Map_window::update_map_camera](game/Map_window/update_map_camera.c) |
| Placing plants on generated terrain | [Terrain_generator::add_flora](game/Terrain_generator/add_flora.c) |
| Loading of built-in effects | [rglRenderer::restore_hardcoded_fxs_Imp](engine/rglRenderer/restore_hardcoded_fxs_Imp.c) |
| Setting up drawing | [rglGraphics_context::restore_device](engine/rglGraphics_context/restore_device.c) |
| Starting the sound | [rglSound_manager::init_audio_device](engine/rglSound_manager/init_audio_device.c) |
| Web requests | [Request::SendHTTP](game/Request/SendHTTP.c) |
| Joining a server | [Multiplayer_client_window::join_server](game/Multiplayer_client_window/join_server.c) |
| Loading GLSL | [rglOpenGL_effect::load_techniques_xml](engine/rglOpenGL_effect/load_techniques_xml.c) |
| Fonts | [rglFont::read_font_data](engine/rglFont/read_font_data.c) |
| Saving | [save_current_game](game/_functions/save_current_game.c) |
| Folder of the user's files | [Basic_game::open_personal_common_file](game/Basic_game/open_personal_common_file.c) |
| Script operations, one by one | [game/Operation/run/](game/Operation/run/README.md) |

<a id="s10"></a>
## 10 Imported functions

Functions of the C++ library are not listed.

**C library** (135): `acosf`, `asinf`, `assert_rtn`, `atan2f`, `atanf`, `atexit`, `atof`, `atoi`, `bind`, `bzero`, `ceilf`, `chdir`, `clock`, `close`, `closedir`, `cosf`, `DefaultRuneLocale`, `difftime`, `error`, `exit`, `exp2f`, `expf`, `fclose`, `fcntl`, `feof`, `fflush`, `fgetc`, `fgets`, `floorf`, `fmodf`, `fopen`, `fprintf`, `fputc`, `fputs`, `fread`, `free`, `fscanf`, `fseek`, `fseeko`, `fsync`, `ftell`, `ftello`, `fwrite`, `gethostbyname`, `gettimeofday`, `gxx_personality_v0`, `inet_aton`, `inet_ntoa`, `ioctl`, `logf`, `lseek`, `mach_absolute_time`, `mach_timebase_info`, `malloc`, `maskrune`, `memcmp`, `memcpy`, `memmove`, `memset`, `memset_pattern16`, `mkdir`, `nanosleep`, `open`, `opendir`, `OSAtomicCompareAndSwap32`, `perror`, `powf`, `printf`, `pthread_cond_broadcast`, `pthread_cond_destroy`, `pthread_cond_init`, `pthread_cond_signal`, `pthread_cond_timedwait`, `pthread_cond_wait`, `pthread_condattr_destroy`, `pthread_condattr_init`, `pthread_create`, `pthread_getspecific`, `pthread_join`, `pthread_key_create`, `pthread_key_delete`, `pthread_mutex_destroy`, `pthread_mutex_init`, `pthread_mutex_lock`, `pthread_mutex_trylock`, `pthread_mutex_unlock`, `pthread_mutexattr_destroy`, `pthread_mutexattr_init`, `pthread_mutexattr_setprotocol`, `pthread_mutexattr_settype`, `pthread_self`, `pthread_setspecific`, `read`, `readdir`, `recvmsg`, `remove`, `rename`, `sendmsg`, `setsockopt`, `sincosf_stret`, `sinf`, `snprintf`, `socket`, `sprintf`, `sscanf`, `stack_chk_fail`, `stack_chk_guard`, `stat`, `stdoutp`, `strcasecmp`, `strcat`, `strchr`, `strcmp`, `strcpy`, `strerror`, `strlen`, `strncat`, `strncmp`, `strncpy`, `strrchr`, `strsep`, `strstr`, `strtod`, `strtok`, `strtoul`, `strtoull`, `sysctlbyname`, `tanf`, `time`, `tolower`, `unlink`, `Unwind_Resume`, `vsnprintf`, `write`, `yld_stub_binder`

**CoreServices** (2): `FSFindFolder`, `FSRefMakePath`

**FMOD Ex** (41): `FMOD::Channel::getIndex`, `FMOD::Channel::getMode`, `FMOD::Channel::getPosition`, `FMOD::Channel::getUserData`, `FMOD::Channel::getVolume`, `FMOD::Channel::isPlaying`, `FMOD::Channel::set3DAttributes`, `FMOD::Channel::setCallback`, `FMOD::Channel::setFrequency`, `FMOD::Channel::setMode`, `FMOD::Channel::setPaused`, `FMOD::Channel::setPosition`, `FMOD::Channel::setPriority`, `FMOD::Channel::setUserData`, `FMOD::Channel::setVolume`, `FMOD::Channel::stop`, `FMOD::Sound::getDefaults`, `FMOD::Sound::getLength`, `FMOD::Sound::getOpenState`, `FMOD::Sound::release`, `FMOD::Sound::set3DMinMaxDistance`, `FMOD::Sound::setDefaults`, `FMOD::System::close`, `FMOD::System::createSound`, `FMOD::System::createStream`, `FMOD::System::getChannel`, `FMOD::System::getChannelsPlaying`, `FMOD::System::getDriverCaps`, `FMOD::System::getDriverInfo`, `FMOD::System::getNumDrivers`, `FMOD::System::init`, `FMOD::System::playSound`, `FMOD::System::set3DListenerAttributes`, `FMOD::System::set3DSettings`, `FMOD::System::setDSPBufferSize`, `FMOD::System::setHardwareChannels`, `FMOD::System::setOutput`, `FMOD::System::setSoftwareFormat`, `FMOD::System::setSpeakerMode`, `FMOD::System::update`, `FMOD_System_Create`

**GLEW** (43): `glActiveTexture`, `glAttachShader`, `glBindAttribLocation`, `glBindBuffer`, `glBindFramebuffer`, `glBindRenderbuffer`, `glBlendEquation`, `glBufferData`, `glCompileShader`, `glCompressedTexImage2D`, `glCreateProgram`, `glCreateShader`, `glDeleteBuffers`, `glDeleteFramebuffers`, `glDeleteProgram`, `glDeleteRenderbuffers`, `glDeleteShader`, `glDisableVertexAttribArray`, `glEnableVertexAttribArray`, `glewExperimental`, `glewGetErrorString`, `glewInit`, `glFramebufferRenderbuffer`, `glFramebufferTexture2D`, `glGenBuffers`, `glGenerateMipmap`, `glGenFramebuffers`, `glGenRenderbuffers`, `glGetProgramInfoLog`, `glGetProgramiv`, `glGetShaderInfoLog`, `glGetShaderiv`, `glGetUniformLocation`, `glLinkProgram`, `glRenderbufferStorage`, `glShaderSource`, `glUniform1f`, `glUniform1i`, `glUniform1iv`, `glUniform4fv`, `glUniformMatrix4fv`, `glUseProgram`, `glVertexAttribPointer`

**libcurl** (4): `curl_easy_cleanup`, `curl_easy_init`, `curl_easy_perform`, `curl_easy_setopt`

**OpenGL** (22): `glBindTexture`, `glBlendFunc`, `glClear`, `glClearColor`, `glCullFace`, `glDeleteTextures`, `glDepthFunc`, `glDepthMask`, `glDisable`, `glDrawArrays`, `glDrawElements`, `glEnable`, `glGenTextures`, `glGetFloatv`, `glGetIntegerv`, `glPixelStorei`, `glPolygonMode`, `glTexEnvf`, `glTexImage2D`, `glTexParameterf`, `glTexParameteri`, `glViewport`

**SDL2** (25): `SDL_AtomicAdd`, `SDL_AtomicGet`, `SDL_AtomicSet`, `SDL_CreateWindow`, `SDL_DestroyWindow`, `SDL_GetBasePath`, `SDL_GetDisplayBounds`, `SDL_GetError`, `SDL_GetKeyboardState`, `SDL_GetMouseState`, `SDL_GetPerformanceCounter`, `SDL_GetPerformanceFrequency`, `SDL_GetRelativeMouseState`, `SDL_GetTicks`, `SDL_GL_CreateContext`, `SDL_GL_DeleteContext`, `SDL_GL_MakeCurrent`, `SDL_GL_SetAttribute`, `SDL_GL_SetSwapInterval`, `SDL_GL_SwapWindow`, `SDL_Init`, `SDL_PollEvent`, `SDL_Quit`, `SDL_SetRelativeMouseMode`, `SDL_ShowCursor`
