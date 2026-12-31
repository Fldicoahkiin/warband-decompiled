// hkpContinuousSimulation::collideEntitiesBroadPhaseContinuousFindPairs(hkpEntity**, int, hkpWorld*, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&)  Windows 0x71abb0

void FUN_0071abb0(int *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  LPVOID pvVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  int unaff_retaddr;
  int local_14;
  int local_10;
  int local_c;
  int local_4;
  
  if (param_2 != 0) {
    pvVar10 = TlsGetValue(DAT_02dad244);
    puVar5 = *(undefined4 **)((int)pvVar10 + 4);
    if (puVar5 < *(undefined4 **)((int)pvVar10 + 0xc)) {
      *puVar5 = "LtBroadPhase";
      puVar5[3] = "StGatherAabbs";
      uVar9 = rdtsc();
      puVar5[1] = (int)uVar9;
      *(undefined4 **)((int)pvVar10 + 4) = puVar5 + 4;
    }
    piVar11 = TlsGetValue(DAT_02dad240);
    local_c = piVar11[8];
    iVar13 = param_2 * 0x20 + 0x10;
    uVar1 = local_c + iVar13;
    if ((uint)piVar11[0xb] < uVar1) {
      local_c = (**(code **)(*piVar11 + 0x14))(iVar13);
    }
    else {
      piVar11[8] = uVar1;
    }
    piVar11 = TlsGetValue(DAT_02dad240);
    local_10 = piVar11[8];
    uVar12 = param_2 * 4 + 0x10U & 0xfffffff0;
    uVar1 = local_10 + uVar12;
    if ((uint)piVar11[0xb] < uVar1) {
      local_10 = (**(code **)(*piVar11 + 0x14))(uVar12);
    }
    else {
      piVar11[8] = uVar1;
    }
    local_14 = param_2 + -1;
    if (-1 < local_14) {
      iVar13 = local_10 - (int)param_1;
      piVar11 = (int *)(local_c + 8);
      do {
        iVar6 = *param_1;
        *(int *)(iVar13 + (int)param_1) = iVar6 + 0x24;
        local_4 = iVar6;
        if (*(uint *)(iVar6 + 0x40) < *(uint *)(iVar6 + 0x30)) {
          FUN_006c2f40(*(undefined4 *)(param_3 + 0x74),&local_4,1);
        }
        bVar2 = *(byte *)(iVar6 + 0x3f);
        bVar3 = *(byte *)(iVar6 + 0x3e);
        uVar1 = *(uint *)(iVar6 + 0x30);
        iVar7 = *(int *)(iVar6 + 0x38);
        bVar4 = *(byte *)(iVar6 + 0x3c);
        piVar11[-1] = *(int *)(iVar6 + 0x34) - ((uint)*(byte *)(iVar6 + 0x3d) << (bVar2 & 0x1f));
        *piVar11 = iVar7 - ((uint)bVar3 << (bVar2 & 0x1f));
        piVar11[-2] = uVar1 - ((uint)bVar4 << (bVar2 & 0x1f));
        bVar3 = *(byte *)(iVar6 + 0x4e);
        bVar4 = *(byte *)(iVar6 + 0x4c);
        iVar7 = *(int *)(iVar6 + 0x48);
        iVar8 = *(int *)(iVar6 + 0x40);
        piVar11[3] = ((uint)*(byte *)(iVar6 + 0x4d) << (bVar2 & 0x1f)) + *(int *)(iVar6 + 0x44);
        piVar11[2] = ((uint)bVar4 << (bVar2 & 0x1f)) + iVar8;
        piVar11[4] = ((uint)bVar3 << (bVar2 & 0x1f)) + iVar7;
        param_1 = param_1 + 1;
        local_14 = local_14 + -1;
        piVar11 = piVar11 + 8;
      } while (-1 < local_14);
    }
    pvVar10 = TlsGetValue(DAT_02dad244);
    puVar5 = *(undefined4 **)((int)pvVar10 + 4);
    if (puVar5 < *(undefined4 **)((int)pvVar10 + 0xc)) {
      *puVar5 = "St3AxisSweep";
      uVar9 = rdtsc();
      puVar5[1] = (int)uVar9;
      *(undefined4 **)((int)pvVar10 + 4) = puVar5 + 3;
    }
    if (*(int *)(*(int *)(param_3 + 0x54) + 0x10) != 0) {
      FUN_0072a360();
    }
    (**(code **)(**(int **)(param_3 + 0x54) + 0x2c))(local_10,local_c,param_2,param_4,param_5);
    if (*(int *)(*(int *)(param_3 + 0x54) + 0x10) != 0) {
      FUN_0072a370();
    }
    piVar11 = TlsGetValue(DAT_02dad240);
    piVar11[8] = local_10;
    if (local_10 == piVar11[10]) {
      (**(code **)(*piVar11 + 0x18))(local_10);
    }
    piVar11 = TlsGetValue(DAT_02dad240);
    piVar11[8] = local_c;
    if (local_c == piVar11[10]) {
      (**(code **)(*piVar11 + 0x18))(local_c);
    }
    iVar13 = local_4;
    if (0 < *(int *)(local_4 + 4) + *(int *)(unaff_retaddr + 4)) {
      pvVar10 = TlsGetValue(DAT_02dad244);
      puVar5 = *(undefined4 **)((int)pvVar10 + 4);
      if (puVar5 < *(undefined4 **)((int)pvVar10 + 0xc)) {
        *puVar5 = "StRemoveDup";
        uVar9 = rdtsc();
        puVar5[1] = (int)uVar9;
        *(undefined4 **)((int)pvVar10 + 4) = puVar5 + 3;
      }
      FUN_0077ad70(iVar13,unaff_retaddr);
    }
    pvVar10 = TlsGetValue(DAT_02dad244);
    puVar5 = *(undefined4 **)((int)pvVar10 + 4);
    if (puVar5 < *(undefined4 **)((int)pvVar10 + 0xc)) {
      *puVar5 = &DAT_007c0b54;
      uVar9 = rdtsc();
      puVar5[1] = (int)uVar9;
      *(undefined4 **)((int)pvVar10 + 4) = puVar5 + 3;
    }
  }
  return;
}

