// FUN_0057af90  Windows 0x57af90

uint __thiscall FUN_0057af90(int param_1,float param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined2 extraout_var;
  int iVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  float local_18;
  int local_14;
  int local_10 [4];
  
  iVar6 = **(int **)(*(int *)(param_1 + 0x138) + 0x4c);
  iVar11 = *(int *)(iVar6 + 0x1c0) - *(int *)(iVar6 + 0x1bc);
  iVar14 = iVar11 >> 0x1f;
  uVar15 = 0;
  if (iVar11 / 0x18 + iVar14 != iVar14) {
    local_10[1] = 0;
    local_10[2] = 0;
    local_10[3] = 0;
    iVar14 = 0;
    do {
      puVar8 = (undefined4 *)
               (*(int *)((int)param_2 * 0x134 + 0x130 + *(int *)(param_1 + 0x140)) + iVar14);
      *puVar8 = 0;
      puVar8[1] = 0;
      puVar8[2] = 0;
      uVar15 = uVar15 + 1;
      iVar14 = iVar14 + 0xc;
    } while (uVar15 < (uint)((*(int *)(iVar6 + 0x1c0) - *(int *)(iVar6 + 0x1bc)) / 0x18));
  }
  iVar14 = (int)param_2 * 0x134;
  param_2 = (float)*(int *)(iVar14 + 0x120 + *(int *)(param_1 + 0x140));
  FUN_00572fe0(&local_14,local_10,&local_18,&param_2);
  uVar15 = CONCAT22(extraout_var,
                    (ushort)(0.5 < local_18) << 8 | (ushort)NAN(local_18) << 10 |
                    (ushort)(local_18 == 0.5) << 0xe);
  if (0.5 < local_18 || (local_18 == 0.5) != 0) {
    local_14 = local_10[0];
  }
  iVar11 = 0;
  if ((-1 < local_14) && (local_14 < *(int *)(iVar6 + 0x214))) {
    iVar12 = *(int *)(iVar6 + 0x1c0) - *(int *)(iVar6 + 0x1bc);
    uVar15 = iVar12 * 0x2aaaaaab;
    param_2 = 0.0;
    if (iVar12 / 0x18 + (iVar12 >> 0x1f) != iVar12 >> 0x1f) {
      iVar12 = 0;
      do {
        iVar7 = *(int *)(local_14 * 0x20 + 4 + *(int *)(iVar6 + 0x20c));
        pfVar1 = (float *)(*(int *)(iVar6 + 0x1bc) + iVar11);
        iVar9 = *(int *)(iVar6 + 0x1bc) + iVar11;
        iVar13 = iVar7 + iVar12;
        param_2 = (float)((int)param_2 + 1);
        fVar2 = *(float *)(iVar13 + 4);
        iVar11 = iVar11 + 0x18;
        fVar3 = *(float *)(iVar9 + 4);
        fVar4 = *(float *)(iVar13 + 8);
        fVar5 = *(float *)(iVar9 + 8);
        pfVar10 = (float *)(*(int *)(iVar14 + 0x130 + *(int *)(param_1 + 0x140)) + iVar12);
        *pfVar10 = *(float *)(iVar7 + iVar12) - *pfVar1;
        pfVar10[1] = fVar2 - fVar3;
        pfVar10[2] = fVar4 - fVar5;
        uVar15 = (*(int *)(iVar6 + 0x1c0) - *(int *)(iVar6 + 0x1bc)) / 0x18;
        iVar12 = iVar12 + 0xc;
      } while ((uint)param_2 < uVar15);
    }
  }
  return uVar15;
}

