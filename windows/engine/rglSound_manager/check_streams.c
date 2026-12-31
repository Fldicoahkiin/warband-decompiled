// rglSound_manager::check_streams()  Windows 0x451970

void __fastcall FUN_00451970(int param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  FMOD_RESULT FVar4;
  int *unaff_EBP;
  undefined4 unaff_ESI;
  int *piVar5;
  float *pfVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined1 auStack_36 [2];
  undefined4 local_34;
  int local_30;
  uint local_2c;
  int local_28;
  float local_24;
  int *local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  int iStack_10;
  
  piVar5 = (int *)(param_1 + 0x48);
  pfVar6 = (float *)(param_1 + 0xe6c);
  local_30 = 100;
  do {
    if ((FMOD_OPENSTATE *)*pfVar6 != (FMOD_OPENSTATE *)0x0) {
      FMOD::Sound::getOpenState((FMOD_OPENSTATE *)*pfVar6,&local_2c,(bool *)0x0,(bool *)0x0);
      if (local_30 == 0) {
        FVar4 = FMOD::System::playSound
                          (*(FMOD_CHANNELINDEX *)(param_1 + 0xe58),(Sound *)0xffffffff,
                           SUB41(*pfVar6,0),(Channel **)0x1);
        if ((FVar4 == 0) && (unaff_EBP != (int *)0x0)) {
          if (*piVar5 != 0) {
            FMOD::Channel::getIndex(unaff_EBP);
            *(undefined4 *)*piVar5 = local_34;
          }
          uVar8 = 1;
          FMOD::Sound::getLength((uint *)*pfVar6,(uint)&uStack_14);
          iVar1 = piVar5[1];
          puVar7 = &uStack_14;
          FMOD::Sound::getDefaults
                    ((float *)*pfVar6,
                     (float *)(*(int *)(*(int *)(param_1 + 0x2c) + iVar1 * 4) + 0x9c),
                     (float *)&local_20,(int *)&local_24);
          local_20 = (int *)(*(int *)(param_1 + 0x2c) + iVar1 * 4);
          FUN_00450520(puVar7,uVar8);
          FUN_00624870();
          FMOD::Sound::setDefaults(*pfVar6,*(float *)(*local_20 + 0x9c),local_24,local_28);
          FMOD::Sound::getLength((uint *)*pfVar6,(uint)(auStack_36 + -6));
          fVar3 = (float)(int)unaff_EBP;
          iVar2 = *(int *)(*(int *)(param_1 + 0x2c) + iVar1 * 4);
          if ((int)unaff_EBP < 0) {
            fVar3 = fVar3 + 4.2949673e+09;
          }
          *(float *)(iVar2 + 8) = fVar3 / *(float *)(iVar2 + 0x9c);
          *(int **)(*(int *)(*(int *)(param_1 + 0x2c) + iVar1 * 4) + 0xa0) = unaff_EBP;
          FUN_004517a0(unaff_ESI,piVar5);
        }
        else {
          if ((undefined4 *)*piVar5 != (undefined4 *)0x0) {
            *(undefined4 *)*piVar5 = 0xffffffff;
          }
          FMOD::Sound::release();
        }
        *pfVar6 = 0.0;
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
    pfVar6 = pfVar6 + 1;
    piVar5 = piVar5 + 9;
    local_30 = local_30 + -1;
  } while (local_30 != 0);
  return;
}

