// rglSound_manager::start_track(int, int const&)  Windows 0x450fb0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00450fb0(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  char *pcVar2;
  void *object;
  uint uVar3;
  FMOD_CREATESOUNDEXINFO *pFVar4;
  Sound **ppSVar5;
  
  *(undefined4 *)(param_1 + 0x1060 + *param_3 * 4) = param_2;
  iVar1 = *param_3;
  if ((**(byte **)(*(int *)(param_1 + 0x1c) + *(int *)(param_1 + 0x1060 + iVar1 * 4) * 4) & 0x40) ==
      0) {
    ppSVar5 = (Sound **)(param_1 + 0xffc + iVar1 * 4);
    pFVar4 = (FMOD_CREATESOUNDEXINFO *)0x0;
    uVar3 = 0x10080;
    pcVar2 = (char *)FUN_00452f30();
    object = *(void **)(param_1 + 0xe58);
  }
  else {
    ppSVar5 = (Sound **)(param_1 + 0xffc + iVar1 * 4);
    pFVar4 = (FMOD_CREATESOUNDEXINFO *)0x0;
    uVar3 = 0x10082;
    pcVar2 = (char *)FUN_00452f30();
    object = *(void **)(param_1 + 0xe58);
  }
  FMOD::System::createSound(object,pcVar2,uVar3,pFVar4,ppSVar5);
  *(undefined1 *)(*param_3 + 0x104c + param_1) = 1;
  *(undefined4 *)(param_1 + 0x1004 + *param_3 * 4) = 0;
  *(undefined1 *)(*param_3 + 0x1068 + param_1) = 0;
  *(float *)(*(int *)(*(int *)(param_1 + 0x1c) + *(int *)(param_1 + 0x1060 + *param_3 * 4) * 4) +
            0xa0) = (float)((float10)_DAT_008b84c8 / (float10)100000.0);
  return;
}

