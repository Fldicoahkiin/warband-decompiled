// hkpMultithreadedVehicleManager::stepVehicleArraySynchronously(hkArray<hkpVehicleInstance*, hkContainerHeapAllocator>&, hkpWorld*, hkStepInfo const&, hkThreadPool*, hkJobQueue*, int)  Linux 0x1335290

/* hkpMultithreadedVehicleManager::stepVehicleArraySynchronously(hkArray<hkpVehicleInstance*,
   hkContainerHeapAllocator>&, hkpWorld*, hkStepInfo const&, hkThreadPool*, hkJobQueue*, int) */

void hkpMultithreadedVehicleManager::stepVehicleArraySynchronously
               (hkArray *param_1,hkpWorld *param_2,hkStepInfo *param_3,hkThreadPool *param_4,
               hkJobQueue *param_5,int param_6)

{
  hkLifoAllocator *phVar1;
  int iVar2;
  ulong uVar3;
  void *extraout_RAX;
  void *pvVar4;
  uint uVar5;
  undefined8 *in_FS_OFFSET;
  
  iVar2 = getBufferSize(param_1);
  uVar5 = iVar2 + 0x7fU & 0xffffff80;
  phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
  pvVar4 = *(void **)(phVar1 + 0x18);
  if ((*(int *)(phVar1 + 0x10) < (int)uVar5) ||
     (uVar3 = (long)(int)uVar5 + (long)pvVar4, *(ulong *)(phVar1 + 0x20) < uVar3)) {
    hkLifoAllocator::allocateFromNewSlab(phVar1,uVar5);
    pvVar4 = extraout_RAX;
  }
  else {
    *(ulong *)(phVar1 + 0x18) = uVar3;
  }
  updateBeforeCollisionDetection(param_1);
  iVar2 = buildAndAddJobs(param_1,param_2,param_3,param_6,param_5,pvVar4);
  if (iVar2 != 0) {
    hkpWorld::lockReadOnly();
    (**(code **)(*(long *)param_4 + 0x28))(param_4,param_5,0xf);
    hkJobQueue::processAllJobs(param_5,true);
    (**(code **)(*(long *)param_4 + 0x40))(param_4);
    hkpWorld::unlockReadOnly();
    stepVehiclesUsingJobResults(param_1,param_3,pvVar4);
  }
  phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar1 + 0x10) < (int)uVar5) ||
      (*(long *)(phVar1 + 0x18) != (long)(int)uVar5 + (long)pvVar4)) ||
     (pvVar4 == *(void **)(phVar1 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar1,pvVar4,uVar5);
    return;
  }
  *(void **)(phVar1 + 0x18) = pvVar4;
  return;
}

