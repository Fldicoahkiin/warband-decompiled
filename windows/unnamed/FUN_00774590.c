// FUN_00774590  Windows 0x774590

undefined4
FUN_00774590(int *param_1,int param_2,int param_3,int *param_4,int *param_5,short *param_6)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  bool bVar5;
  undefined4 *puVar6;
  uint uVar7;
  ushort *puVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  short sVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  undefined4 *puVar19;
  int local_28;
  uint local_24;
  uint local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = param_3 - param_2;
  puVar9 = (undefined4 *)(*param_1 + param_2 * 0x10);
  if ((ushort)(param_6[5] - param_6[1]) < (ushort)(param_6[4] - *param_6)) {
    uVar16 = -(uint)((ushort)(param_6[6] - param_6[2]) < (ushort)(param_6[4] - *param_6)) &
             0xfffffffe;
  }
  else {
    uVar16 = -(uint)((ushort)(param_6[6] - param_6[2]) < (ushort)(param_6[5] - param_6[1]));
  }
  local_28 = uVar16 + 2;
  sVar15 = (short)local_28;
  iVar18 = 0;
  param_3 = 0;
  local_1c = 0;
  local_24 = 0;
  local_20 = 0;
  puVar6 = puVar9;
  if (1 < local_8) {
    iVar14 = sVar15 * 2;
    iVar13 = (local_8 - 2U >> 1) + 1;
    iVar18 = iVar13 * 2;
    do {
      param_3 = param_3 + ((int)((uint)*(ushort *)(iVar14 + 8 + (int)puVar6) +
                                (uint)*(ushort *)(iVar14 + (int)puVar6)) >> 1);
      local_1c = local_1c +
                 ((int)((uint)*(ushort *)(iVar14 + 0x18 + (int)puVar6) +
                       (uint)*(ushort *)(iVar14 + 0x10 + (int)puVar6)) >> 1);
      puVar6 = puVar6 + 8;
      iVar13 = iVar13 + -1;
    } while (iVar13 != 0);
  }
  iVar14 = 0;
  if (iVar18 < local_8) {
    iVar14 = (int)((uint)*(ushort *)((int)puVar6 + sVar15 * 2 + 8) +
                  (uint)*(ushort *)((int)puVar6 + sVar15 * 2)) >> 1;
  }
  local_14 = 0;
  local_18 = 0;
  local_c = 0;
  local_10 = 0;
  iVar14 = (param_3 + local_1c + iVar14) / local_8;
  iVar18 = 0;
  puVar6 = puVar9;
  if (1 < local_8) {
    iVar17 = (local_8 - 2U >> 1) + 1;
    iVar18 = iVar17 * 2;
    iVar13 = sVar15 * 2;
    do {
      local_c = local_c + (uint)((int)(uint)*(ushort *)(iVar13 + (int)puVar6) <= iVar14);
      local_14 = local_14 + (uint)(iVar14 <= (int)(uint)*(ushort *)(iVar13 + 8 + (int)puVar6));
      puVar8 = (ushort *)(iVar13 + 0x18 + (int)puVar6);
      local_10 = local_10 + (uint)((int)(uint)*(ushort *)(iVar13 + 0x10 + (int)puVar6) <= iVar14);
      puVar6 = puVar6 + 8;
      local_18 = local_18 + (uint)(iVar14 <= (int)(uint)*puVar8);
      iVar17 = iVar17 + -1;
    } while (iVar17 != 0);
  }
  if (iVar18 < local_8) {
    local_24 = (uint)((int)(uint)*(ushort *)((int)puVar6 + sVar15 * 2) <= iVar14);
    local_20 = (uint)(iVar14 <= (int)(uint)*(ushort *)((int)puVar6 + sVar15 * 2 + 8));
  }
  iVar18 = local_20 + local_18 + local_14;
  iVar13 = local_24 + local_c + local_10;
  if ((iVar13 == 0) || (iVar18 == 0)) {
    bVar5 = true;
  }
  else {
    bVar5 = false;
  }
  if ((iVar13 == iVar18) && (iVar13 == local_8)) {
    return 1;
  }
  iVar10 = (int)sVar15;
  uVar1 = param_6[iVar10 + 4];
  uVar2 = param_6[iVar10];
  iVar17 = param_1[1];
  puVar6 = (undefined4 *)(iVar17 + param_2 * 0x10);
  if (bVar5) {
    uVar7 = local_8 >> 1;
    param_2 = param_2 + uVar7;
    uVar16 = 0;
    if (0 < (int)uVar7) {
      puVar12 = puVar9;
      puVar19 = puVar6;
      for (iVar18 = (uVar7 & 0xfffffff) * 4; iVar18 != 0; iVar18 = iVar18 + -1) {
        *puVar19 = *puVar12;
        puVar12 = puVar12 + 1;
        puVar19 = puVar19 + 1;
      }
      puVar6 = puVar6 + uVar7 * 4;
      uVar11 = uVar7;
      do {
        uVar3 = *(ushort *)((int)puVar9 + iVar10 * 2 + 8);
        if (uVar2 <= uVar3) {
          uVar2 = uVar3;
        }
        puVar9 = puVar9 + 4;
        uVar11 = uVar11 - 1;
        uVar16 = uVar7;
      } while (uVar11 != 0);
    }
    if ((int)uVar16 < local_8) {
      puVar8 = (ushort *)((int)puVar9 + iVar10 * 2);
      uVar16 = local_8 - uVar16;
      for (iVar18 = (uVar16 & 0xfffffff) * 4; iVar18 != 0; iVar18 = iVar18 + -1) {
        *puVar6 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar6 = puVar6 + 1;
      }
      do {
        if (*puVar8 <= uVar1) {
          uVar1 = *puVar8;
        }
        puVar8 = puVar8 + 8;
        uVar16 = uVar16 - 1;
      } while (uVar16 != 0);
    }
  }
  else if (iVar13 < iVar18) {
    param_2 = iVar13 + param_2;
    puVar12 = (undefined4 *)(param_2 * 0x10 + iVar17);
    if (0 < local_8) {
      do {
        uVar3 = *(ushort *)((int)puVar9 + iVar10 * 2);
        uVar4 = *(ushort *)((int)puVar9 + iVar10 * 2 + 8);
        if (iVar14 < (int)(uint)uVar3) {
          *puVar12 = *puVar9;
          puVar12[1] = puVar9[1];
          puVar12[2] = puVar9[2];
          puVar12[3] = puVar9[3];
          puVar12 = puVar12 + 4;
          if (uVar3 <= uVar1) {
            uVar1 = uVar3;
          }
        }
        else {
          *puVar6 = *puVar9;
          puVar6[1] = puVar9[1];
          puVar6[2] = puVar9[2];
          puVar6[3] = puVar9[3];
          puVar6 = puVar6 + 4;
          if (uVar2 <= uVar4) {
            uVar2 = uVar4;
          }
        }
        puVar9 = puVar9 + 4;
        local_8 = local_8 + -1;
      } while (local_8 != 0);
    }
  }
  else {
    param_2 = (local_8 - iVar18) + param_2;
    puVar12 = (undefined4 *)(param_2 * 0x10 + iVar17);
    if (0 < local_8) {
      do {
        uVar3 = *(ushort *)((int)puVar9 + iVar10 * 2);
        uVar4 = *(ushort *)((int)puVar9 + iVar10 * 2 + 8);
        if ((int)(uint)uVar4 < iVar14) {
          *puVar6 = *puVar9;
          puVar6[1] = puVar9[1];
          puVar6[2] = puVar9[2];
          puVar6[3] = puVar9[3];
          puVar6 = puVar6 + 4;
          if (uVar2 <= uVar4) {
            uVar2 = uVar4;
          }
        }
        else {
          *puVar12 = *puVar9;
          puVar12[1] = puVar9[1];
          puVar12[2] = puVar9[2];
          puVar12[3] = puVar9[3];
          puVar12 = puVar12 + 4;
          if (uVar3 <= uVar1) {
            uVar1 = uVar3;
          }
        }
        puVar9 = puVar9 + 4;
        local_8 = local_8 + -1;
      } while (local_8 != 0);
    }
  }
  *(ushort *)(param_4 + 2) = uVar1;
  *(ushort *)((int)param_4 + 10) = uVar2;
  *param_4 = local_28;
  param_4[1] = param_2;
  param_5[1] = *param_1;
  *param_5 = param_1[1];
  return 0;
}

