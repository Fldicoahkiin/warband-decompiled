// hkpSimulation::collideEntitiesBroadPhaseDiscrete(hkpEntity**, int, hkpWorld*)  Windows 0x6bc0f0

void FUN_006bc0f0(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  LPVOID pvVar4;
  int *piVar5;
  uint *puVar6;
  int *piVar7;
  char *pcVar8;
  int iVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  int iVar13;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  uint local_18;
  int local_14;
  int local_10 [4];
  
  piVar7 = param_1;
  pvVar4 = TlsGetValue(DAT_02dad244);
  puVar2 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar2 = "LtBroadPhase";
    puVar2[3] = "StInitMem";
    uVar3 = rdtsc();
    local_30 = (int)uVar3;
    puVar2[1] = local_30;
    *(undefined4 **)((int)pvVar4 + 4) = puVar2 + 4;
  }
  uVar10 = *(uint *)(param_3 + 0x32c);
  local_20 = 0;
  local_1c = 0;
  local_18 = 0x80000000;
  piVar5 = TlsGetValue(DAT_02dad240);
  local_14 = piVar5[8];
  uVar12 = uVar10 * 8 + 0x10 & 0xfffffff0;
  uVar1 = local_14 + uVar12;
  if ((uint)piVar5[0xb] < uVar1) {
    local_14 = (**(code **)(*piVar5 + 0x14))(uVar12);
  }
  else {
    piVar5[8] = uVar1;
  }
  local_10[0] = 0;
  local_10[1] = 0;
  local_18 = uVar10 | 0x80000000;
  uVar10 = *(uint *)(param_3 + 0x32c);
  local_10[2] = 0x80000000;
  local_20 = local_14;
  piVar5 = TlsGetValue(DAT_02dad240);
  local_10[3] = piVar5[8];
  uVar12 = uVar10 * 8 + 0x10 & 0xfffffff0;
  uVar1 = local_10[3] + uVar12;
  if ((uint)piVar5[0xb] < uVar1) {
    local_10[3] = (**(code **)(*piVar5 + 0x14))(uVar12);
  }
  else {
    piVar5[8] = uVar1;
  }
  local_10[2] = uVar10 | 0x80000000;
  local_10[0] = local_10[3];
  piVar5 = TlsGetValue(DAT_02dad240);
  iVar9 = piVar5[8];
  iVar13 = param_2 * 0x20 + 0x10;
  uVar1 = iVar9 + iVar13;
  if ((uint)piVar5[0xb] < uVar1) {
    local_30 = (**(code **)(*piVar5 + 0x14))(iVar13);
  }
  else {
    piVar5[8] = uVar1;
    local_30 = iVar9;
  }
  piVar5 = TlsGetValue(DAT_02dad240);
  local_34 = piVar5[8];
  uVar10 = param_2 * 4 + 0x10U & 0xfffffff0;
  uVar1 = local_34 + uVar10;
  if ((uint)piVar5[0xb] < uVar1) {
    local_34 = (**(code **)(*piVar5 + 0x14))(uVar10);
  }
  else {
    piVar5[8] = uVar1;
  }
  iVar9 = local_34;
  pvVar4 = TlsGetValue(DAT_02dad244);
  puVar2 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar2 = "StCalcAabbs";
    uVar3 = rdtsc();
    puVar2[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar4 + 4) = puVar2 + 3;
  }
  param_1 = (int *)local_30;
  local_2c = param_2 + -1;
  if (-1 < local_2c) {
    local_28 = iVar9 - (int)piVar7;
    do {
      local_24 = *piVar7;
      iVar9 = local_24 + 0x10;
      puVar6 = (uint *)(local_24 + 0x30);
      *(int *)(local_28 + (int)piVar7) = local_24 + 0x24;
      if (*(uint *)(local_24 + 0x40) < *puVar6) {
        FUN_006c2f40(*(undefined4 *)(param_3 + 0x74),&local_24,1);
      }
      iVar13 = 2;
      puVar11 = (uint *)((int)puVar6 + (int)param_1 + (-0x18 - iVar9));
      do {
        puVar11[-2] = *puVar6;
        puVar11[-1] = puVar6[1];
        *puVar11 = puVar6[2];
        puVar11[1] = puVar6[3];
        iVar13 = iVar13 + -1;
        puVar6 = puVar6 + 4;
        puVar11 = puVar11 + 4;
      } while (0 < iVar13);
      param_1 = (int *)((int)param_1 + 0x20);
      piVar7 = piVar7 + 1;
      local_2c = local_2c + -1;
    } while (-1 < local_2c);
    iVar9 = local_34;
  }
  pvVar4 = TlsGetValue(DAT_02dad244);
  iVar13 = local_30;
  puVar2 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar2 = "St3AxisSweep";
    uVar3 = rdtsc();
    puVar2[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar4 + 4) = puVar2 + 3;
  }
  (**(code **)(**(int **)(param_3 + 0x54) + 0x2c))(iVar9,local_30,param_2,&local_20,local_10);
  piVar7 = TlsGetValue(DAT_02dad240);
  piVar7[8] = iVar9;
  if (iVar9 == piVar7[10]) {
    (**(code **)(*piVar7 + 0x18))(iVar9);
  }
  piVar7 = TlsGetValue(DAT_02dad240);
  piVar7[8] = iVar13;
  if (iVar13 == piVar7[10]) {
    (**(code **)(*piVar7 + 0x18))(iVar13);
  }
  if (0 < local_20 + local_30) {
    pvVar4 = TlsGetValue(DAT_02dad244);
    puVar2 = *(undefined4 **)((int)pvVar4 + 4);
    if (puVar2 < *(undefined4 **)((int)pvVar4 + 0xc)) {
      *puVar2 = "StRemoveDup";
      uVar3 = rdtsc();
      local_10[2] = (int)uVar3;
      puVar2[1] = local_10[2];
      *(undefined4 **)((int)pvVar4 + 4) = puVar2 + 3;
    }
    FUN_0077ad70(&local_34,&local_24);
    pvVar4 = TlsGetValue(DAT_02dad244);
    puVar2 = *(undefined4 **)((int)pvVar4 + 4);
    if (puVar2 < *(undefined4 **)((int)pvVar4 + 0xc)) {
      *puVar2 = "StRemoveAgt";
      uVar3 = rdtsc();
      local_10[2] = (int)uVar3;
      puVar2[1] = local_10[2];
      *(undefined4 **)((int)pvVar4 + 4) = puVar2 + 3;
    }
    FUN_0077ad30(local_24,local_20);
    pcVar8 = (char *)(**(code **)(*DAT_02dad1f0 + 100))(local_10 + 2,local_30 * 0x280);
    if (*pcVar8 == '\0') {
      DAT_02dad1f0[1] = 1;
      pvVar4 = TlsGetValue(DAT_02dad244);
      puVar2 = *(undefined4 **)((int)pvVar4 + 4);
      if (puVar2 < *(undefined4 **)((int)pvVar4 + 0xc)) {
        *puVar2 = &DAT_007c0b54;
        uVar3 = rdtsc();
        local_10[2] = (int)uVar3;
        puVar2[1] = local_10[2];
        *(undefined4 **)((int)pvVar4 + 4) = puVar2 + 3;
      }
      goto LAB_006bc50d;
    }
    pvVar4 = TlsGetValue(DAT_02dad244);
    puVar2 = *(undefined4 **)((int)pvVar4 + 4);
    if (puVar2 < *(undefined4 **)((int)pvVar4 + 0xc)) {
      *puVar2 = "StAddAgt";
      uVar3 = rdtsc();
      local_10[2] = (int)uVar3;
      puVar2[1] = local_10[2];
      *(undefined4 **)((int)pvVar4 + 4) = puVar2 + 3;
    }
    if (*(int *)(param_3 + 0x78) == 0) {
      iVar9 = 0;
    }
    else {
      iVar9 = *(int *)(param_3 + 0x78) + 8;
    }
    FUN_0077acc0(local_34,local_30,iVar9);
  }
  pvVar4 = TlsGetValue(DAT_02dad244);
  puVar2 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar2 = &DAT_007c0b54;
    uVar3 = rdtsc();
    local_10[2] = (int)uVar3;
    puVar2[1] = local_10[2];
    *(undefined4 **)((int)pvVar4 + 4) = puVar2 + 3;
  }
LAB_006bc50d:
  uVar1 = local_18;
  piVar7 = TlsGetValue(DAT_02dad240);
  piVar7[8] = uVar1;
  if (uVar1 == piVar7[10]) {
    (**(code **)(*piVar7 + 0x18))(uVar1);
  }
  iVar9 = local_1c;
  if (-1 < local_1c) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_24,iVar9 * 8,0x18);
  }
  iVar9 = local_28;
  piVar7 = TlsGetValue(DAT_02dad240);
  piVar7[8] = iVar9;
  if (iVar9 == piVar7[10]) {
    (**(code **)(*piVar7 + 0x18))(iVar9);
  }
  iVar9 = local_2c;
  if (-1 < local_2c) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_34,iVar9 * 8,0x18);
  }
  return;
}

