// hkpVehicleManager::stepVehicles(hkStepInfo const&)  macOS 0x100024df0

void FUN_100024df0(long param_1,undefined8 param_2)

{
  long lVar1;
  char cVar2;
  void *pvVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  uint uVar7;
  long local_50;
  uint local_48;
  uint uStack_44;
  long local_40;
  uint local_38;
  
  uVar4 = *(uint *)(param_1 + 0x18);
  local_50 = 0;
  local_48 = 0;
  uStack_44 = 0x80000000;
  local_38 = uVar4;
  if (uVar4 == 0) {
    local_50 = 0;
    uStack_44 = 0x80000000;
    local_40 = 0;
    goto LAB_100024f31;
  }
  pvVar3 = _pthread_getspecific(DAT_103b88b88);
  uVar7 = uVar4 * 8 + 0x7f & 0xffffff80;
  if (*(int *)((long)pvVar3 + 0x10) < (int)uVar7) {
LAB_100024e5d:
    local_40 = FUN_1008137f0(pvVar3);
  }
  else {
    local_40 = *(long *)((long)pvVar3 + 0x18);
    uVar5 = (int)uVar7 + local_40;
    if (*(ulong *)((long)pvVar3 + 0x20) < uVar5) goto LAB_100024e5d;
    *(ulong *)((long)pvVar3 + 0x18) = uVar5;
  }
  uStack_44 = uVar4 | 0x80000000;
  local_50 = local_40;
  if (0 < *(int *)(param_1 + 0x18)) {
    lVar6 = 0;
    do {
      lVar1 = *(long *)(*(long *)(param_1 + 0x10) + lVar6 * 8);
      cVar2 = FUN_1007c2f70(*(undefined8 *)(lVar1 + 0x30));
      if (cVar2 != '\0') {
        if (local_48 == (uStack_44 & 0x3fffffff)) {
          FUN_1007fb310(&DAT_103b87f60,&local_50,8);
        }
        *(long *)(local_50 + (long)(int)local_48 * 8) = lVar1;
        local_48 = local_48 + 1;
      }
      lVar6 = lVar6 + 1;
    } while ((int)lVar6 < *(int *)(param_1 + 0x18));
  }
LAB_100024f31:
  if (local_48 != 0) {
    FUN_100025070(&local_50,param_2);
  }
  uVar4 = local_38;
  lVar6 = local_40;
  if (local_40 == local_50) {
    local_48 = 0;
  }
  pvVar3 = _pthread_getspecific(DAT_103b88b88);
  uVar4 = uVar4 * 8 + 0x7f & 0xffffff80;
  if (((*(int *)((long)pvVar3 + 0x10) < (int)uVar4) ||
      ((int)uVar4 + lVar6 != *(long *)((long)pvVar3 + 0x18))) ||
     (*(long *)((long)pvVar3 + 0x28) == lVar6)) {
    FUN_100813ba0(pvVar3,lVar6);
  }
  else {
    *(long *)((long)pvVar3 + 0x18) = lVar6;
  }
  local_48 = 0;
  if (-1 < (int)uStack_44) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_50,uStack_44 << 3);
  }
  return;
}

