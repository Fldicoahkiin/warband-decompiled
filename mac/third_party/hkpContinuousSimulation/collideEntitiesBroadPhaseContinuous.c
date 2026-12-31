// hkpContinuousSimulation::collideEntitiesBroadPhaseContinuous(hkpEntity**, int, hkpWorld*, signed char*)  macOS 0x1007dace0

void FUN_1007dace0(undefined8 param_1,long *param_2,int param_3,long param_4,char *param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  char cVar7;
  uint uVar8;
  void *pvVar9;
  int *piVar10;
  long *plVar11;
  long lVar12;
  ulong uVar13;
  uint uVar14;
  uint uVar15;
  undefined8 uVar16;
  int iVar17;
  int *piVar18;
  long *plVar19;
  long *local_88;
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
  
  if (param_3 == 0) {
    return;
  }
  pvVar9 = _pthread_getspecific(DAT_103b87b40);
  puVar6 = *(undefined8 **)((long)pvVar9 + 8);
  if (puVar6 < *(undefined8 **)((long)pvVar9 + 0x18)) {
    *puVar6 = "LtBroadPhase";
    puVar6[2] = "StGatherAabbs";
    uVar16 = rdtsc();
    *(int *)(puVar6 + 1) = (int)uVar16;
    *(undefined8 **)((long)pvVar9 + 8) = puVar6 + 3;
  }
  uVar15 = *(uint *)(param_4 + 0x42c);
  local_50 = 0;
  local_48 = 0;
  local_44 = 0x80000000;
  uVar14 = 0;
  local_40 = 0;
  local_38 = uVar15;
  if (uVar15 != 0) {
    pvVar9 = _pthread_getspecific(DAT_103b88b88);
    uVar14 = uVar15 * 0x10 + 0x7f & 0xffffff80;
    if (*(int *)((long)pvVar9 + 0x10) < (int)uVar14) {
LAB_1007dadb0:
      local_40 = FUN_1008137f0(pvVar9);
    }
    else {
      local_40 = *(long *)((long)pvVar9 + 0x18);
      uVar13 = (int)uVar14 + local_40;
      if (*(ulong *)((long)pvVar9 + 0x20) < uVar13) goto LAB_1007dadb0;
      *(ulong *)((long)pvVar9 + 0x18) = uVar13;
    }
    uVar14 = *(uint *)(param_4 + 0x42c);
  }
  local_44 = uVar15 | 0x80000000;
  local_70 = 0;
  local_68 = 0;
  local_64 = 0x80000000;
  local_60 = 0;
  local_58 = uVar14;
  local_50 = local_40;
  if (uVar14 != 0) {
    pvVar9 = _pthread_getspecific(DAT_103b88b88);
    uVar15 = uVar14 * 0x10 + 0x7f & 0xffffff80;
    if ((int)uVar15 <= *(int *)((long)pvVar9 + 0x10)) {
      local_60 = *(long *)((long)pvVar9 + 0x18);
      uVar13 = (int)uVar15 + local_60;
      if (uVar13 <= *(ulong *)((long)pvVar9 + 0x20)) {
        *(ulong *)((long)pvVar9 + 0x18) = uVar13;
        goto LAB_1007dae42;
      }
    }
    local_60 = FUN_1008137f0(pvVar9);
  }
LAB_1007dae42:
  local_64 = uVar14 | 0x80000000;
  local_70 = local_60;
  pvVar9 = _pthread_getspecific(DAT_103b88b88);
  uVar15 = param_3 * 0x20 + 0x7fU & 0xffffff80;
  if (*(int *)((long)pvVar9 + 0x10) < (int)uVar15) {
LAB_1007dae88:
    piVar10 = (int *)FUN_1008137f0(pvVar9);
  }
  else {
    piVar10 = *(int **)((long)pvVar9 + 0x18);
    uVar13 = (long)piVar10 + (long)(int)uVar15;
    if (*(ulong *)((long)pvVar9 + 0x20) < uVar13) goto LAB_1007dae88;
    *(ulong *)((long)pvVar9 + 0x18) = uVar13;
  }
  pvVar9 = _pthread_getspecific(DAT_103b88b88);
  uVar14 = param_3 * 8 + 0x7fU & 0xffffff80;
  if ((int)uVar14 <= *(int *)((long)pvVar9 + 0x10)) {
    local_88 = *(long **)((long)pvVar9 + 0x18);
    uVar13 = (long)local_88 + (long)(int)uVar14;
    if (uVar13 <= *(ulong *)((long)pvVar9 + 0x20)) {
      *(ulong *)((long)pvVar9 + 0x18) = uVar13;
      goto LAB_1007daf15;
    }
  }
  local_88 = (long *)FUN_1008137f0(pvVar9);
LAB_1007daf15:
  if (0 < param_3) {
    plVar11 = local_88;
    piVar18 = piVar10;
    plVar19 = param_2;
    iVar17 = param_3;
    do {
      iVar17 = iVar17 + -1;
      lVar12 = *plVar19;
      *plVar11 = lVar12 + 0x44;
      uVar8 = *(uint *)(lVar12 + 0x50);
      local_78 = lVar12;
      if (*(uint *)(lVar12 + 0x60) < uVar8) {
        FUN_1007b0e30(*(undefined8 *)(param_4 + 0xb8),&local_78,1);
        uVar8 = *(uint *)(lVar12 + 0x50);
      }
      bVar1 = *(byte *)(lVar12 + 0x5f);
      bVar2 = *(byte *)(lVar12 + 0x5d);
      iVar4 = *(int *)(lVar12 + 0x54);
      iVar5 = *(int *)(lVar12 + 0x58);
      bVar3 = *(byte *)(lVar12 + 0x5e);
      *piVar18 = uVar8 - ((uint)*(byte *)(lVar12 + 0x5c) << (bVar1 & 0x1f));
      piVar18[1] = iVar4 - ((uint)bVar2 << (bVar1 & 0x1f));
      piVar18[2] = iVar5 - ((uint)bVar3 << (bVar1 & 0x1f));
      bVar2 = *(byte *)(lVar12 + 0x6d);
      iVar4 = *(int *)(lVar12 + 100);
      bVar3 = *(byte *)(lVar12 + 0x6e);
      iVar5 = *(int *)(lVar12 + 0x68);
      piVar18[4] = ((uint)*(byte *)(lVar12 + 0x6c) << (bVar1 & 0x1f)) + *(int *)(lVar12 + 0x60);
      piVar18[5] = ((uint)bVar2 << (bVar1 & 0x1f)) + iVar4;
      piVar18[6] = ((uint)bVar3 << (bVar1 & 0x1f)) + iVar5;
      plVar11 = plVar11 + 1;
      plVar19 = plVar19 + 1;
      piVar18 = piVar18 + 8;
    } while (0 < iVar17);
  }
  pvVar9 = _pthread_getspecific(DAT_103b87b40);
  puVar6 = *(undefined8 **)((long)pvVar9 + 8);
  if (puVar6 < *(undefined8 **)((long)pvVar9 + 0x18)) {
    *puVar6 = "St3AxisSweep";
    uVar16 = rdtsc();
    *(int *)(puVar6 + 1) = (int)uVar16;
    *(undefined8 **)((long)pvVar9 + 8) = puVar6 + 2;
  }
  plVar11 = *(long **)(param_4 + 0x88);
  if (plVar11[4] != 0) {
    FUN_100888c30();
    plVar11 = *(long **)(param_4 + 0x88);
  }
  (**(code **)(*plVar11 + 0x70))(plVar11,local_88,piVar10,param_3,&local_50,&local_70);
  if (*(long *)(*(long *)(param_4 + 0x88) + 0x20) != 0) {
    FUN_100888c40();
  }
  pvVar9 = _pthread_getspecific(DAT_103b88b88);
  if (((*(int *)((long)pvVar9 + 0x10) < (int)uVar14) ||
      ((long)(int)uVar14 + (long)local_88 != *(long *)((long)pvVar9 + 0x18))) ||
     (*(long **)((long)pvVar9 + 0x28) == local_88)) {
    FUN_100813ba0(pvVar9);
  }
  else {
    *(long **)((long)pvVar9 + 0x18) = local_88;
  }
  pvVar9 = _pthread_getspecific(DAT_103b88b88);
  if (((*(int *)((long)pvVar9 + 0x10) < (int)uVar15) ||
      ((long)(int)uVar15 + (long)piVar10 != *(long *)((long)pvVar9 + 0x18))) ||
     (*(int **)((long)pvVar9 + 0x28) == piVar10)) {
    FUN_100813ba0(pvVar9,piVar10);
  }
  else {
    *(int **)((long)pvVar9 + 0x18) = piVar10;
  }
  if (0 < local_68 + local_48) {
    pvVar9 = _pthread_getspecific(DAT_103b87b40);
    puVar6 = *(undefined8 **)((long)pvVar9 + 8);
    if (puVar6 < *(undefined8 **)((long)pvVar9 + 0x18)) {
      *puVar6 = "StRemoveDup";
      uVar16 = rdtsc();
      *(int *)(puVar6 + 1) = (int)uVar16;
      *(undefined8 **)((long)pvVar9 + 8) = puVar6 + 2;
    }
    FUN_10087d430(&local_50,&local_70);
  }
  if (param_5 != (char *)0x0) {
    pvVar9 = _pthread_getspecific(DAT_103b87b40);
    puVar6 = *(undefined8 **)((long)pvVar9 + 8);
    if (puVar6 < *(undefined8 **)((long)pvVar9 + 0x18)) {
      *puVar6 = "TtWaitForExport";
      uVar16 = rdtsc();
      *(int *)(puVar6 + 1) = (int)uVar16;
      *(undefined8 **)((long)pvVar9 + 8) = puVar6 + 2;
    }
    do {
      if (*param_5 == '\x01') break;
    } while (*param_5 != '\x02');
    puVar6 = *(undefined8 **)((long)pvVar9 + 8);
    if (puVar6 < *(undefined8 **)((long)pvVar9 + 0x18)) {
      *puVar6 = "Et";
      uVar16 = rdtsc();
      *(int *)(puVar6 + 1) = (int)uVar16;
      *(undefined8 **)((long)pvVar9 + 8) = puVar6 + 2;
    }
  }
  if (0 < local_68 + local_48) {
    pvVar9 = _pthread_getspecific(DAT_103b87b40);
    puVar6 = *(undefined8 **)((long)pvVar9 + 8);
    if (puVar6 < *(undefined8 **)((long)pvVar9 + 0x18)) {
      *puVar6 = "StRemoveAgt";
      uVar16 = rdtsc();
      *(int *)(puVar6 + 1) = (int)uVar16;
      *(undefined8 **)((long)pvVar9 + 8) = puVar6 + 2;
    }
    FUN_1007c1d60(param_4,*(undefined8 *)(*param_2 + 0x128));
    FUN_10087d3e0(*(undefined8 *)(param_4 + 0x90),local_70,local_68);
    iVar17 = local_48 << 10;
    plVar11 = (long *)FUN_1008165a0();
    cVar7 = (**(code **)(*plVar11 + 0x48))(plVar11,iVar17);
    if (cVar7 == '\0') {
      uVar16 = *(undefined8 *)(*param_2 + 0x128);
    }
    else {
      pvVar9 = _pthread_getspecific(DAT_103b87b40);
      puVar6 = *(undefined8 **)((long)pvVar9 + 8);
      if (puVar6 < *(undefined8 **)((long)pvVar9 + 0x18)) {
        *puVar6 = "StAddAgt";
        uVar16 = rdtsc();
        *(int *)(puVar6 + 1) = (int)uVar16;
        *(undefined8 **)((long)pvVar9 + 8) = puVar6 + 2;
      }
      lVar12 = *(long *)(param_4 + 0xc0) + 0x10;
      if (*(long *)(param_4 + 0xc0) == 0) {
        lVar12 = 0;
      }
      FUN_10087d360(*(undefined8 *)(param_4 + 0x90),local_50,local_48,lVar12);
      uVar16 = *(undefined8 *)(*param_2 + 0x128);
    }
    FUN_1007c1da0(param_4,uVar16);
  }
  pvVar9 = _pthread_getspecific(DAT_103b87b40);
  uVar15 = local_58;
  lVar12 = local_60;
  puVar6 = *(undefined8 **)((long)pvVar9 + 8);
  if (puVar6 < *(undefined8 **)((long)pvVar9 + 0x18)) {
    *puVar6 = "lt";
    uVar16 = rdtsc();
    *(int *)(puVar6 + 1) = (int)uVar16;
    *(undefined8 **)((long)pvVar9 + 8) = puVar6 + 2;
  }
  if (local_60 == local_70) {
    local_68 = 0;
  }
  pvVar9 = _pthread_getspecific(DAT_103b88b88);
  uVar15 = uVar15 * 0x10 + 0x7f & 0xffffff80;
  if (((*(int *)((long)pvVar9 + 0x10) < (int)uVar15) ||
      ((int)uVar15 + lVar12 != *(long *)((long)pvVar9 + 0x18))) ||
     (*(long *)((long)pvVar9 + 0x28) == lVar12)) {
    FUN_100813ba0(pvVar9,lVar12,uVar15);
  }
  else {
    *(long *)((long)pvVar9 + 0x18) = lVar12;
  }
  local_68 = 0;
  if (-1 < (int)local_64) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_70,local_64 << 4);
  }
  uVar15 = local_38;
  lVar12 = local_40;
  local_70 = 0;
  local_64 = 0x80000000;
  if (local_40 == local_50) {
    local_48 = 0;
  }
  pvVar9 = _pthread_getspecific(DAT_103b88b88);
  uVar15 = uVar15 * 0x10 + 0x7f & 0xffffff80;
  if (((*(int *)((long)pvVar9 + 0x10) < (int)uVar15) ||
      ((int)uVar15 + lVar12 != *(long *)((long)pvVar9 + 0x18))) ||
     (*(long *)((long)pvVar9 + 0x28) == lVar12)) {
    FUN_100813ba0(pvVar9,lVar12,uVar15);
  }
  else {
    *(long *)((long)pvVar9 + 0x18) = lVar12;
  }
  local_48 = 0;
  if (-1 < (int)local_44) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_50,local_44 << 4);
  }
  return;
}

