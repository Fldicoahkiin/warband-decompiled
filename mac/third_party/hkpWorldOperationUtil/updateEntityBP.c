// hkpWorldOperationUtil::updateEntityBP(hkpWorld*, hkpEntity*)  macOS 0x1007ac090

void FUN_1007ac090(long param_1,long param_2)

{
  int *piVar1;
  byte bVar2;
  void *pvVar3;
  long lVar4;
  ulong uVar5;
  uint uVar6;
  uint uVar7;
  long local_a0;
  long local_98;
  int local_90;
  uint local_8c;
  long local_88;
  uint local_80;
  long local_78;
  int local_70;
  uint local_6c;
  long local_68;
  uint local_60;
  int local_58;
  int local_54;
  int local_50;
  int local_48;
  int local_44;
  int local_40;
  undefined1 local_38 [8];
  long local_30;
  long local_28;
  
  local_28 = param_2;
  if (*(int *)(param_1 + 0xe8) != 0) {
    local_38[0] = 3;
    local_30 = param_2;
    FUN_1007bcf90(param_1,local_38);
    return;
  }
  lVar4 = *(long *)(param_2 + 0x20);
  *(undefined4 *)(param_1 + 0xe8) = 1;
  if (lVar4 == 0) {
    *(undefined4 *)(param_1 + 0xe8) = 0;
    goto LAB_1007ac422;
  }
  uVar7 = *(uint *)(param_2 + 0x50);
  uVar6 = *(uint *)(param_2 + 0x60);
  if (uVar6 < uVar7) {
    FUN_1007b0e30(*(undefined8 *)(param_1 + 0xb8),&local_28,1);
    uVar7 = *(uint *)(param_2 + 0x50);
    uVar6 = *(uint *)(param_2 + 0x60);
  }
  bVar2 = *(byte *)(param_2 + 0x5f);
  local_58 = uVar7 - ((uint)*(byte *)(param_2 + 0x5c) << (bVar2 & 0x1f));
  local_54 = *(int *)(param_2 + 0x54) - ((uint)*(byte *)(param_2 + 0x5d) << (bVar2 & 0x1f));
  local_50 = *(int *)(param_2 + 0x58) - ((uint)*(byte *)(param_2 + 0x5e) << (bVar2 & 0x1f));
  local_48 = ((uint)*(byte *)(param_2 + 0x6c) << (bVar2 & 0x1f)) + uVar6;
  local_44 = ((uint)*(byte *)(param_2 + 0x6d) << (bVar2 & 0x1f)) + *(int *)(param_2 + 100);
  local_40 = ((uint)*(byte *)(param_2 + 0x6e) << (bVar2 & 0x1f)) + *(int *)(param_2 + 0x68);
  uVar7 = *(uint *)(param_1 + 0x428);
  local_78 = 0;
  local_70 = 0;
  local_6c = 0x80000000;
  uVar6 = 0;
  local_68 = 0;
  local_60 = uVar7;
  if (uVar7 != 0) {
    pvVar3 = _pthread_getspecific(DAT_103b88b88);
    uVar6 = uVar7 * 0x10 + 0x7f & 0xffffff80;
    if (*(int *)((long)pvVar3 + 0x10) < (int)uVar6) {
LAB_1007ac1c5:
      local_68 = FUN_1008137f0(pvVar3);
    }
    else {
      local_68 = *(long *)((long)pvVar3 + 0x18);
      uVar5 = (int)uVar6 + local_68;
      if (*(ulong *)((long)pvVar3 + 0x20) < uVar5) goto LAB_1007ac1c5;
      *(ulong *)((long)pvVar3 + 0x18) = uVar5;
    }
    uVar6 = *(uint *)(param_1 + 0x428);
  }
  local_6c = uVar7 | 0x80000000;
  local_98 = 0;
  local_90 = 0;
  local_8c = 0x80000000;
  local_88 = 0;
  local_80 = uVar6;
  local_78 = local_68;
  if (uVar6 != 0) {
    pvVar3 = _pthread_getspecific(DAT_103b88b88);
    uVar7 = uVar6 * 0x10 + 0x7f & 0xffffff80;
    if ((int)uVar7 <= *(int *)((long)pvVar3 + 0x10)) {
      local_88 = *(long *)((long)pvVar3 + 0x18);
      uVar5 = (int)uVar7 + local_88;
      if (uVar5 <= *(ulong *)((long)pvVar3 + 0x20)) {
        *(ulong *)((long)pvVar3 + 0x18) = uVar5;
        goto LAB_1007ac264;
      }
    }
    local_88 = FUN_1008137f0(pvVar3);
  }
LAB_1007ac264:
  local_8c = uVar6 | 0x80000000;
  local_a0 = param_2 + 0x44;
  local_98 = local_88;
  (**(code **)(**(long **)(param_1 + 0x88) + 0x70))
            (*(long **)(param_1 + 0x88),&local_a0,&local_58,1,&local_78,&local_98);
  if (0 < local_90 + local_70) {
    FUN_10087d430(&local_78,&local_98);
    FUN_10087d3e0(*(undefined8 *)(param_1 + 0x90),local_98,local_90);
    lVar4 = *(long *)(param_1 + 0xc0) + 0x10;
    if (*(long *)(param_1 + 0xc0) == 0) {
      lVar4 = 0;
    }
    FUN_10087d360(*(undefined8 *)(param_1 + 0x90),local_78,local_70,lVar4);
  }
  uVar7 = local_80;
  lVar4 = local_88;
  if (local_88 == local_98) {
    local_90 = 0;
  }
  pvVar3 = _pthread_getspecific(DAT_103b88b88);
  uVar7 = uVar7 * 0x10 + 0x7f & 0xffffff80;
  if (((*(int *)((long)pvVar3 + 0x10) < (int)uVar7) ||
      ((int)uVar7 + lVar4 != *(long *)((long)pvVar3 + 0x18))) ||
     (*(long *)((long)pvVar3 + 0x28) == lVar4)) {
    FUN_100813ba0(pvVar3,lVar4,uVar7);
  }
  else {
    *(long *)((long)pvVar3 + 0x18) = lVar4;
  }
  local_90 = 0;
  if (-1 < (int)local_8c) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_98,local_8c << 4);
  }
  uVar7 = local_60;
  lVar4 = local_68;
  local_98 = 0;
  local_8c = 0x80000000;
  if (local_68 == local_78) {
    local_70 = 0;
  }
  pvVar3 = _pthread_getspecific(DAT_103b88b88);
  uVar7 = uVar7 * 0x10 + 0x7f & 0xffffff80;
  if (((*(int *)((long)pvVar3 + 0x10) < (int)uVar7) ||
      ((int)uVar7 + lVar4 != *(long *)((long)pvVar3 + 0x18))) ||
     (*(long *)((long)pvVar3 + 0x28) == lVar4)) {
    FUN_100813ba0(pvVar3,lVar4,uVar7);
  }
  else {
    *(long *)((long)pvVar3 + 0x18) = lVar4;
  }
  local_70 = 0;
  if (-1 < (int)local_6c) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_78,local_6c << 4);
  }
  local_78 = 0;
  local_6c = 0x80000000;
  piVar1 = (int *)(param_1 + 0xe8);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 != 0) {
    return;
  }
LAB_1007ac422:
  if (*(char *)(param_1 + 0xf0) == '\0') {
    if (*(int *)(param_1 + 0xe0) != 0) {
      FUN_1007c1bc0(param_1);
    }
    if ((*(int *)(param_1 + 0x100) == 1) && (*(int *)(param_1 + 0xe4) != 0)) {
      FUN_1007c1be0(param_1);
    }
  }
  return;
}

