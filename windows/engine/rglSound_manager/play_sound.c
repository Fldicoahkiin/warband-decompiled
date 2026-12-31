// rglSound_manager::play_sound(rglString const&, rglSound_properties const&)  Windows 0x450df0

void __thiscall FUN_00450df0(int param_1,Sound *param_2,undefined4 *param_3)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  float unaff_EBX;
  int iVar4;
  float unaff_EBP;
  undefined4 *puVar5;
  undefined4 *puVar6;
  void *unaff_retaddr;
  uint uVar7;
  FMOD_CREATESOUNDEXINFO *pFVar8;
  Sound **ppSVar9;
  float local_10;
  float local_c;
  int local_8;
  undefined4 *local_4;
  
  FUN_0046b610(1);
  iVar4 = 0;
  piVar1 = (int *)(param_1 + 0xe6c);
  do {
    if (*piVar1 == 0) {
      if (-1 < iVar4) {
        puVar5 = param_3;
        puVar6 = (undefined4 *)(param_1 + (iVar4 * 9 + 0x12) * 4);
        for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
        ppSVar9 = &param_2;
        pFVar8 = (FMOD_CREATESOUNDEXINFO *)0x0;
        uVar7 = 0x10080;
        pcVar2 = (char *)FUN_00452f30();
        FMOD::System::createStream(*(void **)(param_1 + 0xe58),pcVar2,uVar7,pFVar8,ppSVar9);
        *(void **)(param_1 + 0xe6c + iVar4 * 4) = unaff_retaddr;
        FMOD::Sound::getDefaults
                  (unaff_retaddr,&local_c,&local_10,(float *)((int)register0x00000010 + -0x14),
                   &local_8);
        FMOD::Sound::setDefaults(local_4,local_10,unaff_EBX,unaff_EBP,0xff);
        if ((undefined4 *)*local_4 != (undefined4 *)0x0) {
          *(undefined4 *)*local_4 = 0xffffffff;
        }
      }
      FUN_0046b630(1);
      return;
    }
    iVar4 = iVar4 + 1;
    piVar1 = piVar1 + 1;
  } while (iVar4 < 100);
  FUN_0046b630(1);
  return;
}

