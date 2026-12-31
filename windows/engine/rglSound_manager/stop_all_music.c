// rglSound_manager::stop_all_music()  Windows 0x450940

void __fastcall FUN_00450940(int param_1)

{
  if (*(int *)(param_1 + 0xffc) != 0) {
    FMOD::Sound::release(*(void **)(param_1 + 0xffc));
    *(undefined4 *)(param_1 + 0xffc) = 0;
    *(undefined1 *)(param_1 + 0x104c) = 0;
    *(undefined4 *)(param_1 + 0x1004) = 0;
  }
  if (*(int *)(param_1 + 0x1000) != 0) {
    FMOD::Sound::release(*(void **)(param_1 + 0x1000));
    *(undefined4 *)(param_1 + 0x1000) = 0;
    *(undefined1 *)(param_1 + 0x104d) = 0;
    *(undefined4 *)(param_1 + 0x1008) = 0;
  }
  return;
}

