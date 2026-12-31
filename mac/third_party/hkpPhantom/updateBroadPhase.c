// hkpPhantom::updateBroadPhase(hkAabb const&)  macOS 0x1007e0670

void FUN_1007e0670(long param_1,undefined8 param_2)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  void *pvVar4;
  long lVar5;
  int iVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  long *plVar11;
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
  undefined1 local_30 [8];
  long local_28;
  undefined8 local_20;
  
  lVar5 = *(long *)(param_1 + 0x10);
  if (lVar5 == 0) {
    return;
  }
  if (*(int *)(lVar5 + 0xec) + *(int *)(lVar5 + 0xe8) != 0) {
    local_30[0] = 0x12;
    local_28 = param_1;
    local_20 = param_2;
    FUN_1007bcf90(lVar5,local_30);
    return;
  }
  *(int *)(lVar5 + 0xe8) = *(int *)(lVar5 + 0xe8) + 1;
  lVar5 = *(long *)(param_1 + 0x10);
  uVar8 = *(uint *)(lVar5 + 0x42c);
  local_50 = 0;
  local_48 = 0;
  local_44 = 0x80000000;
  local_40 = 0;
  local_38 = uVar8;
  if (uVar8 != 0) {
    pvVar4 = _pthread_getspecific(DAT_103b88b88);
    uVar9 = uVar8 * 0x10 + 0x7f & 0xffffff80;
    if (*(int *)((long)pvVar4 + 0x10) < (int)uVar9) {
LAB_1007e0702:
      local_40 = FUN_1008137f0(pvVar4);
    }
    else {
      local_40 = *(long *)((long)pvVar4 + 0x18);
      uVar7 = (int)uVar9 + local_40;
      if (*(ulong *)((long)pvVar4 + 0x20) < uVar7) goto LAB_1007e0702;
      *(ulong *)((long)pvVar4 + 0x18) = uVar7;
    }
    lVar5 = *(long *)(param_1 + 0x10);
  }
  local_44 = uVar8 | 0x80000000;
  uVar8 = *(uint *)(lVar5 + 0x42c);
  local_70 = 0;
  local_68 = 0;
  local_64 = 0x80000000;
  local_60 = 0;
  local_58 = uVar8;
  local_50 = local_40;
  if (uVar8 == 0) goto LAB_1007e07b3;
  pvVar4 = _pthread_getspecific(DAT_103b88b88);
  uVar9 = uVar8 * 0x10 + 0x7f & 0xffffff80;
  if (*(int *)((long)pvVar4 + 0x10) < (int)uVar9) {
LAB_1007e07a1:
    local_60 = FUN_1008137f0(pvVar4);
  }
  else {
    local_60 = *(long *)((long)pvVar4 + 0x18);
    uVar7 = (int)uVar9 + local_60;
    if (*(ulong *)((long)pvVar4 + 0x20) < uVar7) goto LAB_1007e07a1;
    *(ulong *)((long)pvVar4 + 0x18) = uVar7;
  }
  lVar5 = *(long *)(param_1 + 0x10);
LAB_1007e07b3:
  local_64 = uVar8 | 0x80000000;
  local_78 = param_1 + 0x44;
  plVar11 = *(long **)(lVar5 + 0x88);
  local_70 = local_60;
  if (plVar11[4] != 0) {
    FUN_100888c30();
    plVar11 = *(long **)(*(long *)(param_1 + 0x10) + 0x88);
  }
  (**(code **)(*plVar11 + 0x68))(plVar11,&local_78,param_2,1,&local_50,&local_70);
  if (local_48 != 0 || local_68 != 0) {
    FUN_10087d430(&local_50,&local_70);
    FUN_10087d3e0(*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x90),local_70,local_68);
    lVar2 = *(long *)(*(long *)(param_1 + 0x10) + 0xc0);
    lVar5 = lVar2 + 0x10;
    if (lVar2 == 0) {
      lVar5 = 0;
    }
    FUN_10087d360(*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x90),local_50,local_48,lVar5);
    lVar5 = (long)*(int *)(param_1 + 0xd0);
    if (0 < lVar5) {
      do {
        iVar3 = (int)(lVar5 + -1);
        if (*(long *)(*(long *)(param_1 + 200) + -8 + lVar5 * 8) == 0) {
          iVar6 = *(int *)(param_1 + 0xd0) + -1;
          *(int *)(param_1 + 0xd0) = iVar6;
          iVar6 = (iVar6 - iVar3) * 8;
          if (0 < iVar6) {
            lVar2 = *(long *)(param_1 + 200) + lVar5 * 8;
            lVar10 = 0;
            do {
              *(undefined8 *)(lVar2 + -8 + lVar10) = *(undefined8 *)(lVar2 + lVar10);
              lVar10 = lVar10 + 8;
            } while ((int)lVar10 < iVar6);
          }
        }
        lVar5 = lVar5 + -1;
      } while (0 < iVar3);
    }
  }
  lVar5 = *(long *)(param_1 + 0x10);
  if (*(long *)(*(long *)(lVar5 + 0x88) + 0x20) != 0) {
    FUN_100888c40();
    lVar5 = *(long *)(param_1 + 0x10);
  }
  lVar5 = *(long *)(lVar5 + 0xb8);
  FUN_100878a40(param_2,lVar5 + 0x30,lVar5 + 0x40,lVar5 + 0x50,param_1 + 0x50);
  *(undefined1 *)(param_1 + 0x6c) = 0;
  *(undefined1 *)(param_1 + 0x6d) = 0;
  *(undefined1 *)(param_1 + 0x6e) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  lVar5 = *(long *)(param_1 + 0x10);
  piVar1 = (int *)(lVar5 + 0xe8);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(char *)(lVar5 + 0xf0) == '\0')) {
    if (*(int *)(lVar5 + 0xe0) != 0) {
      FUN_1007c1bc0(lVar5);
    }
    if ((*(int *)(lVar5 + 0x100) == 1) && (*(int *)(lVar5 + 0xe4) != 0)) {
      FUN_1007c1be0(lVar5);
    }
  }
  uVar8 = local_58;
  lVar5 = local_60;
  if (local_60 == local_70) {
    local_68 = 0;
  }
  pvVar4 = _pthread_getspecific(DAT_103b88b88);
  uVar8 = uVar8 * 0x10 + 0x7f & 0xffffff80;
  if (((*(int *)((long)pvVar4 + 0x10) < (int)uVar8) ||
      ((int)uVar8 + lVar5 != *(long *)((long)pvVar4 + 0x18))) ||
     (*(long *)((long)pvVar4 + 0x28) == lVar5)) {
    FUN_100813ba0(pvVar4,lVar5,uVar8);
  }
  else {
    *(long *)((long)pvVar4 + 0x18) = lVar5;
  }
  local_68 = 0;
  if (-1 < (int)local_64) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_70,local_64 << 4);
  }
  uVar8 = local_38;
  lVar5 = local_40;
  local_70 = 0;
  local_64 = 0x80000000;
  if (local_40 == local_50) {
    local_48 = 0;
  }
  pvVar4 = _pthread_getspecific(DAT_103b88b88);
  uVar8 = uVar8 * 0x10 + 0x7f & 0xffffff80;
  if (((*(int *)((long)pvVar4 + 0x10) < (int)uVar8) ||
      ((int)uVar8 + lVar5 != *(long *)((long)pvVar4 + 0x18))) ||
     (*(long *)((long)pvVar4 + 0x28) == lVar5)) {
    FUN_100813ba0(pvVar4,lVar5,uVar8);
  }
  else {
    *(long *)((long)pvVar4 + 0x18) = lVar5;
  }
  local_48 = 0;
  if (-1 < (int)local_44) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_50,local_44 << 4);
  }
  return;
}

