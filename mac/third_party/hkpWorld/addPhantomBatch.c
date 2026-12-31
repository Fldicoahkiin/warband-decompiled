// hkpWorld::addPhantomBatch(hkpPhantom* const*, int)  macOS 0x1007bf070

void FUN_1007bf070(long param_1,long param_2,uint param_3)

{
  int *piVar1;
  long *plVar2;
  char cVar3;
  void *pvVar4;
  long lVar5;
  ulong uVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  long local_a8;
  undefined4 local_a0;
  uint local_9c;
  long local_98;
  uint local_90;
  long local_88;
  uint local_80;
  uint local_7c;
  long local_78;
  uint local_70;
  long local_68;
  uint local_60;
  uint local_5c;
  long local_58;
  uint local_50;
  undefined1 local_48 [8];
  long local_40;
  undefined2 local_38;
  
  local_38 = (undefined2)param_3;
  if ((int)param_3 < 1) {
    return;
  }
  if (*(int *)(param_1 + 0xec) + *(int *)(param_1 + 0xe8) != 0) {
    local_48[0] = 0x10;
    local_40 = param_2;
    FUN_1007e4680(*(undefined8 *)(param_1 + 0xd8),local_48);
    return;
  }
  *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + 1;
  local_68 = 0;
  local_60 = 0;
  local_5c = 0x80000000;
  local_58 = 0;
  local_50 = param_3;
  if (param_3 != 0) {
    pvVar4 = _pthread_getspecific(DAT_103b88b88);
    uVar7 = param_3 * 8 + 0x7f & 0xffffff80;
    if ((int)uVar7 <= *(int *)((long)pvVar4 + 0x10)) {
      local_58 = *(long *)((long)pvVar4 + 0x18);
      uVar6 = (int)uVar7 + local_58;
      if (uVar6 <= *(ulong *)((long)pvVar4 + 0x20)) {
        *(ulong *)((long)pvVar4 + 0x18) = uVar6;
        goto LAB_1007bf147;
      }
    }
    local_58 = FUN_1008137f0(pvVar4);
  }
LAB_1007bf147:
  uVar7 = param_3 | 0x80000000;
  local_78 = 0;
  local_88 = 0;
  local_80 = 0;
  local_7c = 0x80000000;
  local_70 = param_3;
  local_68 = local_58;
  local_5c = uVar7;
  if (param_3 != 0) {
    pvVar4 = _pthread_getspecific(DAT_103b88b88);
    uVar8 = param_3 * 0x20 + 0x7f & 0xffffff80;
    if ((int)uVar8 <= *(int *)((long)pvVar4 + 0x10)) {
      local_78 = *(long *)((long)pvVar4 + 0x18);
      uVar6 = (int)uVar8 + local_78;
      if (uVar6 <= *(ulong *)((long)pvVar4 + 0x20)) {
        *(ulong *)((long)pvVar4 + 0x18) = uVar6;
        goto LAB_1007bf1c4;
      }
    }
    local_78 = FUN_1008137f0(pvVar4);
  }
LAB_1007bf1c4:
  local_88 = local_78;
  local_80 = param_3;
  local_7c = uVar7;
  local_60 = param_3;
  if (0 < (int)param_3) {
    lVar9 = 0;
    do {
      plVar2 = *(long **)(param_2 + lVar9 * 8);
      if (plVar2[6] == 0) {
        lVar5 = (**(code **)(*plVar2 + 0x38))(plVar2);
        plVar2[6] = lVar5;
      }
      plVar2[2] = param_1;
      *(long *)(local_68 + lVar9 * 8) = (long)plVar2 + 0x44;
      (**(code **)(*plVar2 + 0x48))(plVar2,local_88 + lVar9 * 0x20);
      FUN_1007e0a90(plVar2,lVar9 * 0x20 + local_88);
      if (0xffff < *(uint *)(plVar2 + 1)) {
        do {
          uVar7 = *(uint *)(plVar2 + 1);
          cVar3 = _OSAtomicCompareAndSwap32
                            (uVar7,uVar7 + 1 & 0xffff | uVar7 & 0xffff0000,plVar2 + 1);
        } while (cVar3 == '\0');
      }
      uVar7 = *(uint *)(param_1 + 400);
      if (uVar7 == (*(uint *)(param_1 + 0x194) & 0x3fffffff)) {
        FUN_1007fb310(&DAT_103b87f60,param_1 + 0x188,8);
        uVar7 = *(uint *)(param_1 + 400);
      }
      *(long **)(*(long *)(param_1 + 0x188) + (long)(int)uVar7 * 8) = plVar2;
      *(int *)(param_1 + 400) = *(int *)(param_1 + 400) + 1;
      FUN_1007cf0a0(param_1,plVar2);
      FUN_1007e04f0(plVar2);
      lVar9 = lVar9 + 1;
    } while ((uint)lVar9 != param_3);
  }
  uVar7 = *(uint *)(param_1 + 0x428);
  local_a8 = 0;
  local_a0 = 0;
  local_9c = 0x80000000;
  local_98 = 0;
  local_90 = uVar7;
  if (uVar7 != 0) {
    pvVar4 = _pthread_getspecific(DAT_103b88b88);
    uVar8 = uVar7 * 0x10 + 0x7f & 0xffffff80;
    if ((int)uVar8 <= *(int *)((long)pvVar4 + 0x10)) {
      local_98 = *(long *)((long)pvVar4 + 0x18);
      uVar6 = (int)uVar8 + local_98;
      if (uVar6 <= *(ulong *)((long)pvVar4 + 0x20)) {
        *(ulong *)((long)pvVar4 + 0x18) = uVar6;
        goto LAB_1007bf367;
      }
    }
    local_98 = FUN_1008137f0(pvVar4);
  }
LAB_1007bf367:
  local_9c = uVar7 | 0x80000000;
  local_a8 = local_98;
  (**(code **)(**(long **)(param_1 + 0x88) + 0x48))
            (*(long **)(param_1 + 0x88),&local_68,&local_88,&local_a8);
  lVar9 = *(long *)(param_1 + 0xc0) + 0x10;
  if (*(long *)(param_1 + 0xc0) == 0) {
    lVar9 = 0;
  }
  FUN_10087d360(*(undefined8 *)(param_1 + 0x90),local_a8,local_a0,lVar9);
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
  uVar7 = local_90;
  lVar9 = local_98;
  if (local_98 == local_a8) {
    local_a0 = 0;
  }
  pvVar4 = _pthread_getspecific(DAT_103b88b88);
  uVar7 = uVar7 * 0x10 + 0x7f & 0xffffff80;
  if (((*(int *)((long)pvVar4 + 0x10) < (int)uVar7) ||
      ((int)uVar7 + lVar9 != *(long *)((long)pvVar4 + 0x18))) ||
     (*(long *)((long)pvVar4 + 0x28) == lVar9)) {
    FUN_100813ba0(pvVar4,lVar9,uVar7);
  }
  else {
    *(long *)((long)pvVar4 + 0x18) = lVar9;
  }
  local_a0 = 0;
  if (-1 < (int)local_9c) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_a8,local_9c << 4);
  }
  uVar7 = local_70;
  lVar9 = local_78;
  local_a8 = 0;
  local_9c = 0x80000000;
  if (local_78 == local_88) {
    local_80 = 0;
  }
  pvVar4 = _pthread_getspecific(DAT_103b88b88);
  uVar7 = uVar7 * 0x20 + 0x7f & 0xffffff80;
  if (((*(int *)((long)pvVar4 + 0x10) < (int)uVar7) ||
      ((int)uVar7 + lVar9 != *(long *)((long)pvVar4 + 0x18))) ||
     (*(long *)((long)pvVar4 + 0x28) == lVar9)) {
    FUN_100813ba0(pvVar4,lVar9,uVar7);
  }
  else {
    *(long *)((long)pvVar4 + 0x18) = lVar9;
  }
  local_80 = 0;
  if (-1 < (int)local_7c) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_88,local_7c << 5);
  }
  uVar7 = local_50;
  lVar9 = local_58;
  local_88 = 0;
  local_7c = 0x80000000;
  if (local_58 == local_68) {
    local_60 = 0;
  }
  pvVar4 = _pthread_getspecific(DAT_103b88b88);
  uVar7 = uVar7 * 8 + 0x7f & 0xffffff80;
  if (((*(int *)((long)pvVar4 + 0x10) < (int)uVar7) ||
      ((int)uVar7 + lVar9 != *(long *)((long)pvVar4 + 0x18))) ||
     (*(long *)((long)pvVar4 + 0x28) == lVar9)) {
    FUN_100813ba0(pvVar4,lVar9);
  }
  else {
    *(long *)((long)pvVar4 + 0x18) = lVar9;
  }
  local_60 = 0;
  if (-1 < (int)local_5c) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_68,local_5c << 3);
  }
  return;
}

