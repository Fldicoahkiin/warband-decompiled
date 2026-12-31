// hkpContinuousSimulation::collideEntitiesBroadPhaseContinuous(hkpEntity**, int, hkpWorld*, signed char*)  Windows 0x71ca10

void FUN_0071ca10(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined8 uVar7;
  int *piVar8;
  LPVOID pvVar9;
  int *piVar10;
  int iVar11;
  char *pcVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int unaff_EBP;
  code *pcVar17;
  int unaff_EDI;
  DWORD DVar18;
  undefined4 local_3c;
  int local_38;
  int local_34;
  int local_30;
  int iStack_2c;
  int local_28;
  int local_24;
  int *local_20;
  undefined4 local_1c;
  uint local_18;
  int *local_14;
  char *local_10;
  undefined4 local_c;
  uint local_8;
  char *local_4;
  
  pcVar17 = TlsGetValue_exref;
  if (param_2 != 0) {
    pvVar9 = TlsGetValue(DAT_02dad244);
    puVar5 = *(undefined4 **)((int)pvVar9 + 4);
    if (puVar5 < *(undefined4 **)((int)pvVar9 + 0xc)) {
      *puVar5 = "LtBroadPhase";
      puVar5[3] = "StGatherAabbs";
      uVar7 = rdtsc();
      puVar5[1] = (int)uVar7;
      *(undefined4 **)((int)pvVar9 + 4) = puVar5 + 4;
    }
    uVar15 = *(uint *)(param_3 + 0x32c);
    local_20 = (int *)0x0;
    local_1c = 0;
    local_18 = 0x80000000;
    piVar10 = TlsGetValue(DAT_02dad240);
    local_14 = (int *)piVar10[8];
    uVar14 = uVar15 * 8 + 0x10 & 0xfffffff0;
    uVar1 = (int)local_14 + uVar14;
    if ((uint)piVar10[0xb] < uVar1) {
      local_14 = (int *)(**(code **)(*piVar10 + 0x14))(uVar14);
    }
    else {
      piVar10[8] = uVar1;
    }
    local_10 = (char *)0x0;
    local_c = 0;
    local_18 = uVar15 | 0x80000000;
    uVar1 = *(uint *)(param_3 + 0x32c);
    local_8 = 0x80000000;
    local_20 = local_14;
    piVar10 = TlsGetValue(DAT_02dad240);
    local_4 = (char *)piVar10[8];
    uVar15 = uVar1 * 8 + 0x10 & 0xfffffff0;
    if ((char *)piVar10[0xb] < local_4 + uVar15) {
      local_4 = (char *)(**(code **)(*piVar10 + 0x14))(uVar15);
    }
    else {
      piVar10[8] = (int)(local_4 + uVar15);
    }
    local_8 = uVar1 | 0x80000000;
    local_10 = local_4;
    piVar10 = TlsGetValue(DAT_02dad240);
    local_30 = piVar10[8];
    iVar16 = param_2 * 0x20 + 0x10;
    uVar1 = local_30 + iVar16;
    if ((uint)piVar10[0xb] < uVar1) {
      local_30 = (**(code **)(*piVar10 + 0x14))(iVar16);
    }
    else {
      piVar10[8] = uVar1;
    }
    iVar16 = local_30;
    piVar10 = TlsGetValue(DAT_02dad240);
    local_34 = piVar10[8];
    uVar15 = param_2 * 4 + 0x10U & 0xfffffff0;
    uVar1 = local_34 + uVar15;
    if ((uint)piVar10[0xb] < uVar1) {
      local_34 = (**(code **)(*piVar10 + 0x14))(uVar15);
    }
    else {
      piVar10[8] = uVar1;
    }
    iVar13 = local_34;
    local_38 = param_2 + -1;
    local_3c = param_1;
    if (-1 < local_38) {
      local_28 = local_34 - (int)param_1;
      piVar10 = (int *)(iVar16 + 8);
      while( true ) {
        iVar16 = *local_3c;
        *(int *)(local_28 + (int)local_3c) = iVar16 + 0x24;
        local_24 = iVar16;
        if (*(uint *)(iVar16 + 0x40) < *(uint *)(iVar16 + 0x30)) {
          FUN_006c2f40(*(undefined4 *)(param_3 + 0x74),&local_24,1);
        }
        bVar2 = *(byte *)(iVar16 + 0x3f);
        bVar3 = *(byte *)(iVar16 + 0x3e);
        uVar1 = *(uint *)(iVar16 + 0x30);
        iVar11 = *(int *)(iVar16 + 0x38);
        bVar4 = *(byte *)(iVar16 + 0x3c);
        piVar10[-1] = *(int *)(iVar16 + 0x34) - ((uint)*(byte *)(iVar16 + 0x3d) << (bVar2 & 0x1f));
        *piVar10 = iVar11 - ((uint)bVar3 << (bVar2 & 0x1f));
        piVar10[-2] = uVar1 - ((uint)bVar4 << (bVar2 & 0x1f));
        bVar3 = *(byte *)(iVar16 + 0x4e);
        bVar4 = *(byte *)(iVar16 + 0x4c);
        iVar11 = *(int *)(iVar16 + 0x48);
        iVar6 = *(int *)(iVar16 + 0x40);
        piVar10[3] = ((uint)*(byte *)(iVar16 + 0x4d) << (bVar2 & 0x1f)) + *(int *)(iVar16 + 0x44);
        piVar10[2] = ((uint)bVar4 << (bVar2 & 0x1f)) + iVar6;
        piVar10[4] = ((uint)bVar3 << (bVar2 & 0x1f)) + iVar11;
        local_3c = local_3c + 1;
        local_38 = local_38 + -1;
        if (local_38 < 0) break;
        piVar10 = piVar10 + 8;
      }
      iVar16 = local_30;
      pcVar17 = TlsGetValue_exref;
    }
    DVar18 = DAT_02dad244;
    iVar11 = (*pcVar17)(DAT_02dad244);
    puVar5 = *(undefined4 **)(iVar11 + 4);
    if (puVar5 < *(undefined4 **)(iVar11 + 0xc)) {
      *puVar5 = "St3AxisSweep";
      uVar7 = rdtsc();
      local_34 = (int)uVar7;
      puVar5[1] = local_34;
      *(undefined4 **)(iVar11 + 4) = puVar5 + 3;
    }
    if (*(int *)(*(int *)(param_2 + 0x54) + 0x10) != 0) {
      FUN_0072a360();
    }
    (**(code **)(**(int **)(param_2 + 0x54) + 0x2c))(iVar13,iVar16,param_1,&local_24,&local_14);
    if (*(int *)(*(int *)(param_2 + 0x54) + 0x10) != 0) {
      FUN_0072a370();
    }
    piVar10 = (int *)(*pcVar17)(DAT_02dad240);
    piVar10[8] = iVar13;
    if (iVar13 == piVar10[10]) {
      (**(code **)(*piVar10 + 0x18))(iVar13);
    }
    piVar10 = (int *)(*pcVar17)(DAT_02dad240);
    piVar10[8] = iVar16;
    if (iVar16 == piVar10[10]) {
      (**(code **)(*piVar10 + 0x18))(iVar16);
    }
    if (0 < iStack_2c + (int)local_3c) {
      iVar16 = (*pcVar17)(DAT_02dad244);
      puVar5 = *(undefined4 **)(iVar16 + 4);
      if (puVar5 < *(undefined4 **)(iVar16 + 0xc)) {
        *puVar5 = "StRemoveDup";
        uVar7 = rdtsc();
        local_14 = (int *)uVar7;
        puVar5[1] = local_14;
        *(undefined4 **)(iVar16 + 4) = puVar5 + 3;
      }
      FUN_0077ad70((int)register0x00000010 + -0x40,&local_30);
    }
    pcVar12 = local_10;
    if ((local_10 != (char *)0x0) && (*local_10 == '\0')) {
      iVar16 = (*pcVar17)(DAT_02dad244);
      puVar5 = *(undefined4 **)(iVar16 + 4);
      if (puVar5 < *(undefined4 **)(iVar16 + 0xc)) {
        *puVar5 = "TtWaitForExport";
        uVar7 = rdtsc();
        local_14 = (int *)uVar7;
        puVar5[1] = local_14;
        *(undefined4 **)(iVar16 + 4) = puVar5 + 3;
      }
      do {
        if (*pcVar12 == '\x01') break;
      } while (*pcVar12 != '\x02');
      iVar16 = (*pcVar17)(DAT_02dad244);
      puVar5 = *(undefined4 **)(iVar16 + 4);
      if (puVar5 < *(undefined4 **)(iVar16 + 0xc)) {
        *puVar5 = &DAT_0083b1d0;
        uVar7 = rdtsc();
        puVar5[1] = (int)uVar7;
        *(undefined4 **)(iVar16 + 4) = puVar5 + 3;
      }
    }
    if (0 < iStack_2c + (int)local_3c) {
      iVar16 = (*pcVar17)(DAT_02dad244);
      piVar10 = local_20;
      puVar5 = *(undefined4 **)(iVar16 + 4);
      if (puVar5 < *(undefined4 **)(iVar16 + 0xc)) {
        *puVar5 = "StRemoveAgt";
        uVar7 = rdtsc();
        puVar5[1] = (int)uVar7;
        *(undefined4 **)(iVar16 + 4) = puVar5 + 3;
      }
      FUN_006a4fa0(*(undefined4 *)(*local_20 + 200));
      FUN_0077ad30(local_34,local_30);
      piVar8 = DAT_02dad1f0;
      pcVar12 = (char *)(**(code **)(*DAT_02dad1f0 + 100))(&local_1c,unaff_EDI << 10);
      if (*pcVar12 == '\0') {
        piVar8[1] = 1;
      }
      else {
        iVar16 = (*pcVar17)(DAT_02dad244);
        puVar5 = *(undefined4 **)(iVar16 + 4);
        if (puVar5 < *(undefined4 **)(iVar16 + 0xc)) {
          *puVar5 = "StAddAgt";
          uVar7 = rdtsc();
          puVar5[1] = (int)uVar7;
          *(undefined4 **)(iVar16 + 4) = puVar5 + 3;
        }
        if (*(int *)(param_2 + 0x78) == 0) {
          iVar16 = 0;
        }
        else {
          iVar16 = *(int *)(param_2 + 0x78) + 8;
        }
        FUN_0077acc0(unaff_EDI,local_3c,iVar16);
      }
      FUN_006a4fe0(*(undefined4 *)(*piVar10 + 200));
    }
    iVar13 = (*pcVar17)(DAT_02dad244);
    iVar16 = local_28;
    puVar5 = *(undefined4 **)(iVar13 + 4);
    if (puVar5 < *(undefined4 **)(iVar13 + 0xc)) {
      *puVar5 = &DAT_007c0b54;
      uVar7 = rdtsc();
      puVar5[1] = (int)uVar7;
      *(undefined4 **)(iVar13 + 4) = puVar5 + 3;
    }
    piVar10 = (int *)(*pcVar17)(DAT_02dad240);
    piVar10[8] = iVar16;
    if (iVar16 == piVar10[10]) {
      (**(code **)(*piVar10 + 0x18))(iVar16);
    }
    iVar16 = local_30;
    if (-1 < local_30) {
      (*pcVar17)(DAT_02dad240);
      FUN_00645b20(local_38,iVar16 * 8,0x18);
    }
    piVar10 = (int *)(*pcVar17)(DAT_02dad240);
    piVar10[8] = (int)local_3c;
    if (local_3c == (int *)piVar10[10]) {
      (**(code **)(*piVar10 + 0x18))(local_3c);
    }
    if (-1 < unaff_EBP) {
      (*pcVar17)(DAT_02dad240);
      FUN_00645b20(DVar18,unaff_EBP * 8,0x18);
    }
  }
  return;
}

