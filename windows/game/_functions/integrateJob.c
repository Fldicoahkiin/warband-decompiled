// integrateJob(hkpMtThreadStructure&, hkJobQueue&, hkJobQueue::JobQueueEntry&, hkBool&)  Windows 0x6de620

undefined4 FUN_006de620(int *param_1,undefined4 param_2,undefined1 *param_3)

{
  byte bVar1;
  undefined8 uVar2;
  byte bVar3;
  LPVOID pvVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int iStack_a4;
  undefined4 uStack_a0;
  int local_9c;
  uint uStack_98;
  undefined4 *puStack_94;
  int iStack_90;
  int iStack_8c;
  int local_88;
  int local_84;
  int iStack_80;
  int iStack_7c;
  undefined1 uStack_78;
  undefined1 uStack_77;
  undefined1 uStack_76;
  undefined2 uStack_74;
  undefined2 uStack_72;
  int aiStack_70 [2];
  undefined2 uStack_68;
  undefined4 uStack_64;
  int *piStack_60;
  undefined4 uStack_5c;
  
  pvVar4 = TlsGetValue(DAT_02dad244);
  puVar6 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar6 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar6 = "LtIntegrate";
    puVar6[3] = "StInit";
    uVar2 = rdtsc();
    local_9c = (int)uVar2;
    puVar6[1] = local_9c;
    *(undefined4 **)((int)pvVar4 + 4) = puVar6 + 4;
  }
  iVar9 = *(int *)(param_3 + 0x14);
  local_88 = *param_1 + 0x1c0;
  local_84 = iVar9;
  if (*(char *)(*param_1 + 0xac) == '\0') {
    pvVar4 = TlsGetValue(DAT_02dad244);
    puVar6 = *(undefined4 **)((int)pvVar4 + 4);
    if (puVar6 < *(undefined4 **)((int)pvVar4 + 0xc)) {
      *puVar6 = "StActions";
      uVar2 = rdtsc();
      local_9c = (int)uVar2;
      puVar6[1] = local_9c;
      *(undefined4 **)((int)pvVar4 + 4) = puVar6 + 3;
    }
    iVar10 = 0;
    if (0 < *(int *)(iVar9 + 0x3c)) {
      do {
        piVar5 = *(int **)(*(int *)(iVar9 + 0x38) + iVar10 * 4);
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 0xc))(local_88);
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 < *(int *)(iVar9 + 0x3c));
    }
  }
  pvVar4 = TlsGetValue(DAT_02dad240);
  piVar5 = *(int **)((int)pvVar4 + 0x68);
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)FUN_00645580(6,0x2c);
  }
  else {
    *(int *)((int)pvVar4 + 0x6c) = *(int *)((int)pvVar4 + 0x6c) + -1;
    *(int *)((int)pvVar4 + 0x68) = *piVar5;
  }
  piVar11 = (int *)0x0;
  if (piVar5 != (int *)0x0) {
    piVar5[5] = 0;
    piVar5[6] = 0;
    piVar5[3] = 1;
    piVar5[4] = 1;
    piVar5[0x17] = 0;
    piVar5[0x18] = 0;
    piVar5[0x19] = -0x80000000;
    piVar5[0x1a] = 0;
    piVar5[0x1b] = 0;
    piVar5[0x1c] = 0;
    piVar5[0x1d] = 0;
    piVar5[0x1e] = 0;
    *(undefined2 *)(piVar5 + 0x1f) = 0;
    piVar11 = piVar5;
  }
  pvVar4 = TlsGetValue(DAT_02dad244);
  puVar6 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar6 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar6 = "StIsland Splitting";
    uVar2 = rdtsc();
    puVar6[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar4 + 4) = puVar6 + 3;
  }
  uStack_98 = *(uint *)(iVar9 + 0x48);
  local_9c = *(int *)(iVar9 + 0x4c);
  piVar11[0x14] = uStack_98;
  *(short *)(piVar11 + 0x15) = (short)local_9c;
  *(undefined2 *)((int)piVar11 + 0x56) = *(undefined2 *)(iVar9 + 0x50);
  piVar11[1] = 0;
  piVar11[2] = 1;
  piVar11[5] = 0;
  piVar11[6] = 0;
  piVar11[8] = 0;
  piVar11[0x1a] = 0;
  piVar11[0xc] = 0;
  iStack_8c = 0;
  pvVar4 = TlsGetValue(DAT_02dad244);
  puStack_94 = *(undefined4 **)((int)pvVar4 + 4);
  if (puStack_94 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puStack_94 = "StSplitIslands";
    uVar2 = rdtsc();
    uStack_a0 = (undefined4)uVar2;
    puStack_94[1] = uStack_a0;
    *(undefined4 **)((int)pvVar4 + 4) = puStack_94 + 3;
  }
  *(char *)(iVar9 + 0x24) = *(char *)(iVar9 + 0x24) + '\x01';
  bVar1 = *(byte *)(iVar9 + 0x25);
  if ((bVar1 & 0xc) == 0) {
    if ((((bVar1 & 3) == 0) || ((*(byte *)(iVar9 + 0x24) & 7) != 0)) ||
       (*(char *)(*param_1 + 0xc4) == '\0')) goto LAB_006de83f;
  }
  else {
    iVar10 = *(int *)(iVar9 + 0x4c);
    if (*(int *)(iVar9 + 0x4c) <= *(int *)(iVar9 + 0x1c)) {
      iVar10 = *(int *)(iVar9 + 0x1c);
    }
    if (iVar10 < *(int *)(*param_1 + 0xb0)) {
      bVar3 = *(byte *)(iVar9 + 0x24) & 7;
    }
    else {
      bVar3 = *(byte *)(iVar9 + 0x24) & 3;
      *(byte *)(iVar9 + 0x25) = bVar1 & 0xf3;
    }
    if (bVar3 != 0) goto LAB_006de83f;
  }
  iStack_8c = 1;
LAB_006de83f:
  if (*(int *)(iVar9 + 0xc) == 0) {
    puStack_94 = TlsGetValue(DAT_02dad244);
    puVar6 = *(undefined4 **)((int)puStack_94 + 4);
    if (puVar6 < *(undefined4 **)((int)puStack_94 + 0xc)) {
      *puVar6 = "StSingleObj";
      uVar2 = rdtsc();
      puVar6[1] = (int)uVar2;
      *(undefined4 **)((int)puStack_94 + 4) = puVar6 + 3;
    }
    puStack_94 = (undefined4 *)
                 FUN_006d8790(local_88 + 0x10,local_88,local_88 + 0x30,*(undefined4 *)(iVar9 + 0x48)
                              ,*(undefined4 *)(iVar9 + 0x4c),0xe0);
    FUN_006c2f40(*(undefined4 *)(*(int *)(iVar9 + 0x18) + 0x74),*(undefined4 *)(iVar9 + 0x48),
                 *(undefined4 *)(iVar9 + 0x4c));
    puVar6 = puStack_94;
  }
  else {
    uVar7 = *(uint *)(iVar9 + 0x4c);
    if ((int)*(uint *)(iVar9 + 0x4c) < (int)*(uint *)(iVar9 + 0x1c)) {
      uVar7 = *(uint *)(iVar9 + 0x1c);
    }
    if (*(uint *)(param_1[0x38] + 0xcc) <= uVar7) {
      puStack_94 = TlsGetValue(DAT_02dad244);
      puVar6 = *(undefined4 **)((int)puStack_94 + 4);
      if (puVar6 < *(undefined4 **)((int)puStack_94 + 0xc)) {
        *puVar6 = "StSetupJobs";
        uVar2 = rdtsc();
        uStack_a0 = (undefined4)uVar2;
        puVar6[1] = uStack_a0;
        *(undefined4 **)((int)puStack_94 + 4) = puVar6 + 3;
      }
      puStack_94 = (undefined4 *)FUN_006d75e0(iVar9);
      iVar10 = (**(code **)(*DAT_02dad1f0 + 0x14))(puStack_94,0x2c);
      FUN_006d6cd0(iVar9,iVar10,local_9c,(int)piVar11);
      piVar11[0x11] = *(int *)(iVar9 + 0x10);
      piVar11[0x12] = *(int *)(iVar9 + 0x14);
      piVar11[0x13] = (int)(param_1 + 4);
      *(char *)((int)piVar11 + 0x1d) = (char)puStack_94;
      *(undefined1 *)(piVar11 + 7) = 0;
      uVar7 = iStack_a4 - 1U >> 7;
      piVar11[1] = uVar7 + 1 + (int)puStack_94;
      *(undefined4 *)(param_3 + 0x20) = uStack_a0;
      *(undefined2 *)(param_3 + 0x26) = (undefined2)iStack_a4;
      *param_3 = 1;
      *(int **)(param_3 + 0x18) = piVar11;
      *(undefined2 *)(param_3 + 0x24) = 0;
      param_3[2] = 1;
      *piVar11 = uVar7 + 2;
      FUN_007593a0(param_3,0);
      local_88 = 0;
      local_84 = 0;
      iStack_80 = 0;
      iStack_7c = 0;
      local_9c = 0;
      uStack_98 = uStack_98 & 0xffff0000;
      FUN_006dd790(iVar9,*(undefined1 *)(iStack_90 + 0x134),piVar11,&local_88,&local_9c);
      pvVar4 = TlsGetValue(DAT_02dad244);
      puVar6 = *(undefined4 **)((int)pvVar4 + 4);
      if (puVar6 < *(undefined4 **)((int)pvVar4 + 0xc)) {
        *puVar6 = &DAT_007c0b54;
        uVar2 = rdtsc();
        puVar6[1] = (int)uVar2;
        *(undefined4 **)((int)pvVar4 + 4) = puVar6 + 3;
      }
      piVar11[0x1a] = local_88;
      piVar11[0x1b] = local_84;
      piVar11[0x1c] = iStack_80;
      piVar11[0x1e] = local_9c;
      piVar11[0x1d] = iStack_7c;
      piVar11[0x1f] = uStack_98;
      uStack_68 = *(undefined2 *)(param_3 + 0x10);
      uStack_72 = 0xffff;
      uStack_5c = *(undefined4 *)(param_3 + 0x1c);
      uStack_74 = 0x30;
      uStack_64 = *(undefined4 *)(param_3 + 0x14);
      uStack_78 = 2;
      uStack_77 = 0;
      uStack_76 = 1;
      piStack_60 = piVar11;
      uVar8 = FUN_007596b0(&uStack_78,param_3,0);
      return uVar8;
    }
    pvVar4 = TlsGetValue(DAT_02dad244);
    puVar6 = *(undefined4 **)((int)pvVar4 + 4);
    if (puVar6 < *(undefined4 **)((int)pvVar4 + 0xc)) {
      *puVar6 = "StSolver 1Cpu";
      uVar2 = rdtsc();
      puVar6[1] = (int)uVar2;
      *(undefined4 **)((int)pvVar4 + 4) = puVar6 + 3;
    }
    piVar5 = param_1 + 4;
    piVar12 = aiStack_70;
    for (iVar9 = 0x18; iVar9 != 0; iVar9 = iVar9 + -1) {
      *piVar12 = *piVar5;
      piVar5 = piVar5 + 1;
      piVar12 = piVar12 + 1;
    }
    puVar6 = (undefined4 *)
             FUN_006d76a0(local_88,local_88 + 0x10,aiStack_70,local_84,uStack_98,local_9c);
    iVar9 = local_84;
  }
  if ((int)puVar6 < 6) {
    piVar11[2] = 0;
  }
  if (iStack_8c != 0) {
    FUN_006dc9c0(iVar9,piVar11 + 0x17);
  }
  pvVar4 = TlsGetValue(DAT_02dad244);
  puVar6 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar6 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar6 = &DAT_007c0b54;
    uVar2 = rdtsc();
    puVar6[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar4 + 4) = puVar6 + 3;
  }
  *(undefined1 *)(piVar11 + 7) = 1;
  *param_3 = 0xc;
  param_3[1] = 0;
  param_3[2] = 2;
  *(undefined2 *)(param_3 + 6) = 0xffff;
  *(undefined2 *)(param_3 + 4) = 0x30;
  *(int **)(param_3 + 0x18) = piVar11;
  *(undefined2 *)(param_3 + 0x20) = 1;
  FUN_00759850(0,0,param_3,0);
  return 0;
}

