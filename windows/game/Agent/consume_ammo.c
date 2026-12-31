// Agent::consume_ammo(int)  Windows 0x4d12d0

int __thiscall FUN_004d12d0(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 fVar9;
  float10 fVar10;
  int *local_78;
  int local_74;
  int local_6c;
  float local_68;
  float local_64;
  int local_60;
  uint local_5c;
  int local_58;
  uint local_54;
  undefined4 local_50;
  undefined4 local_4c;
  int local_48;
  int local_44;
  
  iVar7 = *(int *)(param_1 + 0x830);
  local_78 = (int *)0x0;
  if (-1 < iVar7) {
    if (-1 < *(int *)(param_1 + 0x7d4 + iVar7 * 8)) {
      local_78 = (int *)(param_1 + 0x7d4 + iVar7 * 8);
    }
  }
  local_74 = 0;
  if ((local_78 == (int *)0x0) ||
     ((((uVar4 = *(uint *)(*local_78 * 0xc38 + 0xbd0 + DAT_008b8554) & 0xff, uVar4 != 8 &&
        (uVar4 != 9)) && (uVar4 != 0x10)) && ((uVar4 != 0x11 && (uVar4 != 10)))))) {
    return 0;
  }
  local_6c = 0;
  bVar3 = false;
  piVar8 = (int *)(param_1 + 0x7d4);
  iVar7 = DAT_008b8554;
  do {
    if (bVar3) break;
    iVar6 = *piVar8;
    if ((-1 < iVar6) &&
       (((((uVar4 = *(uint *)(iVar6 * 0xc38 + 0xbd0 + iVar7) & 0xff, uVar4 == 5 &&
           (*(char *)(*local_78 * 0xc38 + 0xbd0 + iVar7) == '\b')) ||
          ((uVar4 == 6 && (*(char *)(*local_78 * 0xc38 + 0xbd0 + iVar7) == '\t')))) ||
         ((uVar4 == 0x12 &&
          ((*(char *)(*local_78 * 0xc38 + 0xbd0 + iVar7) == '\x10' ||
           (*(char *)(*local_78 * 0xc38 + 0xbd0 + iVar7) == '\x11')))))) ||
        ((*(char *)(*local_78 * 0xc38 + 0xbd0 + iVar7) == '\n' && (iVar6 == *local_78)))))) {
      for (; local_74 < param_2; local_74 = local_74 + 1) {
        if (*piVar8 < 0) {
          fVar5 = 0.0;
        }
        else {
          fVar5 = *(float *)(*piVar8 * 0xc38 + 0xc14 + iVar7);
          local_68 = fVar5;
          if ((fVar5 != 0.0) && (*(char *)((int)piVar8 + 7) == '*')) {
            local_68 = (float)(int)fVar5 * 0.13;
            fVar10 = (float10)FUN_00626f90((double)local_68);
            local_64 = (float)fVar10;
            iVar6 = FUN_00624870();
            fVar9 = (float10)local_68 - extraout_ST0;
            fVar10 = (float10)0.5;
            if ((NAN(fVar9) || NAN(fVar10)) || fVar9 < fVar10 == (fVar9 == fVar10)) {
              iVar6 = iVar6 + 1;
            }
            if (iVar6 < 1) {
              iVar6 = 1;
            }
            fVar5 = (float)((int)fVar5 + iVar6);
          }
        }
        if ((int)((int)fVar5 - (piVar8[1] & 0xffU)) < 1) {
          if (local_74 < param_2) goto LAB_004d175a;
          break;
        }
        if ((DAT_00dd8048 == 0) && (*(int *)(param_1 + 0x7ac) == *(int *)(DAT_008b82a0 + 0x6cc))) {
          iVar6 = *(int *)(param_1 + 0x298);
          iVar2 = *(int *)(DAT_008b82a0 + 0x140f0);
          if ((*(uint *)(iVar6 * 0xfc8 + 0x248 + iVar2) & 0x10) == 0) goto LAB_004d1687;
          if ((*(uint *)(*local_78 * 0xc38 + 0xbd4 + DAT_008b8554) & 4) == 0) {
            iVar7 = DAT_008b8554;
            goto LAB_004d1687;
          }
          if (iVar6 == *(int *)(DAT_008b82a0 + 0x6e0)) {
            local_60 = *local_78;
            local_5c = local_78[1];
            FUN_004a12b0();
            iVar7 = FUN_004a1250();
            if ((int)(iVar7 - (local_5c & 0xff)) < 1) {
              FUN_004e17b0();
              local_60 = local_58;
              local_5c = local_54;
            }
            FUN_004a1d90(local_78,&local_60);
          }
          else {
            iVar7 = iVar6 * 0x1f9 + local_6c;
            puVar1 = (undefined4 *)(iVar2 + 0xf68 + iVar7 * 8);
            if (*(int *)(iVar2 + 0xf68 + iVar7 * 8) == *local_78) {
              FUN_004a12b0();
              iVar7 = FUN_004a1250();
              if ((int)(iVar7 - (puVar1[1] & 0xff)) < 1) {
                FUN_004e17b0();
                *puVar1 = local_50;
                puVar1[1] = local_4c;
              }
            }
          }
          uVar4 = (piVar8[1] & 0xffU) + 1;
          iVar7 = FUN_004a1250();
          if (iVar7 < (int)uVar4) {
            uVar4 = FUN_004a1250();
          }
          *(undefined1 *)(piVar8 + 1) = 0;
          piVar8[1] = piVar8[1] | uVar4;
          iVar7 = FUN_004a1250();
          if ((int)(iVar7 - (piVar8[1] & 0xffU)) < 1) {
            FUN_004e17b0();
            *piVar8 = local_48;
            piVar8[1] = local_44;
            local_64 = -NAN;
            local_68 = 0.0;
            FUN_004a5230(&local_68,&local_64);
            FUN_004cec30();
          }
        }
        else {
LAB_004d1687:
          uVar4 = (piVar8[1] & 0xffU) + 1;
          if (*piVar8 < 0) {
            fVar5 = 0.0;
          }
          else {
            fVar5 = *(float *)(*piVar8 * 0xc38 + 0xc14 + iVar7);
            local_64 = fVar5;
            if ((fVar5 != 0.0) && (piVar8[1] >> 0x18 == 0x2a)) {
              local_68 = (float)(int)fVar5 * 0.13;
              fVar10 = (float10)FUN_00626f90((double)local_68);
              local_64 = (float)fVar10;
              iVar7 = FUN_00624870();
              fVar9 = (float10)local_68 - extraout_ST0_00;
              fVar10 = (float10)0.5;
              if ((NAN(fVar9) || NAN(fVar10)) || fVar9 < fVar10 == (fVar9 == fVar10)) {
                iVar7 = iVar7 + 1;
              }
              if (iVar7 < 1) {
                iVar7 = 1;
              }
              fVar5 = (float)((int)fVar5 + iVar7);
            }
          }
          if ((int)fVar5 < (int)uVar4) {
            uVar4 = FUN_004a1250();
          }
          *(undefined1 *)(piVar8 + 1) = 0;
          piVar8[1] = piVar8[1] | uVar4;
        }
        iVar7 = DAT_008b8554;
      }
      bVar3 = true;
    }
LAB_004d175a:
    local_6c = local_6c + 1;
    piVar8 = piVar8 + 2;
  } while (local_6c < 4);
  fVar10 = (float10)FUN_004a2d10();
  *(float *)(param_1 + 0x860) = (float)fVar10;
  if (((-1 < *local_78) && (*(char *)(*local_78 * 0xc38 + 0xbd0 + DAT_008b8554) == '\n')) &&
     (FUN_004a39d0(&local_48,0xffffffff,&local_64,&local_6c,&local_68), (int)local_64 < 1)) {
    local_64 = -NAN;
    local_68 = 0.0;
    FUN_004a5230(&local_68,&local_64);
    FUN_004cec30();
    local_64 = 1.4013e-45;
    FUN_004abb90(&local_64,param_1 + 0x5df8);
  }
  return local_74;
}

