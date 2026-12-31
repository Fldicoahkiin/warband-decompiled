# Warband 1.174 for Linux

**English** · [简体中文](README.zh-CN.md) · [Overview of the three platforms](../README.md) · [Differences](../DIFFERENCES.md)

A 64-bit port by TaleWorlds from the same code as the macOS version. Its symbol table still holds the function names, which makes it the main reference of this directory. Unlike the macOS version, it calls Steam.

[1 Program](#s1) · [2 System interfaces](#s2) · [3 Start-up](#s3) · [4 Rendering](#s4) · [5 Input](#s5) · [6 Files](#s6) · [7 Steam](#s7) · [8 Particular features and known problems](#s8) · [9 Decompiled code](#s9) · [10 Imported functions](#s10)

<a id="s1"></a>
## 1 Program

| Item | Value |
|---|---|
| File | `mb_warband_linux`, 27,986,216 bytes |
| SHA-256 | `ed567634aa6d1ed293e74917d9a23beac7d13e810cb7902e13d8f4fb9ae1849c` |
| Format | ELF, x86-64 |
| Built with | GCC 5.4.0 on Ubuntu 16.04; some libraries with GCC 4.7.3 |
| Function names | kept, 12,897; about 3,260 belong to TaleWorlds |
| Bundled libraries | SDL 2.0.8, GLEW 2.1.0, FMOD Ex 4.44.59, Steamworks SDK 1.31; Havok 2014.2.0 r1 is part of the program |
| Needed from the system | `libGL`, `libcurl-gnutls`, `libstdc++`; the launcher also needs Qt 5 |
| Steam depots | 48701 (shared data), 48703 (Linux) |

<a id="s2"></a>
## 2 System interfaces

The number of functions taken from each library. Section 10 lists them by name.

| Library | Functions | Use |
|---|---|---|
| C library | 163 | C library: files, threads, sockets, mathematics |
| GLEW | 44 | shaders, buffers, frame buffers |
| FMOD Ex | 41 | sound and music |
| SDL2 | 25 | window, OpenGL context, keyboard, mouse, timing |
| OpenGL | 23 | drawing state and textures |
| Steam | 15 | user, achievements, game server |
| libcurl | 4 | web requests |

<a id="s3"></a>
## 3 Start-up

1. `mb_warband.sh` adds the game folder to the library path and starts the program.
2. Reads `-sm <module>` from the command line. Without it, the module comes from `last_module_warband`, which the launcher writes.
3. `SteamAPI_RestartAppIfNecessary` and `SteamAPI_Init`. If Steam does not run, a message appears and the program ends.
4. Requests the achievements of the user.
5. Opens `rgl_log.txt`, writes the version, reads `rgl_config.txt`.
6. Starts the drawing thread, the sound and Havok; reads `module.ini`.
7. Creates the window and an OpenGL 2.1 context and compiles every technique.

Basis: the main function at 0x9df590.

<a id="s4"></a>
## 4 Rendering

- As on [macOS](../mac/README.md#s4). The attributes of the OpenGL context are set after the window has been created (0xed53c0), which makes it doubtful that anti-aliasing takes effect (inference).
- The GLSL that is accepted depends on the driver and is usually wider than on macOS (player report).

<a id="s5"></a>
## 5 Input

SDL2 supplies keyboard and mouse. There is no gamepad support. Of each text event only the first byte is kept (0x10e1e50), so characters outside ASCII cannot be typed.

<a id="s6"></a>
## 6 Files

| Content | Location |
|---|---|
| Savegames | `~/.mbwarband/Savegames/<module>` |
| Settings, chosen module, language | `rgl_config.txt`, `last_module_warband`, `language.txt` in `~/.mbwarband` |
| Generated scenes | `~/.mbwarband/SceneObj` |
| Serial keys | text files `serial_key`, `serial_key_nw`, `serial_key_vc` in `~/.mbwarband` |
| Log | `rgl_log.txt` in the game folder |

<a id="s7"></a>
## 7 Steam

[Achievement_manager](game/Achievement_manager/) reads, changes and stores statistics and achievements through `SteamUserStats`. [Steam_manager](game/Steam_manager/) handles the player check and VAC for servers. Subscribed Workshop modules come from `Modules/steam_workshop_items.xml`, which the launcher writes.

<a id="s8"></a>
## 8 Particular features and known problems

- Empty on this platform: operation 58; screenshots ([application_take_screenshot_Imp](game/_functions/application_take_screenshot_Imp.c), [application_save_new_screenshot](game/_functions/application_save_new_screenshot.c)); switching full screen and the list of resolutions ([ToggleFullscreen](engine/CD3DApplication/ToggleFullscreen.c), [get_available_screen_sizes_list](game/_functions/get_available_screen_sizes_list.c)); anti-aliasing settings during the game ([application_set_aa_settings](game/_functions/application_set_aa_settings.c)).
- File names are searched without regard to case: [casepath](game/_functions/casepath.c), [fcaseopen](game/_functions/fcaseopen.c), [casechdir](game/_functions/casechdir.c).
- Of the scene editor, only the functions that enter and leave edit mode remain. The function that describes a server in XML exists but is never called.
- The launcher needs Qt 5, which [is not part of Steam's container](https://github.com/ValveSoftware/steam-runtime/issues/436).
- Most players are advised to run the Windows version through Proton; [ProtonDB](https://www.protondb.com/app/48700) rates it platinum (player reports).

<a id="s9"></a>
## 9 Decompiled code

Every name is original. `functions.csv` lists all functions with address, size and callers.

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
| Unlocking an achievement | [Achievement_manager::unlock_achievement](game/Achievement_manager/unlock_achievement.2.c) |
| Loading GLSL | [rglOpenGL_effect::load_techniques_xml](engine/rglOpenGL_effect/load_techniques_xml.c) |
| Fonts | [rglFont::read_font_data](engine/rglFont/read_font_data.c) |
| Saving | [save_current_game](game/_functions/save_current_game.c) |
| Folder of the user's files | [Basic_game::open_personal_common_file](game/Basic_game/open_personal_common_file.c) |
| Script operations, one by one | [game/Operation/run/](game/Operation/run/README.md) |

<a id="s10"></a>
## 10 Imported functions

Functions of the C++ library are not listed.

**C library** (163): `accept`, `acosf`, `asinf`, `assert_fail`, `atan2f`, `atan2f_finite`, `atanf`, `backtrace`, `backtrace_symbols`, `bind`, `cbrtf`, `ceilf`, `chdir`, `clock`, `close`, `closedir`, `connect`, `cosf`, `difftime`, `errno_location`, `exit`, `expf`, `fclose`, `fcntl`, `fdelt_chk`, `feof`, `ferror`, `fflush`, `fgetc`, `fgets`, `floorf`, `fmodf`, `fopen`, `fprintf_chk`, `fputc`, `fputs`, `fread`, `free`, `freeaddrinfo`, `fscanf`, `fseek`, `fsync`, `ftell`, `fwrite`, `getaddrinfo`, `getenv`, `gethostbyaddr`, `gethostbyname`, `gethostname`, `getsockname`, `gettimeofday`, `gmon_start__`, `gxx_personality_v0`, `inet_aton`, `inet_ntoa`, `inet_ntop`, `inet_pton`, `IO_putc`, `ioctl`, `isalnum`, `isalpha`, `isspace`, `isxdigit`, `libc_start_main`, `listen`, `logf`, `lseek`, `malloc`, `memalign`, `memcmp`, `memcpy`, `memmove`, `memset`, `mkdir`, `nanosleep`, `open`, `opendir`, `perror`, `popcountdi2`, `powf`, `powf_finite`, `prctl`, `printf_chk`, `pthread_attr_destroy`, `pthread_attr_init`, `pthread_attr_setdetachstate`, `pthread_cond_broadcast`, `pthread_cond_destroy`, `pthread_cond_init`, `pthread_cond_signal`, `pthread_cond_timedwait`, `pthread_cond_wait`, `pthread_condattr_destroy`, `pthread_condattr_init`, `pthread_create`, `pthread_join`, `pthread_mutex_destroy`, `pthread_mutex_init`, `pthread_mutex_lock`, `pthread_mutex_trylock`, `pthread_mutex_unlock`, `pthread_mutexattr_destroy`, `pthread_mutexattr_init`, `pthread_mutexattr_settype`, `pthread_self`, `read`, `readdir`, `recv`, `recvmsg`, `remove`, `rename`, `rmdir`, `select`, `send`, `sendmsg`, `setbuf`, `setsockopt`, `sincosf`, `sinf`, `snprintf`, `snprintf_chk`, `socket`, `sprintf_chk`, `sqrtf`, `sscanf`, `stack_chk_fail`, `stdin`, `stdout`, `strcasecmp`, `strcat`, `strcat_chk`, `strchr`, `strcmp`, `strcpy`, `strcpy_chk`, `strerror`, `strlen`, `strncat`, `strncat_chk`, `strncmp`, `strncpy`, `strrchr`, `strsep`, `strstr`, `strtod`, `strtok`, `strtol`, `strtoll`, `strtoul`, `strtoull`, `sysconf`, `tanf`, `tcgetattr`, `tcsetattr`, `time`, `tls_get_addr`, `tolower`, `unlink`, `Unwind_Resume`, `vsnprintf_chk`, `vsprintf_chk`, `write`, `xstat`

**FMOD Ex** (41): `FMOD::Channel::getIndex`, `FMOD::Channel::getMode`, `FMOD::Channel::getPosition`, `FMOD::Channel::getUserData`, `FMOD::Channel::getVolume`, `FMOD::Channel::isPlaying`, `FMOD::Channel::set3DAttributes`, `FMOD::Channel::setCallback`, `FMOD::Channel::setFrequency`, `FMOD::Channel::setMode`, `FMOD::Channel::setPaused`, `FMOD::Channel::setPosition`, `FMOD::Channel::setPriority`, `FMOD::Channel::setUserData`, `FMOD::Channel::setVolume`, `FMOD::Channel::stop`, `FMOD::Sound::getDefaults`, `FMOD::Sound::getLength`, `FMOD::Sound::getOpenState`, `FMOD::Sound::release`, `FMOD::Sound::set3DMinMaxDistance`, `FMOD::Sound::setDefaults`, `FMOD::System::close`, `FMOD::System::createSound`, `FMOD::System::createStream`, `FMOD::System::getChannel`, `FMOD::System::getChannelsPlaying`, `FMOD::System::getDriverCaps`, `FMOD::System::getDriverInfo`, `FMOD::System::getNumDrivers`, `FMOD::System::init`, `FMOD::System::playSound`, `FMOD::System::set3DListenerAttributes`, `FMOD::System::set3DSettings`, `FMOD::System::setDSPBufferSize`, `FMOD::System::setHardwareChannels`, `FMOD::System::setOutput`, `FMOD::System::setSoftwareFormat`, `FMOD::System::setSpeakerMode`, `FMOD::System::update`, `FMOD_System_Create`

**GLEW** (44): `glActiveTexture`, `glAttachShader`, `glBindAttribLocation`, `glBindBuffer`, `glBindFramebuffer`, `glBindRenderbuffer`, `glBlendEquation`, `glBufferData`, `glCompileShader`, `glCompressedTexImage2D`, `glCreateProgram`, `glCreateShader`, `glDeleteBuffers`, `glDeleteFramebuffers`, `glDeleteProgram`, `glDeleteRenderbuffers`, `glDeleteShader`, `glDisableVertexAttribArray`, `glEnableVertexAttribArray`, `glewExperimental`, `glewGetErrorString`, `glewInit`, `glFramebufferRenderbuffer`, `glFramebufferTexture2D`, `glGenBuffers`, `glGenerateMipmap`, `glGenFramebuffers`, `glGenRenderbuffers`, `glGetAttribLocation`, `glGetProgramInfoLog`, `glGetProgramiv`, `glGetShaderInfoLog`, `glGetShaderiv`, `glGetUniformLocation`, `glLinkProgram`, `glRenderbufferStorage`, `glShaderSource`, `glUniform1f`, `glUniform1i`, `glUniform1iv`, `glUniform4fv`, `glUniformMatrix4fv`, `glUseProgram`, `glVertexAttribPointer`

**libcurl** (4): `curl_easy_cleanup`, `curl_easy_init`, `curl_easy_perform`, `curl_easy_setopt`

**OpenGL** (23): `glBindTexture`, `glBlendFunc`, `glClear`, `glClearColor`, `glCullFace`, `glDeleteTextures`, `glDepthFunc`, `glDepthMask`, `glDisable`, `glDrawArrays`, `glDrawElements`, `glEnable`, `glGenTextures`, `glGetFloatv`, `glGetIntegerv`, `glPixelStorei`, `glScissor`, `glTexEnvf`, `glTexImage1D`, `glTexImage2D`, `glTexParameterf`, `glTexParameteri`, `glViewport`

**SDL2** (25): `SDL_AtomicAdd`, `SDL_AtomicGet`, `SDL_AtomicSet`, `SDL_CreateWindow`, `SDL_DestroyWindow`, `SDL_GetBasePath`, `SDL_GetDisplayBounds`, `SDL_GetError`, `SDL_GetKeyboardState`, `SDL_GetMouseState`, `SDL_GetPerformanceCounter`, `SDL_GetPerformanceFrequency`, `SDL_GetRelativeMouseState`, `SDL_GetTicks`, `SDL_GL_CreateContext`, `SDL_GL_DeleteContext`, `SDL_GL_MakeCurrent`, `SDL_GL_SetAttribute`, `SDL_GL_SetSwapInterval`, `SDL_GL_SwapWindow`, `SDL_Init`, `SDL_PollEvent`, `SDL_Quit`, `SDL_SetRelativeMouseMode`, `SDL_ShowCursor`

**Steam** (15): `SteamAPI_Init`, `SteamAPI_IsSteamRunning`, `SteamAPI_RegisterCallback`, `SteamAPI_RestartAppIfNecessary`, `SteamAPI_RunCallbacks`, `SteamAPI_Shutdown`, `SteamAPI_UnregisterCallback`, `SteamClient`, `SteamGameServer`, `SteamGameServer_Init`, `SteamGameServer_RunCallbacks`, `SteamGameServer_Shutdown`, `SteamUser`, `SteamUserStats`, `SteamUtils`
