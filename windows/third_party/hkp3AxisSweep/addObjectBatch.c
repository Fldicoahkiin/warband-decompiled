// hkp3AxisSweep::addObjectBatch(hkArrayBase<hkpBroadPhaseHandle*> const&, hkArrayBase<hkAabb> const&, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&)  Windows 0x728850

void __thiscall FUN_00728850(int param_1,int *param_2,undefined4 param_3)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  int *piVar4;
  ushort *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  undefined4 *puStack_60;
  undefined4 *local_5c;
  undefined4 *local_58;
  int iStack_54;
  int iStack_50;
  int local_4c;
  int local_48;
  undefined4 local_44;
  int local_40;
  int *piStack_3c;
  undefined4 *apuStack_38 [2];
  undefined4 local_30;
  undefined4 local_2c;
  ushort local_28;
  ushort uStack_26;
  undefined2 local_24;
  undefined2 uStack_22;
  int iStack_1c;
  uint uStack_18;
  
  iVar9 = *(int *)(param_1 + 0xa4);
  iVar15 = param_2[1];
  local_44 = 0;
  local_40 = iVar15;
  piVar4 = TlsGetValue(DAT_02dad240);
  local_5c = (undefined4 *)piVar4[8];
  if ((undefined4 *)piVar4[0xb] < local_5c + (iVar15 + 2) * 4) {
    local_5c = (undefined4 *)(**(code **)(*piVar4 + 0x14))((iVar15 + 2) * 0x10);
  }
  else {
    piVar4[8] = (int)(local_5c + (iVar15 + 2) * 4);
  }
  piVar4 = (int *)(**(int **)*param_2 * 0x10 + *(int *)(param_1 + 0xa0));
  local_30 = *piVar4;
  local_2c = piVar4[1];
  local_28 = (ushort)piVar4[2];
  uStack_26 = (ushort)((uint)piVar4[2] >> 0x10);
  local_24 = (undefined2)piVar4[3];
  uStack_22 = (undefined2)((uint)piVar4[3] >> 0x10);
  piVar4 = TlsGetValue(DAT_02dad240);
  iVar13 = piVar4[8];
  uVar8 = iVar15 * 4 + 0x20U & 0xfffffff0;
  if ((uint)piVar4[0xb] < uVar8 + iVar13) {
    iVar13 = (**(code **)(*piVar4 + 0x14))(uVar8);
  }
  else {
    piVar4[8] = uVar8 + iVar13;
  }
  iVar11 = 0;
  if (0 < iVar15) {
    do {
      iVar3 = **(int **)(*param_2 + iVar11 * 4);
      puVar5 = (ushort *)(iVar3 * 0x10 + *(int *)(param_1 + 0xa0));
      *(short *)(iVar13 + 2 + iVar11 * 4) = (short)iVar3;
      *(ushort *)(iVar13 + iVar11 * 4) = puVar5[4];
      if (puVar5[4] <= local_28) {
        local_28 = puVar5[4];
      }
      if (*puVar5 <= (ushort)local_30) {
        local_30 = CONCAT22(local_30._2_2_,*puVar5);
      }
      if (puVar5[1] <= local_30._2_2_) {
        local_30 = CONCAT22(puVar5[1],(ushort)local_30);
      }
      if (uStack_26 <= puVar5[5]) {
        uStack_26 = puVar5[5];
      }
      if ((ushort)local_2c <= puVar5[2]) {
        local_2c = CONCAT22(local_2c._2_2_,puVar5[2]);
      }
      if (local_2c._2_2_ <= puVar5[3]) {
        local_2c = CONCAT22(puVar5[3],(ushort)local_2c);
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < iVar15);
  }
  piVar4 = TlsGetValue(DAT_02dad240);
  local_58 = (undefined4 *)piVar4[8];
  if ((uint)piVar4[0xb] < uVar8 + (int)local_58) {
    local_58 = (undefined4 *)(**(code **)(*piVar4 + 0x14))(uVar8);
  }
  else {
    piVar4[8] = uVar8 + (int)local_58;
  }
  *(undefined2 *)(iVar13 + iVar15 * 4) = 0xffff;
  *(undefined2 *)(iVar13 + 4 + iVar15 * 4) = 0xffff;
  *(undefined2 *)(iVar13 + (iVar15 + 2) * 4) = 0xffff;
  FUN_0075b090(iVar13,iVar15 + 3U & 0xfffffffc,local_58);
  if (0 < iVar15) {
    puVar5 = (ushort *)(iVar13 + 2);
    puVar10 = local_5c;
    local_4c = iVar15;
    do {
      puVar6 = (undefined4 *)((uint)*puVar5 * 0x10 + *(int *)(param_1 + 0xa0));
      puVar5 = puVar5 + 2;
      *puVar10 = *puVar6;
      puVar10[1] = puVar6[1];
      puVar10[2] = puVar6[2];
      puVar10[3] = puVar6[3];
      *(undefined4 *)puVar6[3] = 0;
      puVar10 = puVar10 + 4;
      local_4c = local_4c + -1;
      puVar6[3] = &local_44;
    } while (local_4c != 0);
  }
  *(undefined2 *)(local_5c + iVar15 * 4 + 2) = 0xffff;
  piVar4 = TlsGetValue(DAT_02dad240);
  piVar4[8] = (int)local_58;
  if (local_58 == (undefined4 *)piVar4[10]) {
    (**(code **)(*piVar4 + 0x18))(local_58);
  }
  piVar4 = TlsGetValue(DAT_02dad240);
  piVar4[8] = iVar13;
  if (iVar13 == piVar4[10]) {
    (**(code **)(*piVar4 + 0x18))(iVar13);
  }
  uVar14 = *(int *)(param_1 + 0xd0) + iVar15;
  iStack_1c = 0;
  piVar4 = TlsGetValue(DAT_02dad240);
  iStack_50 = piVar4[8];
  uVar12 = uVar14 * 4 + 0x10 & 0xfffffff0;
  uVar8 = iStack_50 + uVar12;
  if ((uint)piVar4[0xb] < uVar8) {
    iStack_50 = (**(code **)(*piVar4 + 0x14))(uVar12);
  }
  else {
    piVar4[8] = uVar8;
  }
  uStack_18 = uVar14 | 0x80000000;
  piVar4 = TlsGetValue(DAT_02dad240);
  puStack_60 = (undefined4 *)piVar4[8];
  uVar12 = iVar9 * 4 + 0x10U & 0xfffffff0;
  uVar8 = (int)puStack_60 + uVar12;
  if ((uint)piVar4[0xb] < uVar8) {
    puStack_60 = (undefined4 *)(**(code **)(*piVar4 + 0x14))(uVar12);
  }
  else {
    piVar4[8] = uVar8;
  }
  iVar13 = 0;
  iStack_54 = 0;
  apuStack_38[0] = puStack_60;
  piVar4 = TlsGetValue(DAT_02dad240);
  local_4c = piVar4[8];
  uVar12 = (iVar9 - iVar15) * 4 + 0x20U & 0xfffffff0;
  uVar8 = local_4c + uVar12;
  if ((uint)piVar4[0xb] < uVar8) {
    local_4c = (**(code **)(*piVar4 + 0x14))(uVar12);
  }
  else {
    piVar4[8] = uVar8;
  }
  local_58 = (undefined4 *)(iVar9 + -1);
  *puStack_60 = 0;
  local_48 = 1;
  if (0 < (int)local_58) {
    iVar15 = (int)local_58 * 0x10;
    iVar9 = 0x10;
    iVar13 = 0;
    do {
      iVar11 = *(int *)(param_1 + 0xa0);
      if (*(undefined4 **)(iVar11 + 0xc + iVar15) == &local_44) {
        puStack_60[(int)local_58] = 0xffffffff;
        local_58 = (undefined4 *)((int)local_58 + -1);
        iVar15 = iVar15 + -0x10;
        local_48 = local_48 + -1;
        iVar9 = iVar9 + -0x10;
      }
      else {
        if (*(undefined4 **)(iVar11 + 0xc + iVar9) == &local_44) {
          *(undefined4 *)(iVar11 + iVar9) = *(undefined4 *)(iVar11 + iVar15);
          *(undefined4 *)(iVar11 + 4 + iVar9) = *(undefined4 *)(iVar11 + 4 + iVar15);
          *(undefined4 *)(iVar11 + 8 + iVar9) = *(undefined4 *)(iVar11 + 8 + iVar15);
          *(undefined4 *)(iVar11 + 0xc + iVar9) = *(undefined4 *)(iVar11 + 0xc + iVar15);
          puStack_60[(int)local_58] = local_48;
          local_58 = (undefined4 *)((int)local_58 + -1);
          puStack_60[local_48] = 0xffffffff;
          *(int *)(iStack_50 + iStack_1c * 4) = local_48;
          iStack_1c = iStack_1c + 1;
          piVar4 = *(int **)(iVar11 + 0xc + iVar9);
          iVar15 = iVar15 + -0x10;
          if (((uint)piVar4 & 1) == 0) {
            *piVar4 = local_48;
            goto LAB_00728c81;
          }
          *(short *)(((uint)piVar4 & 0xfffffffe) + *(int *)(param_1 + 0xd8)) = (short)local_48;
        }
        else {
          puStack_60[local_48] = local_48;
LAB_00728c81:
          piStack_3c = (int *)(iVar11 + 4 + iVar9);
          if (((local_2c - *(int *)(iVar11 + iVar9) | *piStack_3c - local_30) & 0x80008000U) == 0) {
            sVar2 = *(short *)(iVar11 + 8 + iVar9);
            if (((*(short *)(iVar11 + 10 + iVar9) - local_28 |
                  (ushort)local_2c - *(short *)(iVar11 + iVar9) | uStack_26 - sVar2 |
                 (short)*piStack_3c - (ushort)local_30) & 0x8000) == 0) {
              *(short *)(local_4c + iStack_54 * 4) = sVar2;
              *(short *)(local_4c + 2 + iStack_54 * 4) = (short)local_48;
              iStack_54 = iStack_54 + 1;
              iVar13 = iStack_54;
              goto LAB_00728d01;
            }
          }
        }
        iVar13 = iStack_54;
      }
LAB_00728d01:
      local_48 = local_48 + 1;
      iVar9 = iVar9 + 0x10;
    } while (local_48 <= (int)local_58);
  }
  iVar9 = (int)local_58 + 1;
  piVar4 = (int *)(param_1 + 0xa0);
  uVar8 = *(uint *)(param_1 + 0xa8) & 0x3fffffff;
  if ((int)uVar8 < iVar9) {
    iVar15 = uVar8 * 2;
    if (iVar15 <= iVar9) {
      iVar15 = iVar9;
    }
    FUN_00645390(piVar4,iVar15,0x10);
  }
  *(int *)(param_1 + 0xa4) = iVar9;
  piVar7 = TlsGetValue(DAT_02dad240);
  local_58 = (undefined4 *)piVar7[8];
  if ((undefined4 *)piVar7[0xb] < local_58 + (iVar13 + 2) * 4) {
    local_58 = (undefined4 *)(**(code **)(*piVar7 + 0x14))((iVar13 + 2) * 0x10);
  }
  else {
    piVar7[8] = (int)(local_58 + (iVar13 + 2) * 4);
  }
  piVar7 = TlsGetValue(DAT_02dad240);
  local_48 = piVar7[8];
  uVar12 = iVar13 * 4 + 0x20U & 0xfffffff0;
  uVar8 = local_48 + uVar12;
  if ((uint)piVar7[0xb] < uVar8) {
    local_48 = (**(code **)(*piVar7 + 0x14))(uVar12);
  }
  else {
    piVar7[8] = uVar8;
  }
  *(undefined2 *)(local_4c + (iVar13 + 2) * 4) = 0xffff;
  *(undefined2 *)(local_4c + 4 + iVar13 * 4) = 0xffff;
  *(undefined2 *)(local_4c + iVar13 * 4) = 0xffff;
  FUN_0075b090(local_4c,iVar13 + 3U & 0xfffffffc,local_48);
  if (0 < iVar13) {
    puVar5 = (ushort *)(local_4c + 2);
    puVar10 = local_58;
    iStack_54 = iVar13;
    do {
      puVar6 = (undefined4 *)((uint)*puVar5 * 0x10 + *piVar4);
      puVar5 = puVar5 + 2;
      *puVar10 = *puVar6;
      puVar10[1] = puVar6[1];
      puVar10[2] = puVar6[2];
      puVar10[3] = puVar6[3];
      puVar10 = puVar10 + 4;
      iStack_54 = iStack_54 + -1;
    } while (iStack_54 != 0);
  }
  *(undefined2 *)(local_58 + iVar13 * 4 + 2) = 0xffff;
  piVar7 = TlsGetValue(DAT_02dad240);
  piVar7[8] = local_48;
  if (local_48 == piVar7[10]) {
    (**(code **)(*piVar7 + 0x18))(local_48);
  }
  FUN_00723c90(param_1,local_5c,local_40,param_3);
  FUN_00723a40(local_5c,local_40,local_58,iVar13,1,param_3);
  FUN_00729e10(*piVar4,apuStack_38);
  FUN_00729ea0(*piVar4,apuStack_38);
  FUN_00729f30(*piVar4,apuStack_38);
  if (*(int *)(param_1 + 0xd0) != 0) {
    piStack_3c = (int *)(local_40 * 2);
    iStack_54 = 0;
    if (0 < *(int *)(param_1 + 0xd0)) {
      local_40 = 0;
      do {
        puVar5 = (ushort *)(*(int *)(param_1 + 0xd8) + local_40);
        iVar9 = (uint)*puVar5 * 0x10 + *(int *)(param_1 + 0xa0);
        iVar15 = 0;
        psVar1 = (short *)(iVar9 + 4);
        *psVar1 = *psVar1 - (short)piStack_3c;
        psVar1 = (short *)(iVar9 + 6);
        *psVar1 = *psVar1 - (short)piStack_3c;
        local_48 = 0;
        if (0 < *(int *)(puVar5 + 4)) {
          do {
            if (-1 < (int)puStack_60[*(ushort *)(*(int *)(puVar5 + 2) + local_48 * 2)]) {
              *(short *)(*(int *)(puVar5 + 2) + iVar15 * 2) =
                   (short)puStack_60[*(ushort *)(*(int *)(puVar5 + 2) + local_48 * 2)];
              iVar15 = iVar15 + 1;
            }
            local_48 = local_48 + 1;
          } while (local_48 < *(int *)(puVar5 + 4));
        }
        if ((int)(*(uint *)(puVar5 + 6) & 0x3fffffff) < iVar15) {
          iVar9 = (*(uint *)(puVar5 + 6) & 0x3fffffff) * 2;
          if (iVar9 <= iVar15) {
            iVar9 = iVar15;
          }
          FUN_00645390(puVar5 + 2,iVar9,2);
        }
        local_40 = local_40 + 0x10;
        iStack_54 = iStack_54 + 1;
        *(int *)(puVar5 + 4) = iVar15;
      } while (iStack_54 < *(int *)(param_1 + 0xd0));
    }
  }
  iVar9 = 0;
  if (0 < iStack_1c) {
    do {
      FUN_00720dd0(*(undefined4 *)(iStack_50 + iVar9 * 4));
      iVar9 = iVar9 + 1;
    } while (iVar9 < iStack_1c);
  }
  piVar4 = TlsGetValue(DAT_02dad240);
  piVar4[8] = (int)local_58;
  if (local_58 == (undefined4 *)piVar4[10]) {
    (**(code **)(*piVar4 + 0x18))(local_58);
  }
  piVar4 = TlsGetValue(DAT_02dad240);
  piVar4[8] = local_4c;
  if (local_4c == piVar4[10]) {
    (**(code **)(*piVar4 + 0x18))(local_4c);
  }
  piVar4 = TlsGetValue(DAT_02dad240);
  piVar4[8] = (int)puStack_60;
  if (puStack_60 == (undefined4 *)piVar4[10]) {
    (**(code **)(*piVar4 + 0x18))(puStack_60);
  }
  piVar4 = TlsGetValue(DAT_02dad240);
  piVar4[8] = iStack_50;
  if (iStack_50 == piVar4[10]) {
    (**(code **)(*piVar4 + 0x18))(iStack_50);
  }
  uVar8 = uStack_18;
  if (-1 < (int)uStack_18) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(iStack_50,uVar8 * 4,0x18);
  }
  piVar4 = TlsGetValue(DAT_02dad240);
  piVar4[8] = (int)local_5c;
  if (local_5c == (undefined4 *)piVar4[10]) {
    (**(code **)(*piVar4 + 0x18))(local_5c);
  }
  return;
}

