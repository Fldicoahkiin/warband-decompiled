// hkpSingleThreadedJobsOnIsland::cpuBroadPhaseJob(hkpMtThreadStructure&, hkJobQueue&, hkJobQueue::JobQueueEntry&)  Windows 0x6dc190

undefined4 FUN_006dc190(int *param_1,int param_2,undefined1 *param_3)

{
  LONG *Addend;
  uint uVar1;
  ushort uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  undefined1 *puVar7;
  LPVOID pvVar8;
  char *pcVar9;
  int *piVar10;
  int *piVar11;
  LONG LVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  code *pcVar19;
  int *unaff_EBP;
  int iVar20;
  int *unaff_retaddr;
  int local_58;
  int local_4c;
  int local_48;
  int iStack_3c;
  undefined4 uStack_30;
  int local_20;
  int local_1c;
  uint local_18;
  int local_14;
  int local_10;
  int local_c;
  uint local_8;
  int local_4;
  
  puVar7 = param_3;
  pcVar19 = TlsGetValue_exref;
  iVar20 = *(int *)(param_3 + 0x14);
  pvVar8 = TlsGetValue(DAT_02dad244);
  puVar3 = *(undefined4 **)((int)pvVar8 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar8 + 0xc)) {
    *puVar3 = "TtBroadphase";
    uVar6 = rdtsc();
    puVar3[1] = (int)uVar6;
    *(undefined4 **)((int)pvVar8 + 4) = puVar3 + 3;
  }
  if ((((*(int *)(*(int *)(puVar7 + 0x18) + 8) != 0) && (*(char *)(*param_1 + 0xd1) != '\0')) &&
      ((*(byte *)(iVar20 + 0x26) & 0xc) != 0)) && ((*(byte *)(iVar20 + 0x25) & 0xc) == 0)) {
    FUN_006c6e10(*param_1,iVar20);
  }
  pcVar9 = (char *)(*(int *)(puVar7 + 0x18) + 0x1c);
  uVar4 = *(uint *)(*param_1 + 0x32c);
  local_20 = 0;
  local_1c = 0;
  local_18 = 0x80000000;
  piVar10 = TlsGetValue(DAT_02dad240);
  local_14 = piVar10[8];
  uVar16 = uVar4 * 8 + 0x10 & 0xfffffff0;
  uVar1 = local_14 + uVar16;
  if ((uint)piVar10[0xb] < uVar1) {
    local_14 = (**(code **)(*piVar10 + 0x14))(uVar16);
  }
  else {
    piVar10[8] = uVar1;
  }
  local_18 = uVar4 | 0x80000000;
  uVar4 = *(uint *)(*param_1 + 0x32c);
  local_10 = 0;
  local_c = 0;
  local_8 = 0x80000000;
  local_20 = local_14;
  piVar10 = TlsGetValue(DAT_02dad240);
  local_4 = piVar10[8];
  uVar16 = uVar4 * 8 + 0x10 & 0xfffffff0;
  uVar1 = local_4 + uVar16;
  if ((uint)piVar10[0xb] < uVar1) {
    local_4 = (**(code **)(*piVar10 + 0x14))(uVar16);
  }
  else {
    piVar10[8] = uVar1;
  }
  local_8 = uVar4 | 0x80000000;
  puVar3 = *(undefined4 **)(puVar7 + 0x18);
  local_10 = local_4;
  FUN_0071abb0(*(undefined4 *)(iVar20 + 0x48),*(undefined4 *)(iVar20 + 0x4c),*param_1,&local_20,
               &local_10);
  iVar14 = 1 - puVar3[4];
  local_58 = 0;
  Addend = puVar3 + 3;
  if (puVar3[4] == 1) {
    iVar18 = *Addend;
    *Addend = iVar18 + -1;
  }
  else {
    iVar18 = InterlockedExchangeAdd(Addend,-1);
  }
  if (iVar18 == puVar3[4]) {
    if ((pcVar9 != (char *)0x0) && (*pcVar9 == '\0')) {
      pvVar8 = TlsGetValue(DAT_02dad244);
      puVar5 = *(undefined4 **)((int)pvVar8 + 4);
      if (puVar5 < *(undefined4 **)((int)pvVar8 + 0xc)) {
        *puVar5 = "TtWaitForExport";
        uVar6 = rdtsc();
        puVar5[1] = (int)uVar6;
        *(undefined4 **)((int)pvVar8 + 4) = puVar5 + 3;
      }
      do {
        if (*pcVar9 == '\x01') break;
      } while (*pcVar9 != '\x02');
      pvVar8 = TlsGetValue(DAT_02dad244);
      puVar5 = *(undefined4 **)((int)pvVar8 + 4);
      if (puVar5 < *(undefined4 **)((int)pvVar8 + 0xc)) {
        *puVar5 = &DAT_0083b1d0;
        uVar6 = rdtsc();
        puVar5[1] = (int)uVar6;
        *(undefined4 **)((int)pvVar8 + 4) = puVar5 + 3;
      }
    }
    piVar10 = (int *)puVar3[8];
    if (piVar10 != (int *)0x0) {
      iVar18 = 0;
      do {
        iVar18 = iVar18 + *piVar10;
        piVar10 = (int *)piVar10[1];
      } while (piVar10 != (int *)0x0);
      piVar10 = TlsGetValue(DAT_02dad240);
      local_48 = piVar10[8];
      iVar15 = (iVar18 + 1) * 0x10;
      uVar1 = local_48 + iVar15;
      if ((uint)piVar10[0xb] < uVar1) {
        local_48 = (**(code **)(*piVar10 + 0x14))(iVar15);
      }
      else {
        piVar10[8] = uVar1;
      }
      piVar10 = (int *)puVar3[8];
      local_4c = 0;
      for (; piVar10 != (int *)0x0; piVar10 = (int *)piVar10[1]) {
        iVar15 = *piVar10 * 4;
        piVar11 = piVar10 + 4;
        if (0 < iVar15) {
          iVar17 = local_4c * 0x10 - (int)piVar11;
          do {
            *(int *)(iVar17 + local_48 + (int)piVar11) = *piVar11;
            piVar11 = piVar11 + 1;
            iVar15 = iVar15 + -1;
          } while (iVar15 != 0);
        }
        local_4c = local_4c + *piVar10;
      }
      FUN_006d0970(*param_1,local_48,iVar18);
      piVar10 = TlsGetValue(DAT_02dad240);
      piVar10[8] = local_48;
      if (local_48 == piVar10[10]) {
        (**(code **)(*piVar10 + 0x18))(local_48);
      }
    }
    pcVar19 = TlsGetValue_exref;
    *pcVar9 = '\x02';
  }
  else {
    if (*pcVar9 != '\x02') {
      param_3 = TlsGetValue(DAT_02dad244);
      puVar5 = *(undefined4 **)(param_3 + 4);
      if (puVar5 < *(undefined4 **)(param_3 + 0xc)) {
        *puVar5 = "TtWaitForSolverCallbacks";
        uVar6 = rdtsc();
        puVar5[1] = (int)uVar6;
        *(undefined4 **)(param_3 + 4) = puVar5 + 3;
      }
      do {
      } while (*pcVar9 != '\x02');
      pvVar8 = TlsGetValue(DAT_02dad244);
      puVar5 = *(undefined4 **)((int)pvVar8 + 4);
      if (puVar5 < *(undefined4 **)((int)pvVar8 + 0xc)) {
        *puVar5 = &DAT_0083b1d0;
        uVar6 = rdtsc();
        puVar5[1] = (int)uVar6;
        *(undefined4 **)((int)pvVar8 + 4) = puVar5 + 3;
      }
    }
    if ((int)puVar3[4] < 3) {
      local_58 = -1;
    }
    else {
      LVar12 = InterlockedExchangeAdd(Addend,-1);
      local_58 = LVar12 + -1;
    }
  }
  if (0 < local_c + local_1c) {
    iVar18 = (*pcVar19)(DAT_02dad244);
    puVar5 = *(undefined4 **)(iVar18 + 4);
    if (puVar5 < *(undefined4 **)(iVar18 + 0xc)) {
      *puVar5 = "LtAddRemoveAgnts";
      puVar5[3] = "StInit";
      uVar6 = rdtsc();
      puVar5[1] = (int)uVar6;
      *(undefined4 **)(iVar18 + 4) = puVar5 + 4;
    }
    piVar10 = *(int **)(local_58 + 0x48);
    iVar18 = *unaff_retaddr;
    if (0 < local_10 + local_20) {
      iVar15 = (*pcVar19)(DAT_02dad244);
      puVar5 = *(undefined4 **)(iVar15 + 4);
      if (puVar5 < *(undefined4 **)(iVar15 + 0xc)) {
        *puVar5 = "StRemoveAgt";
        uVar6 = rdtsc();
        puVar5[1] = (int)uVar6;
        *(undefined4 **)(iVar15 + 4) = puVar5 + 3;
      }
      FUN_006a4fa0(*(undefined4 *)(*unaff_EBP + 200));
      FUN_0077ad30(local_18,local_14);
      pcVar9 = (char *)(**(code **)(*DAT_02dad1f0 + 100))(&param_1,iVar14 * 0x400);
      if (*pcVar9 == '\0') {
        *(undefined4 *)(iStack_3c + 4) = 1;
      }
      else {
        param_2 = (*pcVar19)(DAT_02dad244);
        puVar5 = *(undefined4 **)(param_2 + 4);
        if (puVar5 < *(undefined4 **)(param_2 + 0xc)) {
          *puVar5 = "StAddAgt";
          uVar6 = rdtsc();
          puVar5[1] = (int)uVar6;
          *(undefined4 **)(param_2 + 4) = puVar5 + 3;
        }
        if (*(int *)(iVar18 + 0x78) == 0) {
          iVar18 = 0;
        }
        else {
          iVar18 = *(int *)(iVar18 + 0x78) + 8;
        }
        FUN_0077acc0(iVar14,local_20,iVar18);
      }
      FUN_006a4fe0(*(undefined4 *)(*piVar10 + 200));
    }
    iVar18 = (*pcVar19)(DAT_02dad244);
    puVar5 = *(undefined4 **)(iVar18 + 4);
    if (puVar5 < *(undefined4 **)(iVar18 + 0xc)) {
      *puVar5 = &DAT_007c0b54;
      uVar6 = rdtsc();
      uStack_30 = (undefined4)uVar6;
      puVar5[1] = uStack_30;
      *(undefined4 **)(iVar18 + 4) = puVar5 + 3;
    }
  }
  if (local_58 == iVar14) {
    iVar18 = puVar3[0x1a];
    while (iVar18 != 0) {
      puVar5 = (undefined4 *)puVar3[0x1a];
      puVar3[0x1a] = *puVar5;
      iVar18 = (*pcVar19)(DAT_02dad240);
      if (*(int *)(iVar18 + 0xb4) < *(int *)(iVar18 + 0x34)) {
        *(int *)(iVar18 + 0xb4) = *(int *)(iVar18 + 0xb4) + 1;
        *puVar5 = *(undefined4 *)(iVar18 + 0xb0);
        *(undefined4 **)(iVar18 + 0xb0) = puVar5;
      }
      else {
        FUN_00645620(0xf,puVar5,0x2c);
      }
      iVar18 = puVar3[0x1a];
    }
    iVar18 = puVar3[0x1e];
    while (iVar18 != 0) {
      puVar5 = (undefined4 *)puVar3[0x1e];
      puVar3[0x1e] = *puVar5;
      iVar18 = (*pcVar19)(DAT_02dad240);
      if (*(int *)(iVar18 + 0x54) < *(int *)(iVar18 + 0x34)) {
        *(int *)(iVar18 + 0x54) = *(int *)(iVar18 + 0x54) + 1;
        *puVar5 = *(undefined4 *)(iVar18 + 0x50);
        *(undefined4 **)(iVar18 + 0x50) = puVar5;
      }
      else {
        FUN_00645620(3,puVar5,0x2c);
      }
      iVar18 = puVar3[0x1e];
    }
    if (puVar3[5] != 0) {
      (**(code **)(*DAT_02dad1f0 + 0x18))(puVar3[5],puVar3[6],0x2c);
      puVar3[5] = 0;
    }
    if (1 < (int)puVar3[4]) {
      param_3 = (undefined1 *)puVar3[0x14];
      uVar2 = *(ushort *)((int)puVar3 + 0x56);
      (*pcVar19)(DAT_02dad240);
      FUN_00645b20(param_3,(uint)uVar2 * 4,1);
      puVar3[0x14] = 0;
    }
    iVar18 = puVar3[0x19];
    if (-1 < iVar18) {
      (*pcVar19)(DAT_02dad240);
      FUN_00645b20(puVar3[0x17],iVar18 * 4,0x18);
    }
    iVar18 = (*pcVar19)(DAT_02dad240);
    if (*(int *)(iVar18 + 0x6c) < *(int *)(iVar18 + 0x34)) {
      *(int *)(iVar18 + 0x6c) = *(int *)(iVar18 + 0x6c) + 1;
      *puVar3 = *(undefined4 *)(iVar18 + 0x68);
      *(undefined4 **)(iVar18 + 0x68) = puVar3;
    }
    else {
      FUN_00645620(6,puVar3,0x2c);
    }
  }
  iVar18 = *(int *)(iVar20 + 0x60);
  if (iVar18 < 1) {
    iVar20 = (*pcVar19)(DAT_02dad244);
    puVar3 = *(undefined4 **)(iVar20 + 4);
    if (puVar3 < *(undefined4 **)(iVar20 + 0xc)) {
      *puVar3 = &DAT_0083b1d0;
      uVar6 = rdtsc();
      puVar3[1] = (int)uVar6;
      *(undefined4 **)(iVar20 + 4) = puVar3 + 3;
    }
    uVar13 = FUN_007596b0(puVar7,puVar7,0);
  }
  else {
    uVar13 = *(undefined4 *)(iVar20 + 0x5c);
    piVar10 = *(int **)(iVar20 + 0x58);
    iVar20 = *param_1;
    iVar15 = *(int *)(iVar20 + 0xdc);
    *puVar7 = 0xd;
    puVar7[1] = 0;
    puVar7[2] = 1;
    *(undefined2 *)(puVar7 + 4) = 0x50;
    *(undefined2 *)(puVar7 + 6) = 0xffff;
    *(undefined4 *)(puVar7 + 0x30) = *(undefined4 *)(iVar20 + 0x1c0);
    *(undefined4 *)(puVar7 + 0x34) = *(undefined4 *)(iVar20 + 0x1c4);
    *(undefined4 *)(puVar7 + 0x38) = *(undefined4 *)(iVar20 + 0x1c8);
    *(undefined4 *)(puVar7 + 0x3c) = *(undefined4 *)(iVar20 + 0x1cc);
    *(undefined2 *)(puVar7 + 0x24) = 0;
    param_1._0_2_ = SUB42(piVar10,0);
    *(undefined4 *)(puVar7 + 0x2c) = uVar13;
    *(short *)(puVar7 + 0x28) = (short)iVar18;
    *(short *)(puVar7 + 0x2a) = (short)iVar15;
    *(undefined4 *)(puVar7 + 0x20) = 0;
    puVar7[1] = 1;
    *(undefined4 *)(puVar7 + 0x40) = 0;
    *(undefined2 *)(puVar7 + 0x44) = param_1._0_2_;
    param_1 = piVar10;
    if (iVar15 < iVar18) {
      iVar20 = (iVar18 + -1) / iVar15 + 1;
      uVar13 = FUN_006ca350(iVar20,0x10);
      *(undefined4 *)(puVar7 + 0x20) = uVar13;
      *(short *)(puVar7 + 0x26) = (short)iVar20;
    }
    iVar20 = (*pcVar19)(DAT_02dad244);
    puVar3 = *(undefined4 **)(iVar20 + 4);
    if (puVar3 < *(undefined4 **)(iVar20 + 0xc)) {
      *puVar3 = &DAT_0083b1d0;
      uVar6 = rdtsc();
      uStack_30 = (undefined4)uVar6;
      puVar3[1] = uStack_30;
      *(undefined4 **)(iVar20 + 4) = puVar3 + 3;
    }
    uVar13 = FUN_00759850(0,1,puVar7,0);
  }
  uVar1 = local_8;
  piVar10 = (int *)(*pcVar19)(DAT_02dad240);
  piVar10[8] = uVar1;
  if (uVar1 == piVar10[10]) {
    (**(code **)(*piVar10 + 0x18))(uVar1);
  }
  iVar20 = local_10;
  if (-1 < local_10) {
    (*pcVar19)(DAT_02dad240);
    FUN_00645b20(local_18,iVar20 * 8,0x18);
  }
  iVar20 = local_1c;
  piVar10 = (int *)(*pcVar19)(DAT_02dad240);
  piVar10[8] = iVar20;
  if (iVar20 == piVar10[10]) {
    (**(code **)(*piVar10 + 0x18))(iVar20);
  }
  if (-1 < iVar14) {
    (*pcVar19)(DAT_02dad240);
    FUN_00645b20(uStack_30,iVar14 * 8,0x18);
  }
  return uVar13;
}

