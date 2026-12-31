// hkpMultithreadedVehicleManager::stepVehiclesSynchronously(hkpWorld*, hkStepInfo const&, hkThreadPool*, hkJobQueue*, int)  macOS 0x1000244c0

void FUN_1000244c0(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined4 param_6)

{
  long *plVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  uint uVar6;
  long *local_50;
  int local_48;
  uint local_44;
  long *local_40;
  uint local_38;
  
  uVar4 = *(uint *)(param_1 + 0x18);
  local_50 = (long *)0x0;
  local_48 = 0;
  local_44 = 0x80000000;
  local_40 = (long *)0x0;
  local_38 = uVar4;
  if (uVar4 != 0) {
    pvVar2 = _pthread_getspecific(DAT_103b88b88);
    uVar6 = uVar4 * 8 + 0x7f & 0xffffff80;
    if ((int)uVar6 <= *(int *)((long)pvVar2 + 0x10)) {
      local_40 = *(long **)((long)pvVar2 + 0x18);
      uVar5 = (long)(int)uVar6 + (long)local_40;
      if (uVar5 <= *(ulong *)((long)pvVar2 + 0x20)) {
        *(ulong *)((long)pvVar2 + 0x18) = uVar5;
        goto LAB_10002454b;
      }
    }
    local_40 = (long *)FUN_1008137f0(pvVar2);
  }
LAB_10002454b:
  local_44 = uVar4 | 0x80000000;
  local_50 = local_40;
  FUN_100024fd0(param_1,&local_50);
  if (local_48 != 0) {
    iVar3 = 6;
    if (*(char *)(*(long *)(*local_50 + 0x78) + 0xd) != '\x02') {
      iVar3 = 0xc;
    }
    if (local_48 < iVar3) {
      FUN_100025070(&local_50,param_3);
    }
    else {
      FUN_100024650(&local_50,param_2,param_3,param_4,param_5,param_6);
    }
  }
  uVar4 = local_38;
  plVar1 = local_40;
  if (local_40 == local_50) {
    local_48 = 0;
  }
  pvVar2 = _pthread_getspecific(DAT_103b88b88);
  uVar4 = uVar4 * 8 + 0x7f & 0xffffff80;
  if (((*(int *)((long)pvVar2 + 0x10) < (int)uVar4) ||
      ((long)(int)uVar4 + (long)plVar1 != *(long *)((long)pvVar2 + 0x18))) ||
     (*(long **)((long)pvVar2 + 0x28) == plVar1)) {
    FUN_100813ba0(pvVar2,plVar1);
  }
  else {
    *(long **)((long)pvVar2 + 0x18) = plVar1;
  }
  local_48 = 0;
  if (-1 < (int)local_44) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_50,local_44 << 3);
  }
  return;
}

