// hkpWorldOperationUtil::removePhantomBP(hkpWorld*, hkpPhantom*)  macOS 0x1007acac0

void FUN_1007acac0(long param_1,long param_2)

{
  long lVar1;
  void *pvVar2;
  ulong uVar3;
  uint uVar4;
  uint uVar5;
  long local_38;
  int local_30;
  uint local_2c;
  long local_28;
  uint local_20;
  
  uVar4 = *(uint *)(param_1 + 0x428);
  local_38 = 0;
  local_30 = 0;
  local_2c = 0x80000000;
  local_28 = 0;
  local_20 = uVar4;
  if (uVar4 != 0) {
    pvVar2 = _pthread_getspecific(DAT_103b88b88);
    uVar5 = uVar4 * 0x10 + 0x7f & 0xffffff80;
    if ((int)uVar5 <= *(int *)((long)pvVar2 + 0x10)) {
      local_28 = *(long *)((long)pvVar2 + 0x18);
      uVar3 = (int)uVar5 + local_28;
      if (uVar3 <= *(ulong *)((long)pvVar2 + 0x20)) {
        *(ulong *)((long)pvVar2 + 0x18) = uVar3;
        goto LAB_1007acb37;
      }
    }
    local_28 = FUN_1008137f0(pvVar2);
  }
LAB_1007acb37:
  local_2c = uVar4 | 0x80000000;
  local_38 = local_28;
  (**(code **)(**(long **)(param_1 + 0x88) + 0x50))
            (*(long **)(param_1 + 0x88),param_2 + 0x44,&local_38);
  if (local_30 != 0) {
    FUN_10087d3e0(*(undefined8 *)(param_1 + 0x90),local_38);
  }
  uVar4 = local_20;
  lVar1 = local_28;
  if (local_28 == local_38) {
    local_30 = 0;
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
  local_30 = 0;
  if (-1 < (int)local_2c) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_38,local_2c << 4);
  }
  return;
}

