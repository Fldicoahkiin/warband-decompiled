// hkpVehicleCastBatchingManager::stepVehiclesSynchronously(hkpWorld*, hkStepInfo const&, hkThreadPool*, hkJobQueue*, int, hkArray<hkpVehicleInstance*, hkContainerHeapAllocator>&)  Linux 0x13406b0

/* hkpVehicleCastBatchingManager::stepVehiclesSynchronously(hkpWorld*, hkStepInfo const&,
   hkThreadPool*, hkJobQueue*, int, hkArray<hkpVehicleInstance*, hkContainerHeapAllocator>&) */

void __thiscall
hkpVehicleCastBatchingManager::stepVehiclesSynchronously
          (hkpVehicleCastBatchingManager *this,hkpWorld *param_1,hkStepInfo *param_2,
          hkThreadPool *param_3,hkJobQueue *param_4,int param_5,hkArray *param_6)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  ulong uVar4;
  void *extraout_RAX;
  hkSemaphore *this_00;
  void *pvVar5;
  hkLifoAllocator *phVar6;
  uint uVar7;
  undefined8 *in_FS_OFFSET;
  
  (**(code **)(*(long *)this + 0x48))(this,param_6);
  iVar2 = (**(code **)(*(long *)this + 0x50))(this,param_5,param_6);
  uVar7 = iVar2 + 0x7fU & 0xffffff80;
  phVar6 = *(hkLifoAllocator **)*in_FS_OFFSET;
  pvVar5 = *(void **)(phVar6 + 0x18);
  if ((*(int *)(phVar6 + 0x10) < (int)uVar7) ||
     (uVar4 = (long)(int)uVar7 + (long)pvVar5, *(ulong *)(phVar6 + 0x20) < uVar4)) {
    hkLifoAllocator::allocateFromNewSlab(phVar6,uVar7);
    phVar6 = *(hkLifoAllocator **)*in_FS_OFFSET;
    pvVar5 = extraout_RAX;
  }
  else {
    *(ulong *)(phVar6 + 0x18) = uVar4;
  }
  this_00 = (hkSemaphore *)(**(code **)(**(long **)(phVar6 + 0x58) + 0x10))();
  hkSemaphore::hkSemaphore(this_00,0,1000,0);
  pcVar1 = *(code **)(*(long *)this + 0x58);
  uVar3 = getStandardFilterSize(param_1);
  iVar2 = (*pcVar1)(this,param_1,uVar3,param_5,param_4,this_00,pvVar5,param_6);
  if (iVar2 != 0) {
    hkpWorld::lockReadOnly();
    (**(code **)(*(long *)param_3 + 0x28))(param_3,param_4,0xf);
    hkJobQueue::processAllJobs(param_4,false);
    (**(code **)(*(long *)param_3 + 0x40))(param_3);
    hkSemaphore::acquire(this_00);
    hkpWorld::unlockReadOnly();
  }
  if (this_00 != (hkSemaphore *)0x0) {
    hkSemaphore::~hkSemaphore(this_00);
    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this_00,0x68);
  }
  (**(code **)(*(long *)this + 0x60))(this,param_2,iVar2,pvVar5,param_6);
  phVar6 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar6 + 0x10) < (int)uVar7) ||
      (*(long *)(phVar6 + 0x18) != (long)(int)uVar7 + (long)pvVar5)) ||
     (pvVar5 == *(void **)(phVar6 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar6,pvVar5,uVar7);
    return;
  }
  *(void **)(phVar6 + 0x18) = pvVar5;
  return;
}

