// hkpWorldOperationUtil::addEntityBP(hkpWorld*, hkpEntity*)  macOS 0x1007ac470

void FUN_1007ac470(long param_1,long param_2)

{
  void *pvVar1;
  long lVar2;
  ulong uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  long local_40;
  int local_38;
  uint local_34;
  long local_30;
  uint local_28;
  long local_20;
  
  if (*(long *)(param_2 + 0x20) == 0) {
    return;
  }
  uVar4 = *(uint *)(param_1 + 0x428);
  local_40 = 0;
  local_38 = 0;
  local_34 = 0x80000000;
  local_30 = 0;
  local_28 = uVar4;
  local_20 = param_2;
  if (uVar4 != 0) {
    pvVar1 = _pthread_getspecific(DAT_103b88b88);
    uVar5 = uVar4 * 0x10 + 0x7f & 0xffffff80;
    if ((int)uVar5 <= *(int *)((long)pvVar1 + 0x10)) {
      local_30 = *(long *)((long)pvVar1 + 0x18);
      uVar3 = (int)uVar5 + local_30;
      if (uVar3 <= *(ulong *)((long)pvVar1 + 0x20)) {
        *(ulong *)((long)pvVar1 + 0x18) = uVar3;
        goto LAB_1007ac4f8;
      }
    }
    local_30 = FUN_1008137f0(pvVar1);
  }
LAB_1007ac4f8:
  local_34 = uVar4 | 0x80000000;
  local_40 = local_30;
  FUN_1007b0e30(*(undefined8 *)(param_1 + 0xb8),&local_20,1);
  local_68 = *(undefined4 *)(local_20 + 0x50);
  uStack_64 = *(undefined4 *)(local_20 + 0x54);
  uStack_60 = *(undefined4 *)(local_20 + 0x58);
  uStack_5c = *(undefined4 *)(local_20 + 0x5c);
  local_58 = *(undefined4 *)(local_20 + 0x60);
  uStack_54 = *(undefined4 *)(local_20 + 100);
  uStack_50 = *(undefined4 *)(local_20 + 0x68);
  uStack_4c = *(undefined4 *)(local_20 + 0x6c);
  (**(code **)(**(long **)(param_1 + 0x88) + 0x38))
            (*(long **)(param_1 + 0x88),param_2 + 0x44,&local_68,&local_40,0);
  if (0 < local_38) {
    lVar2 = *(long *)(param_1 + 0xc0) + 0x10;
    if (*(long *)(param_1 + 0xc0) == 0) {
      lVar2 = 0;
    }
    FUN_10087d360(*(undefined8 *)(param_1 + 0x90),local_40,local_38,lVar2);
  }
  uVar4 = local_28;
  lVar2 = local_30;
  if (local_30 == local_40) {
    local_38 = 0;
  }
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  uVar4 = uVar4 * 0x10 + 0x7f & 0xffffff80;
  if (((*(int *)((long)pvVar1 + 0x10) < (int)uVar4) ||
      ((int)uVar4 + lVar2 != *(long *)((long)pvVar1 + 0x18))) ||
     (*(long *)((long)pvVar1 + 0x28) == lVar2)) {
    FUN_100813ba0(pvVar1,lVar2,uVar4);
  }
  else {
    *(long *)((long)pvVar1 + 0x18) = lVar2;
  }
  local_38 = 0;
  if (-1 < (int)local_34) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_40,local_34 << 4);
  }
  return;
}

