// hkpWorldOperationUtil::addEntityBP(hkpWorld*, hkpEntity*)  Linux 0x1279790

/* hkpWorldOperationUtil::addEntityBP(hkpWorld*, hkpEntity*) */

void hkpWorldOperationUtil::addEntityBP(hkpWorld *param_1,hkpEntity *param_2)

{
  hkLifoAllocator *phVar1;
  int iVar2;
  hkpTypedBroadPhaseHandlePair *extraout_RAX;
  hkpCollidableCollidableFilter *phVar3;
  uint uVar4;
  uint uVar5;
  undefined8 *in_FS_OFFSET;
  hkpEntity *local_60;
  hkpTypedBroadPhaseHandlePair *local_58;
  int local_50;
  uint local_4c;
  hkpTypedBroadPhaseHandlePair *local_48;
  uint local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  
  if (*(long *)(param_2 + 0x20) != 0) {
    uVar4 = *(uint *)(param_1 + 0x428);
    local_48 = (hkpTypedBroadPhaseHandlePair *)0x0;
    local_58 = (hkpTypedBroadPhaseHandlePair *)0x0;
    local_50 = 0;
    local_4c = 0x80000000;
    local_60 = param_2;
    local_40 = uVar4;
    if (uVar4 != 0) {
      uVar5 = uVar4 * 0x10 + 0x7f & 0xffffff80;
      phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
      local_48 = *(hkpTypedBroadPhaseHandlePair **)(phVar1 + 0x18);
      if ((*(int *)(phVar1 + 0x10) < (int)uVar5) ||
         (*(hkpTypedBroadPhaseHandlePair **)(phVar1 + 0x20) < local_48 + (int)uVar5)) {
        hkLifoAllocator::allocateFromNewSlab(phVar1,uVar5);
        local_48 = extraout_RAX;
      }
      else {
        *(hkpTypedBroadPhaseHandlePair **)(phVar1 + 0x18) = local_48 + (int)uVar5;
      }
    }
    local_4c = uVar4 | 0x80000000;
    local_58 = local_48;
    hkpEntityAabbUtil::entityBatchRecalcAabb(*(hkpCollisionInput **)(param_1 + 0xb8),&local_60,1);
    local_38 = *(undefined8 *)(local_60 + 0x50);
    local_30 = *(undefined8 *)(local_60 + 0x58);
    local_28 = *(undefined8 *)(local_60 + 0x60);
    local_20 = *(undefined8 *)(local_60 + 0x68);
    (**(code **)(**(long **)(param_1 + 0x88) + 0x38))
              (*(long **)(param_1 + 0x88),param_2 + 0x44,&local_38,&local_58,0);
    if (0 < local_50) {
      phVar3 = (hkpCollidableCollidableFilter *)0x0;
      if (*(long *)(param_1 + 0xc0) != 0) {
        phVar3 = (hkpCollidableCollidableFilter *)(*(long *)(param_1 + 0xc0) + 0x10);
      }
      hkpTypedBroadPhaseDispatcher::addPairs
                (*(hkpTypedBroadPhaseDispatcher **)(param_1 + 0x90),local_58,local_50,phVar3);
    }
    iVar2 = 0;
    if (local_58 != local_48) {
      iVar2 = local_50;
    }
    uVar4 = local_40 * 0x10 + 0x7f & 0xffffff80;
    phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
    if (((*(int *)(phVar1 + 0x10) < (int)uVar4) ||
        (*(hkpTypedBroadPhaseHandlePair **)(phVar1 + 0x18) != local_48 + (int)uVar4)) ||
       (local_48 == *(hkpTypedBroadPhaseHandlePair **)(phVar1 + 0x28))) {
      local_50 = iVar2;
      hkLifoAllocator::slowBlockFree(phVar1,local_48,uVar4);
    }
    else {
      *(hkpTypedBroadPhaseHandlePair **)(phVar1 + 0x18) = local_48;
    }
    local_50 = 0;
    if (-1 < (int)local_4c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_58,local_4c << 4);
    }
  }
  return;
}

