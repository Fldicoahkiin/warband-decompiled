// hkpMultithreadedVehicleManager::stepVehiclesSynchronously(hkpWorld*, hkStepInfo const&, hkThreadPool*, hkJobQueue*, int)  Linux 0x1335440

/* hkpMultithreadedVehicleManager::stepVehiclesSynchronously(hkpWorld*, hkStepInfo const&,
   hkThreadPool*, hkJobQueue*, int) */

void __thiscall
hkpMultithreadedVehicleManager::stepVehiclesSynchronously
          (hkpMultithreadedVehicleManager *this,hkpWorld *param_1,hkStepInfo *param_2,
          hkThreadPool *param_3,hkJobQueue *param_4,int param_5)

{
  hkLifoAllocator *phVar1;
  int iVar2;
  void *extraout_RAX;
  uint uVar3;
  uint uVar4;
  undefined8 *in_FS_OFFSET;
  void *local_58;
  int local_50;
  uint local_4c;
  void *local_48;
  uint local_40;
  
  local_48 = (void *)0x0;
  uVar3 = *(uint *)(this + 0x18);
  local_58 = (void *)0x0;
  local_50 = 0;
  local_4c = 0x80000000;
  local_40 = uVar3;
  if (uVar3 != 0) {
    uVar4 = uVar3 * 8 + 0x7f & 0xffffff80;
    phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
    local_48 = *(void **)(phVar1 + 0x18);
    if ((*(int *)(phVar1 + 0x10) < (int)uVar4) ||
       (*(ulong *)(phVar1 + 0x20) < (ulong)((long)(int)uVar4 + (long)local_48))) {
      hkLifoAllocator::allocateFromNewSlab(phVar1,uVar4);
      local_48 = extraout_RAX;
    }
    else {
      *(long *)(phVar1 + 0x18) = (long)(int)uVar4 + (long)local_48;
    }
  }
  local_4c = uVar3 | 0x80000000;
  local_58 = local_48;
  hkpVehicleManager::getActiveVehicles((hkpVehicleManager *)this,(hkArray *)&local_58);
  if (local_50 != 0) {
    iVar2 = getMultithreadSpeedupThreshold((hkArray *)&local_58);
    if (local_50 < iVar2) {
      hkpVehicleManager::stepVehicleArray((hkArray *)&local_58,param_2);
    }
    else {
      stepVehicleArraySynchronously((hkArray *)&local_58,param_1,param_2,param_3,param_4,param_5);
    }
  }
  iVar2 = 0;
  if (local_58 != local_48) {
    iVar2 = local_50;
  }
  uVar3 = local_40 * 8 + 0x7f & 0xffffff80;
  phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar1 + 0x10) < (int)uVar3) ||
      (*(long *)(phVar1 + 0x18) != (long)(int)uVar3 + (long)local_48)) ||
     (local_48 == *(void **)(phVar1 + 0x28))) {
    local_50 = iVar2;
    hkLifoAllocator::slowBlockFree(phVar1,local_48,uVar3);
  }
  else {
    *(void **)(phVar1 + 0x18) = local_48;
  }
  local_50 = 0;
  if (-1 < (int)local_4c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_58,local_4c << 3);
  }
  return;
}

