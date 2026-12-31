// hkpWorld::removeEntityBatch(hkpEntity* const*, int)  macOS 0x1007bb920

void FUN_1007bb920(long param_1,long *param_2,int param_3)

{
  int *piVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  bool bVar4;
  long lVar5;
  char cVar6;
  void *pvVar7;
  long *plVar8;
  ulong uVar9;
  uint uVar10;
  uint uVar11;
  long *plVar12;
  long local_78;
  undefined4 local_70;
  uint local_6c;
  long local_68;
  uint local_60;
  long local_58;
  int local_50;
  int iStack_4c;
  undefined1 local_48 [8];
  long *local_40;
  undefined2 local_38;
  
  if (param_3 < 1) {
    return;
  }
  if (*(int *)(param_1 + 0xe8) != 0) {
    local_48[0] = 8;
    local_38 = (undefined2)param_3;
    local_40 = param_2;
    FUN_1007e4680(*(undefined8 *)(param_1 + 0xd8),local_48);
    return;
  }
  *(undefined4 *)(param_1 + 0xe8) = 1;
  pvVar7 = _pthread_getspecific(DAT_103b87b40);
  puVar2 = *(undefined8 **)((long)pvVar7 + 8);
  if (puVar2 < *(undefined8 **)((long)pvVar7 + 0x18)) {
    *puVar2 = "LtRemEntities";
    puVar2[2] = "StInit+CallBck";
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)((long)pvVar7 + 8) = puVar2 + 3;
  }
  (**(code **)(**(long **)(param_1 + 0x10) + 0x70))
            (*(long **)(param_1 + 0x10),param_2,param_3,param_1,1);
  local_58 = 0;
  local_50 = 0;
  iStack_4c = -0x80000000;
  if (param_3 < 1) {
    plVar12 = param_2 + param_3;
    bVar4 = true;
    if (param_3 != 0) goto LAB_1007bba1a;
  }
  else {
    FUN_1007fb270(&DAT_103b87f50,&local_58,param_3,8);
    plVar12 = param_2 + param_3;
LAB_1007bba1a:
    plVar8 = param_2;
    do {
      if (*(long *)(*plVar8 + 0x20) != 0) {
        *(long *)(local_58 + (long)local_50 * 8) = *plVar8 + 0x44;
        local_50 = local_50 + 1;
      }
      plVar8 = plVar8 + 1;
    } while (plVar12 != plVar8);
    bVar4 = false;
  }
  if (local_50 == 0) goto LAB_1007bbc02;
  pvVar7 = _pthread_getspecific(DAT_103b87b40);
  puVar2 = *(undefined8 **)((long)pvVar7 + 8);
  if (puVar2 < *(undefined8 **)((long)pvVar7 + 0x18)) {
    *puVar2 = "StBroadPhase";
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)((long)pvVar7 + 8) = puVar2 + 2;
  }
  uVar10 = *(uint *)(param_1 + 0x428);
  local_78 = 0;
  local_70 = 0;
  local_6c = 0x80000000;
  local_68 = 0;
  local_60 = uVar10;
  if (uVar10 != 0) {
    pvVar7 = _pthread_getspecific(DAT_103b88b88);
    uVar11 = uVar10 * 0x10 + 0x7f & 0xffffff80;
    if ((int)uVar11 <= *(int *)((long)pvVar7 + 0x10)) {
      local_68 = *(long *)((long)pvVar7 + 0x18);
      uVar9 = (int)uVar11 + local_68;
      if (uVar9 <= *(ulong *)((long)pvVar7 + 0x20)) {
        *(ulong *)((long)pvVar7 + 0x18) = uVar9;
        goto LAB_1007bbaf8;
      }
    }
    local_68 = FUN_1008137f0(pvVar7);
  }
LAB_1007bbaf8:
  local_6c = uVar10 | 0x80000000;
  local_78 = local_68;
  (**(code **)(**(long **)(param_1 + 0x88) + 0x58))(*(long **)(param_1 + 0x88),&local_58,&local_78);
  pvVar7 = _pthread_getspecific(DAT_103b87b40);
  puVar2 = *(undefined8 **)((long)pvVar7 + 8);
  if (puVar2 < *(undefined8 **)((long)pvVar7 + 0x18)) {
    *puVar2 = "StDelAgents";
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)((long)pvVar7 + 8) = puVar2 + 2;
  }
  FUN_10087d3e0(*(undefined8 *)(param_1 + 0x90),local_78,local_70);
  uVar10 = local_60;
  lVar5 = local_68;
  if (local_68 == local_78) {
    local_70 = 0;
  }
  pvVar7 = _pthread_getspecific(DAT_103b88b88);
  uVar10 = uVar10 * 0x10 + 0x7f & 0xffffff80;
  if (((*(int *)((long)pvVar7 + 0x10) < (int)uVar10) ||
      ((int)uVar10 + lVar5 != *(long *)((long)pvVar7 + 0x18))) ||
     (*(long *)((long)pvVar7 + 0x28) == lVar5)) {
    FUN_100813ba0(pvVar7,lVar5,uVar10);
  }
  else {
    *(long *)((long)pvVar7 + 0x18) = lVar5;
  }
  local_70 = 0;
  if (-1 < (int)local_6c) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_78,local_6c << 4);
  }
  local_78 = 0;
  local_6c = 0x80000000;
LAB_1007bbc02:
  local_50 = 0;
  if (-1 < iStack_4c) {
    (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,local_58,iStack_4c << 3);
  }
  local_58 = 0;
  iStack_4c = 0x80000000;
  pvVar7 = _pthread_getspecific(DAT_103b87b40);
  puVar2 = *(undefined8 **)((long)pvVar7 + 8);
  if (puVar2 < *(undefined8 **)((long)pvVar7 + 0x18)) {
    *puVar2 = "StRemoveCb";
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)((long)pvVar7 + 8) = puVar2 + 2;
  }
  if (!bVar4) {
    do {
      FUN_1007cece0(param_1,*param_2);
      FUN_1007c3f10(*param_2);
      FUN_1007acc00(param_1,*param_2);
      plVar8 = (long *)*param_2;
      if (plVar8[0xf] != 0) {
        FUN_1008b3e90(plVar8 + 10);
        plVar8 = (long *)*param_2;
      }
      if (*(uint *)(plVar8 + 1) < 0x10000) {
        (**(code **)(*plVar8 + 0x40))(plVar8);
        plVar8 = (long *)*param_2;
        if (0xffff < *(uint *)(plVar8 + 1)) goto LAB_1007bbccd;
      }
      else {
LAB_1007bbccd:
        do {
          uVar10 = *(uint *)(plVar8 + 1);
          uVar11 = uVar10 + 0xffff & 0xffff;
          cVar6 = _OSAtomicCompareAndSwap32(uVar10,uVar10 & 0xffff0000 | uVar11,plVar8 + 1);
        } while (cVar6 == '\0');
        if (uVar11 == 0) {
          (**(code **)(*plVar8 + 0x20))(plVar8);
        }
      }
      param_2 = param_2 + 1;
    } while (param_2 != plVar12);
  }
  pvVar7 = _pthread_getspecific(DAT_103b87b40);
  puVar2 = *(undefined8 **)((long)pvVar7 + 8);
  if (puVar2 < *(undefined8 **)((long)pvVar7 + 0x18)) {
    *puVar2 = "lt";
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)((long)pvVar7 + 8) = puVar2 + 2;
  }
  piVar1 = (int *)(param_1 + 0xe8);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(char *)(param_1 + 0xf0) == '\0')) {
    if (*(int *)(param_1 + 0xe0) != 0) {
      *(undefined4 *)(param_1 + 0xe0) = 0;
      FUN_1007e5760(*(undefined8 *)(param_1 + 0xd8));
    }
    if ((*(int *)(param_1 + 0x100) == 1) && (*(int *)(param_1 + 0xe4) != 0)) {
      *(undefined4 *)(param_1 + 0xe4) = 0;
      FUN_1007e5530(*(undefined8 *)(param_1 + 0xd8));
    }
  }
  return;
}

