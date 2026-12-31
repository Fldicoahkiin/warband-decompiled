// hkpWorldOperationUtil::removeEntityBP(hkpWorld*, hkpEntity*)  Linux 0x1279d00

/* hkpWorldOperationUtil::removeEntityBP(hkpWorld*, hkpEntity*) */

void hkpWorldOperationUtil::removeEntityBP(hkpWorld *param_1,hkpEntity *param_2)

{
  hkLifoAllocator *phVar1;
  int iVar2;
  hkpTypedBroadPhaseHandlePair *extraout_RAX;
  uint uVar3;
  uint uVar4;
  undefined8 *in_FS_OFFSET;
  hkpEntity *local_40;
  hkpTypedBroadPhaseHandlePair *local_38;
  int local_30;
  uint local_2c;
  hkpTypedBroadPhaseHandlePair *local_28;
  uint local_20;
  
  if (*(long *)(param_2 + 0x20) != 0) {
    local_40 = param_2;
    (**(code **)(**(long **)(param_1 + 0x10) + 0x70))
              (*(long **)(param_1 + 0x10),&local_40,1,param_1,1);
    uVar3 = *(uint *)(param_1 + 0x428);
    local_28 = (hkpTypedBroadPhaseHandlePair *)0x0;
    local_38 = (hkpTypedBroadPhaseHandlePair *)0x0;
    local_30 = 0;
    local_2c = 0x80000000;
    local_20 = uVar3;
    if (uVar3 != 0) {
      uVar4 = uVar3 * 0x10 + 0x7f & 0xffffff80;
      phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
      local_28 = *(hkpTypedBroadPhaseHandlePair **)(phVar1 + 0x18);
      if ((*(int *)(phVar1 + 0x10) < (int)uVar4) ||
         (*(hkpTypedBroadPhaseHandlePair **)(phVar1 + 0x20) < local_28 + (int)uVar4)) {
        hkLifoAllocator::allocateFromNewSlab(phVar1,uVar4);
        local_28 = extraout_RAX;
      }
      else {
        *(hkpTypedBroadPhaseHandlePair **)(phVar1 + 0x18) = local_28 + (int)uVar4;
      }
    }
    local_2c = uVar3 | 0x80000000;
    local_38 = local_28;
    (**(code **)(**(long **)(param_1 + 0x88) + 0x50))
              (*(long **)(param_1 + 0x88),param_2 + 0x44,&local_38);
    if (0 < local_30) {
      hkpTypedBroadPhaseDispatcher::removePairs
                (*(hkpTypedBroadPhaseDispatcher **)(param_1 + 0x90),local_38,local_30);
    }
    iVar2 = 0;
    if (local_38 != local_28) {
      iVar2 = local_30;
    }
    uVar3 = local_20 * 0x10 + 0x7f & 0xffffff80;
    phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
    if (((*(int *)(phVar1 + 0x10) < (int)uVar3) ||
        (*(hkpTypedBroadPhaseHandlePair **)(phVar1 + 0x18) != local_28 + (int)uVar3)) ||
       (local_28 == *(hkpTypedBroadPhaseHandlePair **)(phVar1 + 0x28))) {
      local_30 = iVar2;
      hkLifoAllocator::slowBlockFree(phVar1,local_28,uVar3);
    }
    else {
      *(hkpTypedBroadPhaseHandlePair **)(phVar1 + 0x18) = local_28;
    }
    local_30 = 0;
    if (-1 < (int)local_2c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_38,local_2c << 4);
    }
  }
  return;
}

