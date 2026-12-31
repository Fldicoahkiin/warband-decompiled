// hkp3AxisSweep::updateAabbs(hkpBroadPhaseHandle**, hkAabb const*, int, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&)  Windows 0x7298a0

void __fastcall FUN_007298a0(int param_1)

{
  ushort uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  ushort *puVar12;
  int local_10;
  int local_c;
  int local_8;
  uint local_4;
  
  uVar2 = *(uint *)(param_1 + 0xa4);
  piVar3 = TlsGetValue(DAT_02dad240);
  local_c = piVar3[8];
  iVar8 = (uVar2 + 1) * 0x10;
  uVar10 = local_c + iVar8;
  if ((uint)piVar3[0xb] < uVar10) {
    local_c = (**(code **)(*piVar3 + 0x14))(iVar8);
  }
  else {
    piVar3[8] = uVar10;
  }
  piVar3 = TlsGetValue(DAT_02dad240);
  local_10 = piVar3[8];
  uVar10 = uVar2 * 4 + 0x10 & 0xfffffff0;
  if ((uint)piVar3[0xb] < local_10 + uVar10) {
    local_10 = (**(code **)(*piVar3 + 0x14))(uVar10);
  }
  else {
    piVar3[8] = local_10 + uVar10;
  }
  piVar3 = TlsGetValue(DAT_02dad240);
  local_8 = piVar3[8];
  if ((uint)piVar3[0xb] < local_8 + uVar10) {
    local_8 = (**(code **)(*piVar3 + 0x14))(uVar10);
  }
  else {
    piVar3[8] = local_8 + uVar10;
  }
  iVar8 = local_8;
  if (0 < *(int *)(param_1 + 0xa4)) {
    iVar9 = 0;
    iVar6 = 0;
    do {
      iVar4 = *(int *)(param_1 + 0xa0) + iVar9;
      *(undefined4 *)(local_c + iVar9) = *(undefined4 *)(*(int *)(param_1 + 0xa0) + iVar9);
      iVar11 = local_c + iVar9;
      *(undefined4 *)(iVar11 + 4) = *(undefined4 *)(iVar4 + 4);
      *(undefined4 *)(iVar11 + 8) = *(undefined4 *)(iVar4 + 8);
      *(undefined4 *)(iVar11 + 0xc) = *(undefined4 *)(iVar4 + 0xc);
      *(undefined2 *)(local_10 + iVar6 * 4) = *(undefined2 *)(iVar9 + 8 + *(int *)(param_1 + 0xa0));
      *(short *)(local_10 + 2 + iVar6 * 4) = (short)iVar6;
      iVar6 = iVar6 + 1;
      iVar9 = iVar9 + 0x10;
    } while (iVar6 < *(int *)(param_1 + 0xa4));
  }
  local_4 = uVar2 & 0xffffff00;
  if (1 < (int)(uVar2 - 1)) {
    FUN_0072a060(local_10 + 4,0,uVar2 - 2,local_4);
  }
  iVar6 = 0;
  if (0 < *(int *)(param_1 + 0xa4)) {
    iVar9 = 0;
    puVar12 = (ushort *)(local_10 + 2);
    do {
      uVar1 = *puVar12;
      *(int *)(local_8 + (uint)uVar1 * 4) = iVar6;
      puVar7 = (undefined4 *)((uint)uVar1 * 0x10 + local_c);
      puVar5 = (undefined4 *)(*(int *)(param_1 + 0xa0) + iVar9);
      *puVar5 = *puVar7;
      puVar5[1] = puVar7[1];
      puVar5[2] = puVar7[2];
      iVar6 = iVar6 + 1;
      puVar5[3] = puVar7[3];
      puVar12 = puVar12 + 2;
      iVar9 = iVar9 + 0x10;
    } while (iVar6 < *(int *)(param_1 + 0xa4));
  }
  iVar6 = 1;
  if (1 < *(int *)(param_1 + 0xa4)) {
    iVar9 = 0x10;
    do {
      piVar3 = *(int **)(*(int *)(param_1 + 0xa0) + 0xc + iVar9);
      if (((uint)piVar3 & 1) == 0) {
        *piVar3 = iVar6;
      }
      else {
        *(short *)(((uint)piVar3 & 0xfffffffe) + *(int *)(param_1 + 0xd8)) = (short)iVar6;
      }
      iVar6 = iVar6 + 1;
      iVar9 = iVar9 + 0x10;
    } while (iVar6 < *(int *)(param_1 + 0xa4));
  }
  iVar6 = 0;
  local_8 = 0;
  if (0 < *(int *)(param_1 + 0xd0)) {
    do {
      iVar9 = *(int *)(param_1 + 0xd8);
      iVar4 = *(int *)(iVar9 + 8 + iVar6);
      while (iVar4 = iVar4 + -1, -1 < iVar4) {
        iVar11 = *(int *)(iVar9 + iVar6 + 4);
        *(undefined2 *)(iVar11 + iVar4 * 2) =
             *(undefined2 *)(iVar8 + (uint)*(ushort *)(iVar11 + iVar4 * 2) * 4);
      }
      local_8 = local_8 + 1;
      iVar6 = iVar6 + 0x10;
    } while (local_8 < *(int *)(param_1 + 0xd0));
  }
  piVar3 = (int *)(param_1 + 0xb0);
  iVar6 = 3;
  do {
    iVar9 = 0;
    if (0 < *piVar3) {
      puVar12 = (ushort *)(piVar3[-1] + 2);
      do {
        *puVar12 = *(ushort *)(iVar8 + (uint)*puVar12 * 4);
        iVar9 = iVar9 + 1;
        puVar12 = puVar12 + 2;
      } while (iVar9 < *piVar3);
    }
    piVar3 = piVar3 + 3;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  iVar6 = 1;
  if (1 < *(int *)(param_1 + 0xa4)) {
    do {
      FUN_00720dd0(iVar6);
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(param_1 + 0xa4));
  }
  piVar3 = TlsGetValue(DAT_02dad240);
  piVar3[8] = iVar8;
  if (iVar8 == piVar3[10]) {
    (**(code **)(*piVar3 + 0x18))(iVar8);
  }
  piVar3 = TlsGetValue(DAT_02dad240);
  piVar3[8] = local_10;
  if (local_10 == piVar3[10]) {
    (**(code **)(*piVar3 + 0x18))(local_10);
  }
  piVar3 = TlsGetValue(DAT_02dad240);
  piVar3[8] = local_c;
  if (local_c == piVar3[10]) {
    (**(code **)(*piVar3 + 0x18))(local_c);
  }
  return;
}

