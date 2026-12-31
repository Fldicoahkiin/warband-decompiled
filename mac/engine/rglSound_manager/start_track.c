// rglSound_manager::start_track(int, int const&)  macOS 0x100aad73a

void FUN_100aad73a(undefined4 param_1,int *param_2)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  
  (&DAT_101846ae0)[*param_2] = param_1;
  pbVar2 = *(byte **)(DAT_101845748 + (long)(int)(&DAT_101846ae0)[*param_2] * 8);
  pbVar4 = pbVar2 + 0x18;
  if (*(byte **)(pbVar2 + 0x18) != (byte *)0x0) {
    pbVar4 = *(byte **)(pbVar2 + 0x18);
  }
  if ((*pbVar2 & 0x40) == 0) {
    uVar3 = 0x10080;
  }
  else {
    uVar3 = 0x10082;
  }
  FMOD::System::createSound
            (DAT_101846728,(char *)pbVar4,uVar3,(FMOD_CREATESOUNDEXINFO *)0x0,
             (Sound **)(&DAT_101846a68 + *param_2));
  iVar1 = *param_2;
  (&DAT_101846ac8)[iVar1] = 1;
  (&DAT_101846a78)[iVar1] = 0;
  (&DAT_101846ae8)[iVar1] = 0;
  *(float *)(*(long *)(DAT_101845748 + (long)(int)(&DAT_101846ae0)[iVar1] * 8) + 0xa8) =
       (float)DAT_101843d90 / 100000.0;
  return;
}

