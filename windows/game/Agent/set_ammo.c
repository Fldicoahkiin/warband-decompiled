// Agent::set_ammo(int const&, int const&)  Windows 0x4a8d80

void __thiscall FUN_004a8d80(int param_1,int *param_2,int *param_3)

{
  uint uVar1;
  float10 fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 fVar9;
  int local_10;
  int local_8;
  
  iVar5 = *param_2;
  piVar7 = (int *)(param_1 + 0x7d4);
  iVar6 = 0;
  local_10 = 4;
  piVar8 = piVar7;
  do {
    iVar3 = *piVar8;
    if (iVar3 == iVar5) {
      if (iVar3 < 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(iVar3 * 0xc38 + 0xc14 + DAT_008b8554);
        if ((iVar3 != 0) && (*(char *)((int)piVar8 + 7) == '*')) {
          iVar4 = FUN_00450750();
          if (iVar4 < 1) {
            iVar4 = 1;
          }
          iVar3 = iVar3 + iVar4;
        }
      }
      iVar6 = iVar6 + (iVar3 - (piVar8[1] & 0xffU));
    }
    piVar8 = piVar8 + 2;
    local_10 = local_10 + -1;
  } while (local_10 != 0);
  local_8 = 0;
  local_10 = iVar6;
  do {
    if (iVar6 == *param_3) {
      return;
    }
    iVar5 = *piVar7;
    if (iVar5 == *param_2) {
      if (iVar5 < 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(iVar5 * 0xc38 + 0xc14 + DAT_008b8554);
        if ((iVar6 != 0) && (*(char *)((int)piVar7 + 7) == '*')) {
          FUN_00626f90((double)((float)iVar6 * 0.13));
          iVar5 = FUN_00624870();
          fVar9 = (float10)((float)iVar6 * 0.13) - extraout_ST0;
          fVar2 = (float10)0.5;
          if ((NAN(fVar9) || NAN(fVar2)) || fVar9 < fVar2 == (fVar9 == fVar2)) {
            iVar5 = iVar5 + 1;
          }
          if (iVar5 < 1) {
            iVar5 = 1;
          }
          iVar6 = iVar6 + iVar5;
        }
      }
      uVar1 = piVar7[1];
      FUN_004a58e0();
      if (*piVar7 < 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(*piVar7 * 0xc38 + 0xc14 + DAT_008b8554);
        if ((iVar5 != 0) && (*(char *)((int)piVar7 + 7) == '*')) {
          FUN_00626f90((double)((float)iVar5 * 0.13));
          iVar3 = FUN_00624870();
          fVar9 = (float10)((float)iVar5 * 0.13) - extraout_ST0_00;
          fVar2 = (float10)0.5;
          if ((NAN(fVar9) || NAN(fVar2)) || fVar9 < fVar2 == (fVar9 == fVar2)) {
            iVar3 = iVar3 + 1;
          }
          if (iVar3 < 1) {
            iVar3 = 1;
          }
          iVar5 = iVar5 + iVar3;
        }
      }
      iVar6 = local_10 + ((uVar1 & 0xff) - iVar6) + (iVar5 - (piVar7[1] & 0xffU));
      local_10 = iVar6;
    }
    local_8 = local_8 + 1;
    piVar7 = piVar7 + 2;
  } while (local_8 < 4);
  return;
}

