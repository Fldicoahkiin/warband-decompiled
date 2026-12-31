// Game::add_xp_to_troop(int, int)  Windows 0x4acd60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004acd60(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  float10 fVar7;
  float10 extraout_ST0;
  float10 fVar8;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float10 extraout_ST0_05;
  undefined8 uVar9;
  float local_310;
  float local_30c;
  int local_308;
  undefined4 local_304;
  undefined4 local_300;
  undefined4 local_2fc;
  undefined4 local_2f8;
  undefined4 local_2f4;
  undefined4 local_2f0;
  undefined4 local_2ec;
  undefined4 local_2e8;
  undefined4 local_2e4;
  undefined4 local_2e0;
  undefined4 local_2dc;
  undefined4 local_2d8;
  undefined4 local_2d4;
  undefined1 local_2d0 [144];
  undefined1 local_240 [572];
  
  if (param_3 < 0) {
    param_3 = 0;
  }
  else if (29999 < param_3) {
    param_3 = 29999;
  }
  local_308 = param_1;
  if ((((param_2 == *(int *)(param_1 + 0x6e0)) && (0 < param_3)) &&
      (*(int *)(param_1 + 0x14124) != 0)) && ((DAT_00861968 != 0 && (DAT_00dd8048 == 0)))) {
    FUN_00452e60();
    FUN_0045b0b0(local_2d0);
    uVar1 = FUN_00452f30();
    FUN_00404380(local_240,0x200,uVar1);
    FUN_00452ed0();
    FUN_00452e60();
    FUN_004591a0(local_2d0,0xffffffff);
    FUN_00452ed0();
  }
  pcVar6 = (char *)(param_2 * 0xfc8 + *(int *)(param_1 + 0x140f0));
  *(int *)(pcVar6 + 0x2b4) = *(int *)(pcVar6 + 0x2b4) + param_3;
  while( true ) {
    iVar5 = *(int *)(pcVar6 + 0x2c8);
    local_310 = (float)*(int *)(&DAT_0080ecb4 + iVar5 * 4) * _DAT_00a6f34c;
    fVar7 = (float10)FUN_00626f90((double)local_310);
    local_30c = (float)fVar7;
    iVar2 = FUN_00624870();
    fVar8 = (float10)local_310 - extraout_ST0;
    fVar7 = (float10)0.5;
    if ((NAN(fVar8) || NAN(fVar7)) || fVar8 < fVar7 == (fVar8 == fVar7)) {
      iVar2 = iVar2 + 1;
    }
    if (*(int *)(pcVar6 + 0x2b4) < iVar2) break;
    if (_DAT_00a6f340 < 1.0) {
      if (0.0 < _DAT_00a6f340) {
        local_310 = 1.0 / _DAT_00a6f340;
        fVar7 = (float10)FUN_00626f90((double)local_310);
        local_30c = (float)fVar7;
        iVar2 = FUN_00624870();
        fVar8 = (float10)local_310 - extraout_ST0_01;
        fVar7 = (float10)0.5;
        if ((NAN(fVar8) || NAN(fVar7)) || fVar8 < fVar7 == (fVar8 == fVar7)) {
          iVar2 = iVar2 + 1;
        }
        if (iVar5 % iVar2 == 0) {
          *(int *)(pcVar6 + 700) = *(int *)(pcVar6 + 700) + 1;
        }
      }
    }
    else {
      fVar7 = (float10)FUN_00626f90((double)_DAT_00a6f340);
      local_310 = (float)fVar7;
      iVar2 = FUN_00624870();
      fVar8 = (float10)_DAT_00a6f340 - extraout_ST0_00;
      fVar7 = (float10)0.5;
      if ((NAN(fVar8) || NAN(fVar7)) || fVar8 < fVar7 == (fVar8 == fVar7)) {
        iVar2 = iVar2 + 1;
      }
      *(int *)(pcVar6 + 700) = *(int *)(pcVar6 + 700) + iVar2;
    }
    if (_DAT_00a6f344 < 1.0) {
      if (0.0 < _DAT_00a6f344) {
        local_310 = 1.0 / _DAT_00a6f344;
        fVar7 = (float10)FUN_00626f90((double)local_310);
        local_30c = (float)fVar7;
        iVar2 = FUN_00624870();
        fVar8 = (float10)local_310 - extraout_ST0_03;
        fVar7 = (float10)0.5;
        if ((NAN(fVar8) || NAN(fVar7)) || fVar8 < fVar7 == (fVar8 == fVar7)) {
          iVar2 = iVar2 + 1;
        }
        if (iVar5 % iVar2 == 0) {
          *(int *)(pcVar6 + 0x2c0) = *(int *)(pcVar6 + 0x2c0) + 1;
        }
      }
    }
    else {
      fVar7 = (float10)FUN_00626f90((double)_DAT_00a6f344);
      local_310 = (float)fVar7;
      iVar2 = FUN_00624870();
      fVar8 = (float10)_DAT_00a6f344 - extraout_ST0_02;
      fVar7 = (float10)0.5;
      if ((NAN(fVar8) || NAN(fVar7)) || fVar8 < fVar7 == (fVar8 == fVar7)) {
        iVar2 = iVar2 + 1;
      }
      *(int *)(pcVar6 + 0x2c0) = *(int *)(pcVar6 + 0x2c0) + iVar2;
    }
    if (_DAT_00a6f348 < 1.0) {
      if (0.0 < _DAT_00a6f348) {
        local_310 = 1.0 / _DAT_00a6f348;
        fVar7 = (float10)FUN_00626f90((double)local_310);
        local_30c = (float)fVar7;
        iVar2 = FUN_00624870();
        fVar8 = (float10)local_310 - extraout_ST0_05;
        fVar7 = (float10)0.5;
        if ((NAN(fVar8) || NAN(fVar7)) || fVar8 < fVar7 == (fVar8 == fVar7)) {
          iVar2 = iVar2 + 1;
        }
        if (iVar5 % iVar2 == 0) {
          *(int *)(pcVar6 + 0x2c4) = *(int *)(pcVar6 + 0x2c4) + 1;
        }
      }
    }
    else {
      fVar7 = (float10)FUN_00626f90((double)_DAT_00a6f348);
      local_310 = (float)fVar7;
      iVar2 = FUN_00624870();
      fVar8 = (float10)_DAT_00a6f348 - extraout_ST0_04;
      fVar7 = (float10)0.5;
      if ((NAN(fVar8) || NAN(fVar7)) || fVar8 < fVar7 == (fVar8 == fVar7)) {
        iVar2 = iVar2 + 1;
      }
      *(int *)(pcVar6 + 0x2c4) = *(int *)(pcVar6 + 0x2c4) + iVar2;
    }
    *(int *)(pcVar6 + 0x2c8) = iVar5 + 1;
    if (param_2 == *(int *)(param_1 + 0x6e0)) {
      local_2f4 = 0;
      local_304 = 0;
      local_2d4 = 0;
      local_300 = 0;
      local_2fc = 0;
      local_2e8 = 0;
      local_2d8 = 0x3f800000;
      local_310 = 0.0;
      local_2e0 = 0;
      local_2e4 = 0;
      local_2f0 = 0xffffffff;
      local_2dc = local_2f8;
      local_2ec = 1;
      FUN_004e0f00(1,&local_2f4,&local_310);
      FUN_00452e60();
      FUN_0045b0b0(local_2d0);
      uVar1 = FUN_00452f30();
      FUN_00404380(local_240,0x200,uVar1);
      FUN_00452ed0();
      FUN_00452e60();
      FUN_004591a0(local_2d0,0xfff000);
      FUN_00452ed0();
    }
    else {
      local_30c = 0.0;
      local_310 = 0.0;
      iVar5 = param_1;
      while( true ) {
        if (*(uint *)(param_1 + 0x140c4) <= *(uint *)(iVar5 + 0x6cc)) {
          FUN_00455da0("Hash vector failed at index %d",(char)*(uint *)(iVar5 + 0x6cc));
        }
        uVar3 = FUN_004a1f70();
        if (*(int *)(*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar3 >> 4) * 4) + 0x250 +
                    (uVar3 & 0xf) * 0x5d28) <= (int)local_30c) break;
        if (*(uint *)(param_1 + 0x140c4) <= *(uint *)(local_308 + 0x6cc)) {
          FUN_00455da0("Hash vector failed at index %d",(char)*(uint *)(local_308 + 0x6cc));
        }
        uVar3 = FUN_004a1f70();
        if (*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar3 >> 4) * 4) + 0x244
                             + (uVar3 & 0xf) * 0x5d28) + 4 + (int)local_310) == param_2) {
          FUN_00452e60();
          if (*pcVar6 == '\0') {
            FUN_004a5860();
          }
          uVar1 = *(undefined4 *)(pcVar6 + 0x2c8);
          uVar4 = FUN_00452f30();
          uVar9 = CONCAT44(uVar1,uVar4);
          FUN_0045b0b0(local_2d0);
          uVar1 = FUN_00452f30(uVar9);
          FUN_00404380(local_240,0x200,uVar1);
          FUN_00452ed0();
          FUN_00452e60();
          FUN_004591a0(local_2d0,0xfff000);
          FUN_00452ed0();
        }
        local_30c = (float)((int)local_30c + 1);
        local_310 = (float)((int)local_310 + 0x20);
        iVar5 = local_308;
      }
      param_1 = local_308;
    }
  }
  return;
}

