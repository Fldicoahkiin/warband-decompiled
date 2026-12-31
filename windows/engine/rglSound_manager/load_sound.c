// rglSound_manager::load_sound(rglString const&, bool)  Windows 0x452040

int __thiscall FUN_00452040(int param_1,undefined4 param_2,char param_3)

{
  char *pcVar1;
  FMOD_RESULT FVar2;
  undefined4 uVar3;
  uint uVar4;
  void *unaff_EBX;
  FMOD_CREATESOUNDEXINFO *pFVar5;
  Sound **ppSVar6;
  undefined4 local_204;
  
  ppSVar6 = (Sound **)&local_204;
  pFVar5 = (FMOD_CREATESOUNDEXINFO *)0x0;
  local_204 = (Sound *)0x0;
  uVar4 = (uint)(param_3 != '\0') * 8 + 8 | 0x100;
  pcVar1 = (char *)FUN_00452f30();
  FVar2 = FMOD::System::createSound(*(void **)(param_1 + 0xe58),pcVar1,uVar4,pFVar5,ppSVar6);
  if ((FVar2 != 0) || (unaff_EBX == (void *)0x0)) {
    uVar3 = FUN_00452f30();
    FUN_00404380(&local_204,0x200,"Sound file could not be found: %s",uVar3);
    (**(code **)(PTR_vftable_008617a0 + 0x28))(&local_204);
    return -1;
  }
  if (param_3 != '\0') {
    FMOD::Sound::set3DMinMaxDistance(unaff_EBX,2.0,80.0);
  }
  FUN_004526c0((int)register0x00000010 + -0x20c);
  return (*(int *)(param_1 + 0xe64) - *(int *)(param_1 + 0xe60) >> 2) + -1;
}

