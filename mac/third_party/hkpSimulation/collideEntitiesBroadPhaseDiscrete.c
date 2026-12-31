// hkpSimulation::collideEntitiesBroadPhaseDiscrete(hkpEntity**, int, hkpWorld*)  macOS 0x1007c87e0

void FUN_1007c87e0(long *param_1,int param_2,long param_3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  char cVar3;
  void *pvVar4;
  undefined8 *puVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  uint uVar9;
  uint uVar10;
  long *plVar11;
  undefined8 *puVar12;
  int iVar13;
  long local_78;
  long local_70;
  int local_68;
  uint local_64;
  long local_60;
  uint local_58;
  long local_50;
  int local_48;
  uint local_44;
  long local_40;
  uint local_38;
  
  pvVar4 = _pthread_getspecific(DAT_103b87b40);
  puVar5 = *(undefined8 **)((long)pvVar4 + 8);
  if (puVar5 < *(undefined8 **)((long)pvVar4 + 0x18)) {
    *puVar5 = "LtBroadPhase";
    puVar5[2] = "StInitMem";
    uVar1 = rdtsc();
    *(int *)(puVar5 + 1) = (int)uVar1;
    *(undefined8 **)((long)pvVar4 + 8) = puVar5 + 3;
  }
  uVar10 = *(uint *)(param_3 + 0x42c);
  local_50 = 0;
  local_48 = 0;
  local_44 = 0x80000000;
  uVar9 = 0;
  local_40 = 0;
  local_38 = uVar10;
  if (uVar10 != 0) {
    pvVar4 = _pthread_getspecific(DAT_103b88b88);
    uVar9 = uVar10 * 0x10 + 0x7f & 0xffffff80;
    if (*(int *)((long)pvVar4 + 0x10) < (int)uVar9) {
LAB_1007c88a3:
      local_40 = FUN_1008137f0(pvVar4);
    }
    else {
      local_40 = *(long *)((long)pvVar4 + 0x18);
      uVar8 = (int)uVar9 + local_40;
      if (*(ulong *)((long)pvVar4 + 0x20) < uVar8) goto LAB_1007c88a3;
      *(ulong *)((long)pvVar4 + 0x18) = uVar8;
    }
    uVar9 = *(uint *)(param_3 + 0x42c);
  }
  local_44 = uVar10 | 0x80000000;
  local_70 = 0;
  local_68 = 0;
  local_64 = 0x80000000;
  local_60 = 0;
  local_58 = uVar9;
  local_50 = local_40;
  if (uVar9 != 0) {
    pvVar4 = _pthread_getspecific(DAT_103b88b88);
    uVar10 = uVar9 * 0x10 + 0x7f & 0xffffff80;
    if ((int)uVar10 <= *(int *)((long)pvVar4 + 0x10)) {
      local_60 = *(long *)((long)pvVar4 + 0x18);
      uVar8 = (int)uVar10 + local_60;
      if (uVar8 <= *(ulong *)((long)pvVar4 + 0x20)) {
        *(ulong *)((long)pvVar4 + 0x18) = uVar8;
        goto LAB_1007c8937;
      }
    }
    local_60 = FUN_1008137f0(pvVar4);
  }
LAB_1007c8937:
  local_64 = uVar9 | 0x80000000;
  local_70 = local_60;
  pvVar4 = _pthread_getspecific(DAT_103b88b88);
  uVar10 = param_2 * 0x20 + 0x7fU & 0xffffff80;
  if (*(int *)((long)pvVar4 + 0x10) < (int)uVar10) {
LAB_1007c897f:
    puVar5 = (undefined8 *)FUN_1008137f0(pvVar4);
  }
  else {
    puVar5 = *(undefined8 **)((long)pvVar4 + 0x18);
    uVar8 = (long)puVar5 + (long)(int)uVar10;
    if (*(ulong *)((long)pvVar4 + 0x20) < uVar8) goto LAB_1007c897f;
    *(ulong *)((long)pvVar4 + 0x18) = uVar8;
  }
  pvVar4 = _pthread_getspecific(DAT_103b88b88);
  uVar9 = param_2 * 8 + 0x7fU & 0xffffff80;
  if (*(int *)((long)pvVar4 + 0x10) < (int)uVar9) {
LAB_1007c89cb:
    plVar6 = (long *)FUN_1008137f0(pvVar4);
  }
  else {
    plVar6 = *(long **)((long)pvVar4 + 0x18);
    uVar8 = (long)plVar6 + (long)(int)uVar9;
    if (*(ulong *)((long)pvVar4 + 0x20) < uVar8) goto LAB_1007c89cb;
    *(ulong *)((long)pvVar4 + 0x18) = uVar8;
  }
  pvVar4 = _pthread_getspecific(DAT_103b87b40);
  puVar12 = *(undefined8 **)((long)pvVar4 + 8);
  if (puVar12 < *(undefined8 **)((long)pvVar4 + 0x18)) {
    *puVar12 = "StCalcAabbs";
    uVar1 = rdtsc();
    *(int *)(puVar12 + 1) = (int)uVar1;
    *(undefined8 **)((long)pvVar4 + 8) = puVar12 + 2;
  }
  if (0 < param_2) {
    plVar11 = plVar6;
    puVar12 = puVar5;
    iVar13 = param_2;
    do {
      iVar13 = iVar13 + -1;
      lVar7 = *param_1;
      *plVar11 = lVar7 + 0x44;
      local_78 = lVar7;
      if (*(uint *)(lVar7 + 0x60) < *(uint *)(lVar7 + 0x50)) {
        FUN_1007b0e30(*(undefined8 *)(param_3 + 0xb8),&local_78,1);
      }
      *puVar12 = *(undefined8 *)(lVar7 + 0x50);
      puVar12[1] = *(undefined8 *)(lVar7 + 0x58);
      puVar12[2] = *(undefined8 *)(lVar7 + 0x60);
      puVar12[3] = *(undefined8 *)(lVar7 + 0x68);
      plVar11 = plVar11 + 1;
      param_1 = param_1 + 1;
      puVar12 = puVar12 + 4;
    } while (0 < iVar13);
  }
  pvVar4 = _pthread_getspecific(DAT_103b87b40);
  puVar12 = *(undefined8 **)((long)pvVar4 + 8);
  if (puVar12 < *(undefined8 **)((long)pvVar4 + 0x18)) {
    *puVar12 = "St3AxisSweep";
    uVar1 = rdtsc();
    *(int *)(puVar12 + 1) = (int)uVar1;
    *(undefined8 **)((long)pvVar4 + 8) = puVar12 + 2;
  }
  (**(code **)(**(long **)(param_3 + 0x88) + 0x70))
            (*(long **)(param_3 + 0x88),plVar6,puVar5,param_2,&local_50,&local_70);
  pvVar4 = _pthread_getspecific(DAT_103b88b88);
  if (((*(int *)((long)pvVar4 + 0x10) < (int)uVar9) ||
      ((long)(int)uVar9 + (long)plVar6 != *(long *)((long)pvVar4 + 0x18))) ||
     (*(long **)((long)pvVar4 + 0x28) == plVar6)) {
    FUN_100813ba0(pvVar4,plVar6);
  }
  else {
    *(long **)((long)pvVar4 + 0x18) = plVar6;
  }
  pvVar4 = _pthread_getspecific(DAT_103b88b88);
  if (((*(int *)((long)pvVar4 + 0x10) < (int)uVar10) ||
      ((long)(int)uVar10 + (long)puVar5 != *(long *)((long)pvVar4 + 0x18))) ||
     (*(undefined8 **)((long)pvVar4 + 0x28) == puVar5)) {
    FUN_100813ba0(pvVar4,puVar5);
  }
  else {
    *(undefined8 **)((long)pvVar4 + 0x18) = puVar5;
  }
  if (local_68 + local_48 < 1) {
LAB_1007c8c93:
    pvVar4 = _pthread_getspecific(DAT_103b87b40);
    puVar5 = *(undefined8 **)((long)pvVar4 + 8);
    if (*(undefined8 **)((long)pvVar4 + 0x18) <= puVar5) goto LAB_1007c8cec;
    *puVar5 = "lt";
    uVar1 = rdtsc();
    uVar2 = (undefined4)uVar1;
  }
  else {
    pvVar4 = _pthread_getspecific(DAT_103b87b40);
    puVar5 = *(undefined8 **)((long)pvVar4 + 8);
    if (puVar5 < *(undefined8 **)((long)pvVar4 + 0x18)) {
      *puVar5 = "StRemoveDup";
      uVar1 = rdtsc();
      *(int *)(puVar5 + 1) = (int)uVar1;
      *(undefined8 **)((long)pvVar4 + 8) = puVar5 + 2;
    }
    FUN_10087d430(&local_50,&local_70);
    pvVar4 = _pthread_getspecific(DAT_103b87b40);
    puVar5 = *(undefined8 **)((long)pvVar4 + 8);
    if (puVar5 < *(undefined8 **)((long)pvVar4 + 0x18)) {
      *puVar5 = "StRemoveAgt";
      uVar1 = rdtsc();
      *(int *)(puVar5 + 1) = (int)uVar1;
      *(undefined8 **)((long)pvVar4 + 8) = puVar5 + 2;
    }
    FUN_10087d3e0(*(undefined8 *)(param_3 + 0x90),local_70,local_68);
    iVar13 = local_48 * 0x280;
    plVar6 = (long *)FUN_1008165a0();
    cVar3 = (**(code **)(*plVar6 + 0x48))(plVar6,iVar13);
    if (cVar3 != '\0') {
      pvVar4 = _pthread_getspecific(DAT_103b87b40);
      puVar5 = *(undefined8 **)((long)pvVar4 + 8);
      if (puVar5 < *(undefined8 **)((long)pvVar4 + 0x18)) {
        *puVar5 = "StAddAgt";
        uVar1 = rdtsc();
        *(int *)(puVar5 + 1) = (int)uVar1;
        *(undefined8 **)((long)pvVar4 + 8) = puVar5 + 2;
      }
      lVar7 = *(long *)(param_3 + 0xc0) + 0x10;
      if (*(long *)(param_3 + 0xc0) == 0) {
        lVar7 = 0;
      }
      FUN_10087d360(*(undefined8 *)(param_3 + 0x90),local_50,local_48,lVar7);
      goto LAB_1007c8c93;
    }
    FUN_100816ef0(1);
    pvVar4 = _pthread_getspecific(DAT_103b87b40);
    puVar5 = *(undefined8 **)((long)pvVar4 + 8);
    if (*(undefined8 **)((long)pvVar4 + 0x18) <= puVar5) goto LAB_1007c8cec;
    *puVar5 = "lt";
    uVar1 = rdtsc();
    uVar2 = (undefined4)uVar1;
  }
  *(undefined4 *)(puVar5 + 1) = uVar2;
  *(undefined8 **)((long)pvVar4 + 8) = puVar5 + 2;
LAB_1007c8cec:
  uVar10 = local_58;
  lVar7 = local_60;
  if (local_60 == local_70) {
    local_68 = 0;
  }
  pvVar4 = _pthread_getspecific(DAT_103b88b88);
  uVar10 = uVar10 * 0x10 + 0x7f & 0xffffff80;
  if (((*(int *)((long)pvVar4 + 0x10) < (int)uVar10) ||
      ((int)uVar10 + lVar7 != *(long *)((long)pvVar4 + 0x18))) ||
     (*(long *)((long)pvVar4 + 0x28) == lVar7)) {
    FUN_100813ba0(pvVar4,lVar7,uVar10);
  }
  else {
    *(long *)((long)pvVar4 + 0x18) = lVar7;
  }
  local_68 = 0;
  if (-1 < (int)local_64) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_70,local_64 << 4);
  }
  uVar10 = local_38;
  lVar7 = local_40;
  local_70 = 0;
  local_64 = 0x80000000;
  if (local_40 == local_50) {
    local_48 = 0;
  }
  pvVar4 = _pthread_getspecific(DAT_103b88b88);
  uVar10 = uVar10 * 0x10 + 0x7f & 0xffffff80;
  if (((*(int *)((long)pvVar4 + 0x10) < (int)uVar10) ||
      ((int)uVar10 + lVar7 != *(long *)((long)pvVar4 + 0x18))) ||
     (*(long *)((long)pvVar4 + 0x28) == lVar7)) {
    FUN_100813ba0(pvVar4,lVar7,uVar10);
  }
  else {
    *(long *)((long)pvVar4 + 0x18) = lVar7;
  }
  local_48 = 0;
  if (-1 < (int)local_44) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_50,local_44 << 4);
  }
  return;
}

