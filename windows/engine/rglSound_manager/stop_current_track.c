// rglSound_manager::stop_current_track(int)  Windows 0x4508e0

void __thiscall FUN_004508e0(int param_1,int param_2)

{
  FMOD::Sound::release(*(void **)(param_1 + 0xffc + param_2 * 4));
  *(undefined4 *)(param_1 + 0xffc + param_2 * 4) = 0;
  *(undefined1 *)(param_2 + 0x104c + param_1) = 0;
  *(undefined4 *)(param_1 + 0x1004 + param_2 * 4) = 0;
  return;
}

