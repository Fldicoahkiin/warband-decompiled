// rglSound_manager::load_sound(rglString const&, bool)  Windows 0x452040

int __thiscall FUN_00452040(int param_1,undefined4 param_2,char param_3)

{
  uint uVar1;
  FMOD_RESULT FVar2;
  undefined4 uVar3;
  FMOD_CREATESOUNDEXINFO *pFVar4;
  float unaff_EBX;
  Sound **ppSVar5;
  undefined4 local_204;
  
  ppSVar5 = (Sound **)0x0;
  local_204 = 0;
  pFVar4 = (FMOD_CREATESOUNDEXINFO *)((uint)(param_3 != '\0') * 8 + 8 | 0x100);
  uVar1 = FUN_00452f30(pFVar4,0,&local_204);
  FVar2 = FMOD::System::createSound(*(char **)(param_1 + 0xe58),uVar1,pFVar4,ppSVar5);
  if ((FVar2 != 0) || (unaff_EBX == 0.0)) {
    uVar3 = FUN_00452f30();
    FUN_00404380(&local_204,0x200,"Sound file could not be found: %s",uVar3);
    (**(code **)(PTR_vftable_008617a0 + 0x28))(&local_204);
    return -1;
  }
  if (param_3 != '\0') {
    FMOD::Sound::set3DMinMaxDistance(unaff_EBX,2.0);
  }
  FUN_004526c0((int)register0x00000010 + -0x20c);
  return (*(int *)(param_1 + 0xe64) - *(int *)(param_1 + 0xe60) >> 2) + -1;
}

