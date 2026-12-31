// rglSound_manager::play_sound(rglString const&, rglSound_properties const&)  Windows 0x450df0

void __thiscall FUN_00450df0(int param_1,undefined1 param_2,undefined4 *param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  float unaff_EBX;
  int iVar4;
  int unaff_EBP;
  undefined4 *puVar5;
  undefined4 *puVar6;
  float *unaff_retaddr;
  FMOD_CREATESOUNDEXINFO *pFVar7;
  Sound **ppSVar8;
  float local_10;
  float local_c [2];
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
        ppSVar8 = (Sound **)0x0;
        pFVar7 = (FMOD_CREATESOUNDEXINFO *)0x10080;
        uVar2 = FUN_00452f30(0x10080,0,&param_2);
        FMOD::System::createStream(*(char **)(param_1 + 0xe58),uVar2,pFVar7,ppSVar8);
        *(float **)(param_1 + 0xe6c + iVar4 * 4) = unaff_retaddr;
        FMOD::Sound::getDefaults(unaff_retaddr,local_c,&local_10,(int *)(local_c + -2));
        FMOD::Sound::setDefaults((float)local_4,local_10,unaff_EBX,unaff_EBP);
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

