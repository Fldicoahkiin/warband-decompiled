// hkpWorldOperationUtil::removeEntityBP(hkpWorld*, hkpEntity*)  macOS 0x1007ac930

void FUN_1007ac930(long param_1,long param_2)

{
  long lVar1;
  void *pvVar2;
  ulong uVar3;
  uint uVar4;
  uint uVar5;
  long local_40;
  int local_38;
  uint local_34;
  long local_30;
  uint local_28;
  long local_20;
  
  if (*(long *)(param_2 + 0x20) == 0) {
    return;
  }
  local_20 = param_2;
  (**(code **)(**(long **)(param_1 + 0x10) + 0x70))
            (*(long **)(param_1 + 0x10),&local_20,1,param_1,1);
  uVar4 = *(uint *)(param_1 + 0x428);
  local_40 = 0;
  local_38 = 0;
  local_34 = 0x80000000;
  local_30 = 0;
  local_28 = uVar4;
  if (uVar4 != 0) {
    pvVar2 = _pthread_getspecific(DAT_103b88b88);
    uVar5 = uVar4 * 0x10 + 0x7f & 0xffffff80;
    if ((int)uVar5 <= *(int *)((long)pvVar2 + 0x10)) {
      local_30 = *(long *)((long)pvVar2 + 0x18);
      uVar3 = (int)uVar5 + local_30;
      if (uVar3 <= *(ulong *)((long)pvVar2 + 0x20)) {
        *(ulong *)((long)pvVar2 + 0x18) = uVar3;
        goto LAB_1007ac9d5;
      }
    }
    local_30 = FUN_1008137f0(pvVar2);
  }
LAB_1007ac9d5:
  local_34 = uVar4 | 0x80000000;
  local_40 = local_30;
  (**(code **)(**(long **)(param_1 + 0x88) + 0x50))
            (*(long **)(param_1 + 0x88),param_2 + 0x44,&local_40);
  if (0 < local_38) {
    FUN_10087d3e0(*(undefined8 *)(param_1 + 0x90),local_40);
  }
  uVar4 = local_28;
  lVar1 = local_30;
  if (local_30 == local_40) {
    local_38 = 0;
  }
  pvVar2 = _pthread_getspecific(DAT_103b88b88);
  uVar4 = uVar4 * 0x10 + 0x7f & 0xffffff80;
  if (((*(int *)((long)pvVar2 + 0x10) < (int)uVar4) ||
      ((int)uVar4 + lVar1 != *(long *)((long)pvVar2 + 0x18))) ||
     (*(long *)((long)pvVar2 + 0x28) == lVar1)) {
    FUN_100813ba0(pvVar2,lVar1,uVar4);
  }
  else {
    *(long *)((long)pvVar2 + 0x18) = lVar1;
  }
  local_38 = 0;
  if (-1 < (int)local_34) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_40,local_34 << 4);
  }
  return;
}

