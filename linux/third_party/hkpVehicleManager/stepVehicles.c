// hkpVehicleManager::stepVehicles(hkStepInfo const&)  Linux 0x133de60

/* hkpVehicleManager::stepVehicles(hkStepInfo const&) */

void __thiscall hkpVehicleManager::stepVehicles(hkpVehicleManager *this,hkStepInfo *param_1)

{
  hkLifoAllocator *phVar1;
  int iVar2;
  void *extraout_RAX;
  uint uVar3;
  uint uVar4;
  undefined8 *in_FS_OFFSET;
  void *local_38;
  int local_30;
  uint local_2c;
  void *local_28;
  uint local_20;
  
  local_28 = (void *)0x0;
  uVar3 = *(uint *)(this + 0x18);
  local_38 = (void *)0x0;
  local_30 = 0;
  local_2c = 0x80000000;
  local_20 = uVar3;
  if (uVar3 != 0) {
    uVar4 = uVar3 * 8 + 0x7f & 0xffffff80;
    phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
    local_28 = *(void **)(phVar1 + 0x18);
    if ((*(int *)(phVar1 + 0x10) < (int)uVar4) ||
       (*(ulong *)(phVar1 + 0x20) < (ulong)((long)(int)uVar4 + (long)local_28))) {
      hkLifoAllocator::allocateFromNewSlab(phVar1,uVar4);
      local_28 = extraout_RAX;
    }
    else {
      *(long *)(phVar1 + 0x18) = (long)(int)uVar4 + (long)local_28;
    }
  }
  local_2c = uVar3 | 0x80000000;
  local_38 = local_28;
  getActiveVehicles(this,(hkArray *)&local_38);
  if (local_30 != 0) {
    stepVehicleArray((hkArray *)&local_38,param_1);
  }
  iVar2 = 0;
  if (local_38 != local_28) {
    iVar2 = local_30;
  }
  uVar3 = local_20 * 8 + 0x7f & 0xffffff80;
  phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar1 + 0x10) < (int)uVar3) ||
      (*(long *)(phVar1 + 0x18) != (long)(int)uVar3 + (long)local_28)) ||
     (local_28 == *(void **)(phVar1 + 0x28))) {
    local_30 = iVar2;
    hkLifoAllocator::slowBlockFree(phVar1,local_28,uVar3);
  }
  else {
    *(void **)(phVar1 + 0x18) = local_28;
  }
  local_30 = 0;
  if (-1 < (int)local_2c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_38,local_2c << 3);
  }
  return;
}

