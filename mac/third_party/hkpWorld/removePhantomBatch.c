// hkpWorld::removePhantomBatch(hkpPhantom* const*, int)  macOS 0x1007bb480

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1007bb480(long param_1,long *param_2,uint param_3)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  long *plVar12;
  long local_88;
  undefined4 local_80;
  uint local_7c;
  long local_78;
  uint local_70;
  long local_68;
  int local_60;
  uint local_5c;
  long local_58;
  uint local_50;
  undefined1 local_48 [8];
  long *local_40;
  undefined2 local_38;
  
  local_38 = (undefined2)param_3;
  if ((int)param_3 < 1) {
    return;
  }
  if (*(int *)(param_1 + 0xec) + *(int *)(param_1 + 0xe8) != 0) {
    local_48[0] = 0x11;
    local_40 = param_2;
    FUN_1007e4680(*(undefined8 *)(param_1 + 0xd8),local_48);
    return;
  }
  *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + 1;
  local_68 = 0;
  local_60 = 0;
  local_5c = 0x80000000;
  local_50 = param_3;
  if (param_3 == 0) {
    local_58 = 0;
LAB_1007bb5e8:
    local_5c = param_3 | 0x80000000;
    bVar2 = false;
    local_68 = local_58;
  }
  else {
    pvVar5 = _pthread_getspecific(DAT_103b88b88);
    uVar9 = param_3 * 8 + 0x7f & 0xffffff80;
    if (*(int *)((long)pvVar5 + 0x10) < (int)uVar9) {
LAB_1007bb515:
      local_58 = FUN_1008137f0(pvVar5);
    }
    else {
      local_58 = *(long *)((long)pvVar5 + 0x18);
      uVar7 = (int)uVar9 + local_58;
      if (*(ulong *)((long)pvVar5 + 0x20) < uVar7) goto LAB_1007bb515;
      *(ulong *)((long)pvVar5 + 0x18) = uVar7;
    }
    local_5c = param_3 | 0x80000000;
    bVar2 = 0 < (int)param_3;
    if ((int)param_3 < 1) goto LAB_1007bb5e8;
    plVar12 = param_2;
    uVar9 = param_3;
    local_68 = local_58;
    while( true ) {
      uVar9 = uVar9 - 1;
      lVar11 = *plVar12;
      *(long *)(local_68 + (long)local_60 * 8) = lVar11 + 0x44;
      local_60 = local_60 + 1;
      FUN_1007cf1e0(param_1,lVar11);
      FUN_1007e0430(lVar11);
      if (uVar9 == 0) break;
      plVar12 = plVar12 + 1;
    }
  }
  if (local_60 == 0) goto LAB_1007bb733;
  uVar9 = *(uint *)(param_1 + 0x428);
  local_88 = 0;
  local_80 = 0;
  local_7c = 0x80000000;
  local_78 = 0;
  local_70 = uVar9;
  if (uVar9 != 0) {
    pvVar5 = _pthread_getspecific(DAT_103b88b88);
    uVar10 = uVar9 * 0x10 + 0x7f & 0xffffff80;
    if ((int)uVar10 <= *(int *)((long)pvVar5 + 0x10)) {
      local_78 = *(long *)((long)pvVar5 + 0x18);
      uVar7 = (int)uVar10 + local_78;
      if (uVar7 <= *(ulong *)((long)pvVar5 + 0x20)) {
        *(ulong *)((long)pvVar5 + 0x18) = uVar7;
        goto LAB_1007bb661;
      }
    }
    local_78 = FUN_1008137f0(pvVar5);
  }
LAB_1007bb661:
  local_7c = uVar9 | 0x80000000;
  local_88 = local_78;
  (**(code **)(**(long **)(param_1 + 0x88) + 0x58))(*(long **)(param_1 + 0x88),&local_68,&local_88);
  FUN_10087d3e0(*(undefined8 *)(param_1 + 0x90),local_88,local_80);
  uVar9 = local_70;
  lVar11 = local_78;
  if (local_78 == local_88) {
    local_80 = 0;
  }
  pvVar5 = _pthread_getspecific(DAT_103b88b88);
  uVar9 = uVar9 * 0x10 + 0x7f & 0xffffff80;
  if (((*(int *)((long)pvVar5 + 0x10) < (int)uVar9) ||
      ((int)uVar9 + lVar11 != *(long *)((long)pvVar5 + 0x18))) ||
     (*(long *)((long)pvVar5 + 0x28) == lVar11)) {
    FUN_100813ba0(pvVar5,lVar11,uVar9);
  }
  else {
    *(long *)((long)pvVar5 + 0x18) = lVar11;
  }
  local_80 = 0;
  if (-1 < (int)local_7c) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_88,local_7c << 4);
  }
  local_88 = 0;
  local_7c = 0x80000000;
LAB_1007bb733:
  if (bVar2) {
    lVar11 = 0;
    do {
      plVar12 = (long *)param_2[lVar11];
      plVar12[2] = 0;
      iVar4 = *(int *)(param_1 + 400);
      iVar6 = -1;
      if (0 < iVar4) {
        lVar8 = 0;
        do {
          if (*(long **)(*(long *)(param_1 + 0x188) + lVar8 * 8) == plVar12) {
            iVar6 = (int)lVar8;
            break;
          }
          lVar8 = lVar8 + 1;
        } while ((int)lVar8 < iVar4);
      }
      iVar4 = iVar4 + -1;
      *(int *)(param_1 + 400) = iVar4;
      if (iVar4 != iVar6) {
        *(undefined8 *)(*(long *)(param_1 + 0x188) + (long)iVar6 * 8) =
             *(undefined8 *)(*(long *)(param_1 + 0x188) + (long)iVar4 * 8);
      }
      if ((0xffff < *(uint *)(plVar12 + 1)) ||
         ((**(code **)(*plVar12 + 0x80))(plVar12), 0xffff < *(uint *)(plVar12 + 1))) {
        do {
          uVar9 = *(uint *)(plVar12 + 1);
          uVar10 = uVar9 + 0xffff & 0xffff;
          cVar3 = _OSAtomicCompareAndSwap32(uVar9,uVar9 & 0xffff0000 | uVar10,plVar12 + 1);
        } while (cVar3 == '\0');
        if (uVar10 == 0) {
          (**(code **)(*plVar12 + 0x20))(plVar12);
        }
      }
      lVar11 = lVar11 + 1;
    } while ((uint)lVar11 != param_3);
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
  uVar9 = local_50;
  lVar11 = local_58;
  if (local_58 == local_68) {
    local_60 = 0;
  }
  pvVar5 = _pthread_getspecific(DAT_103b88b88);
  uVar9 = uVar9 * 8 + 0x7f & 0xffffff80;
  if (((*(int *)((long)pvVar5 + 0x10) < (int)uVar9) ||
      ((int)uVar9 + lVar11 != *(long *)((long)pvVar5 + 0x18))) ||
     (*(long *)((long)pvVar5 + 0x28) == lVar11)) {
    FUN_100813ba0(pvVar5,lVar11);
  }
  else {
    *(long *)((long)pvVar5 + 0x18) = lVar11;
  }
  local_60 = 0;
  if (-1 < (int)local_5c) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_68,local_5c << 3);
  }
  return;
}

