// rglSound_manager::check_streams()  Windows 0x451970

void __fastcall FUN_00451970(int param_1)

{
  int iVar1;
  float fVar2;
  FMOD_RESULT FVar3;
  int iVar4;
  void *unaff_EBP;
  undefined4 unaff_ESI;
  int *piVar5;
  undefined4 *puVar6;
  Channel *local_34;
  int local_30;
  FMOD_OPENSTATE local_2c;
  float local_28;
  float local_24;
  int *local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  uint uStack_14;
  int iStack_10;
  
  piVar5 = (int *)(param_1 + 0x48);
  puVar6 = (undefined4 *)(param_1 + 0xe6c);
  local_30 = 100;
  do {
    if ((void *)*puVar6 != (void *)0x0) {
      FMOD::Sound::getOpenState((void *)*puVar6,&local_2c,(uint *)0x0,(bool *)0x0,(bool *)0x0);
      if (local_30 == 0) {
        FVar3 = FMOD::System::playSound
                          (*(void **)(param_1 + 0xe58),0xffffffff,(Sound *)*puVar6,true,
                           (Channel **)((int)register0x00000010 + -0x3c));
        if ((FVar3 == 0) && (unaff_EBP != (void *)0x0)) {
          if (*piVar5 != 0) {
            FMOD::Channel::getIndex(unaff_EBP,&local_30);
            *(Channel **)*piVar5 = local_34;
          }
          FMOD::Sound::getLength((void *)*puVar6,&uStack_14,1);
          iVar1 = piVar5[1];
          FMOD::Sound::getDefaults
                    ((void *)*puVar6,
                     (float *)(*(int *)(*(int *)(param_1 + 0x2c) + iVar1 * 4) + 0x9c),
                     (float *)&local_20,&local_24,(int *)&uStack_14);
          local_20 = (int *)(*(int *)(param_1 + 0x2c) + iVar1 * 4);
          FUN_00450520();
          iVar4 = FUN_00624870();
          FMOD::Sound::setDefaults
                    ((void *)*puVar6,*(float *)(*local_20 + 0x9c),local_24,local_28,iVar4);
          FMOD::Sound::getLength((void *)*puVar6,(uint *)((int)register0x00000010 + -0x3c),2);
          fVar2 = (float)(int)unaff_EBP;
          iVar4 = *(int *)(*(int *)(param_1 + 0x2c) + iVar1 * 4);
          if ((int)unaff_EBP < 0) {
            fVar2 = fVar2 + 4.2949673e+09;
          }
          *(float *)(iVar4 + 8) = fVar2 / *(float *)(iVar4 + 0x9c);
          *(void **)(*(int *)(*(int *)(param_1 + 0x2c) + iVar1 * 4) + 0xa0) = unaff_EBP;
          FUN_004517a0(unaff_ESI,piVar5);
        }
        else {
          if ((undefined4 *)*piVar5 != (undefined4 *)0x0) {
            *(undefined4 *)*piVar5 = 0xffffffff;
          }
          FMOD::Sound::release((void *)*puVar6);
        }
        *puVar6 = 0;
        uStack_1c = 0;
        *piVar5 = 0;
        uStack_18 = 0;
        uStack_14 = 0;
        piVar5[3] = 0;
        piVar5[7] = 0x3f800000;
        piVar5[4] = 0;
        piVar5[5] = 0;
        piVar5[1] = -1;
        piVar5[2] = 0;
        piVar5[6] = iStack_10;
        piVar5[8] = 0;
      }
    }
    puVar6 = puVar6 + 1;
    piVar5 = piVar5 + 9;
    local_30 = local_30 + -1;
  } while (local_30 != 0);
  return;
}

