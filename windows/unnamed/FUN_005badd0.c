// FUN_005badd0  Windows 0x5badd0

undefined4 __thiscall FUN_005badd0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  uint uVar7;
  float fVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int local_54;
  int local_50;
  int local_4c;
  int *local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c [4];
  int local_c;
  int *local_8;
  int local_4;
  
  local_50 = *(int *)(param_1 + 0x4c);
  piVar10 = (int *)0x0;
  iVar11 = 0;
  local_c = 0;
  local_8 = (int *)0x0;
  local_4 = 0;
  local_4c = param_1;
  if (local_50 != 0) {
    piVar10 = (int *)0x0;
    do {
      iVar2 = local_50;
      iVar12 = *(int *)(local_50 + 0x44);
      local_54 = 0;
      if (0 < iVar12) {
        local_48 = (int *)param_2[1];
        piVar9 = (int *)(local_50 + 0x34);
        do {
          piVar1 = (int *)*piVar9;
          if (piVar1 == (int *)*param_2) {
            local_54 = local_54 + 1;
          }
          if (piVar1 == local_48) {
            local_54 = local_54 + 1;
          }
          if (piVar1 == (int *)param_2[2]) {
            local_54 = local_54 + 1;
          }
          piVar9 = piVar9 + 1;
          iVar12 = iVar12 + -1;
        } while (iVar12 != 0);
        if (0 < local_54) {
          if (local_c == 0) {
            uVar7 = 0;
          }
          else {
            uVar7 = local_4 - local_c >> 2;
          }
          if ((uint)((int)piVar10 - local_c >> 2) < uVar7) {
            *piVar10 = local_50;
            local_8 = piVar10 + 1;
            piVar10 = local_8;
          }
          else {
            FUN_00438900(piVar10,1,&local_50);
            piVar10 = local_8;
          }
        }
        if (2 < local_54) {
LAB_005bb182:
          if (local_c != 0) {
            FUN_00624159(local_c);
          }
          return 0;
        }
        iVar11 = local_c;
      }
      local_50 = *(int *)(iVar2 + 0x10);
    } while (local_50 != 0);
  }
  local_40 = 0.0;
  uVar13 = (int)piVar10 - iVar11 >> 2;
  local_3c = 0.0;
  uVar7 = 0;
  local_38 = 0.0;
  if (3 < (int)uVar13) {
    iVar12 = (uVar13 - 4 >> 2) + 1;
    uVar7 = iVar12 * 4;
    piVar10 = (int *)(iVar11 + 8);
    do {
      iVar2 = piVar10[-2];
      iVar3 = piVar10[-1];
      iVar4 = *piVar10;
      iVar5 = piVar10[1];
      iVar12 = iVar12 + -1;
      local_40 = *(float *)(iVar5 + 0x28) +
                 *(float *)(iVar4 + 0x28) +
                 *(float *)(iVar3 + 0x28) + *(float *)(iVar2 + 0x28) + local_40;
      local_3c = *(float *)(iVar5 + 0x2c) +
                 *(float *)(iVar4 + 0x2c) +
                 *(float *)(iVar3 + 0x2c) + *(float *)(iVar2 + 0x2c) + local_3c;
      local_38 = *(float *)(iVar5 + 0x30) +
                 *(float *)(iVar4 + 0x30) +
                 *(float *)(iVar3 + 0x30) + *(float *)(iVar2 + 0x30) + local_38;
      piVar10 = piVar10 + 4;
    } while (iVar12 != 0);
  }
  for (; uVar7 < uVar13; uVar7 = uVar7 + 1) {
    iVar12 = *(int *)(iVar11 + uVar7 * 4);
    local_40 = *(float *)(iVar12 + 0x28) + local_40;
    local_3c = *(float *)(iVar12 + 0x2c) + local_3c;
    local_38 = *(float *)(iVar12 + 0x30) + local_38;
  }
  local_44 = (float)(int)uVar13;
  if ((int)uVar13 < 0) {
    local_44 = local_44 + 4.2949673e+09;
  }
  local_40 = local_40 / local_44;
  local_3c = local_3c / local_44;
  local_38 = local_38 / local_44;
  FUN_0040f340(&local_40);
  iVar3 = local_4c;
  iVar11 = *param_2;
  iVar12 = param_2[2];
  iVar2 = param_2[1];
  local_34 = *(float *)(iVar12 + 4) - *(float *)(iVar11 + 4);
  local_30 = *(float *)(iVar12 + 8) - *(float *)(iVar11 + 8);
  local_2c = *(float *)(iVar12 + 0xc) - *(float *)(iVar11 + 0xc);
  local_28 = *(float *)(iVar2 + 4) - *(float *)(iVar11 + 4);
  local_24 = *(float *)(iVar2 + 8) - *(float *)(iVar11 + 8);
  local_20 = *(float *)(iVar2 + 0xc) - *(float *)(iVar11 + 0xc);
  local_44 = (local_28 * local_30 - local_34 * local_24) * local_38 +
             (local_2c * local_24 - local_30 * local_20) * local_40 +
             (local_34 * local_20 - local_28 * local_2c) * local_3c;
  if (local_44 < 0.0) {
    *param_2 = iVar12;
    param_2[2] = iVar11;
  }
  piVar10 = *(int **)(local_4c + 0x3c);
  local_48 = (int *)(local_4c + 0x3c);
  local_1c[0] = 0;
  local_1c[1] = 0;
  local_1c[2] = 0;
  if (piVar10 != (int *)0x0) {
    local_44 = (float)((int)local_1c - (int)param_2);
    do {
      iVar11 = 1;
      piVar9 = param_2;
      do {
        if ((((piVar10[1] == *piVar9) && (piVar10[2] == param_2[iVar11 % 3])) ||
            ((piVar10[2] == *piVar9 && (piVar10[1] == param_2[iVar11 % 3])))) &&
           (iVar12 = piVar10[5], *(int **)((int)local_44 + (int)piVar9) = piVar10, iVar12 == 2))
        goto LAB_005bb182;
        piVar9 = piVar9 + 1;
        bVar6 = iVar11 < 3;
        iVar11 = iVar11 + 1;
      } while (bVar6);
      piVar10 = (int *)*piVar10;
    } while (piVar10 != (int *)0x0);
  }
  iVar11 = *(int *)(local_4c + 0x54);
  if (*(int *)(iVar11 + 0x10) == 0) {
    FUN_00410690();
  }
  piVar10 = *(int **)(iVar11 + 0x10);
  *(int *)(iVar11 + 0x10) = piVar10[4];
  FUN_0040f460();
  if (*(int *)(iVar3 + 0x4c) == 0) {
    *(int **)(iVar3 + 0x4c) = piVar10;
  }
  else {
    *(int **)(*(int *)(iVar3 + 0x50) + 0x10) = piVar10;
  }
  *(int *)(iVar3 + 0x58) = *(int *)(iVar3 + 0x58) + 1;
  local_4c = (int)param_2 - (int)local_1c;
  *(int **)(iVar3 + 0x50) = piVar10;
  fVar8 = (float)((int)local_1c - (int)piVar10);
  piVar10[0x11] = 3;
  local_50 = 0;
  piVar9 = piVar10;
  local_44 = fVar8;
  do {
    iVar12 = local_50;
    iVar11 = *(int *)((int)fVar8 + (int)piVar9);
    piVar1 = (int *)((int)fVar8 + (int)piVar9);
    piVar9[0xd] = *(int *)((int)piVar1 + local_4c);
    if (iVar11 == 0) {
      iVar11 = FUN_004107d0(local_48);
      *(undefined4 *)(iVar11 + 4) = *(undefined4 *)((int)piVar1 + local_4c);
      *piVar1 = iVar11;
      *(int *)(iVar11 + 8) = param_2[(iVar12 + 1) % 3];
      fVar8 = local_44;
    }
    iVar11 = *piVar9;
    iVar12 = *piVar1;
    if (iVar11 != 0) {
      if (*(int **)(iVar11 + 0xc) == piVar10) {
        *(undefined4 *)(iVar11 + 0xc) = *(undefined4 *)(iVar11 + 0x10);
LAB_005bb231:
        *(int *)(iVar11 + 0x14) = *(int *)(iVar11 + 0x14) + -1;
        *(undefined4 *)(iVar11 + 0x10) = 0;
      }
      else if (*(int **)(iVar11 + 0x10) == piVar10) goto LAB_005bb231;
      *piVar9 = 0;
    }
    if (iVar12 != 0) {
      *piVar9 = iVar12;
      *(int **)(iVar12 + 0xc + *(int *)(iVar12 + 0x14) * 4) = piVar10;
      *(int *)(iVar12 + 0x14) = *(int *)(iVar12 + 0x14) + 1;
    }
    local_50 = local_50 + 1;
    piVar9 = piVar9 + 1;
    if (2 < local_50) {
      if (local_c != 0) {
        FUN_00624159(local_c);
      }
      return 1;
    }
  } while( true );
}

