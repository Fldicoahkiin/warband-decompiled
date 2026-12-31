// hkpWorldOperationUtil::addPhantomBP(hkpWorld*, hkpPhantom*)  Linux 0x1279970

/* hkpWorldOperationUtil::addPhantomBP(hkpWorld*, hkpPhantom*) */

void hkpWorldOperationUtil::addPhantomBP(hkpWorld *param_1,hkpPhantom *param_2)

{
  hkpPhantom hVar1;
  hkLifoAllocator *phVar2;
  int iVar3;
  hkpTypedBroadPhaseHandlePair *extraout_RAX;
  hkpCollidableCollidableFilter *phVar4;
  uint uVar5;
  uint uVar6;
  undefined8 *in_FS_OFFSET;
  hkpTypedBroadPhaseHandlePair *local_58;
  int local_50;
  uint local_4c;
  hkpTypedBroadPhaseHandlePair *local_48;
  uint local_40;
  hkAabb local_38 [32];
  
  local_48 = (hkpTypedBroadPhaseHandlePair *)0x0;
  uVar5 = *(uint *)(param_1 + 0x428);
  local_58 = (hkpTypedBroadPhaseHandlePair *)0x0;
  local_50 = 0;
  local_4c = 0x80000000;
  local_40 = uVar5;
  if (uVar5 != 0) {
    uVar6 = uVar5 * 0x10 + 0x7f & 0xffffff80;
    phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
    local_48 = *(hkpTypedBroadPhaseHandlePair **)(phVar2 + 0x18);
    if ((*(int *)(phVar2 + 0x10) < (int)uVar6) ||
       (*(hkpTypedBroadPhaseHandlePair **)(phVar2 + 0x20) < local_48 + (int)uVar6)) {
      hkLifoAllocator::allocateFromNewSlab(phVar2,uVar6);
      local_48 = extraout_RAX;
    }
    else {
      *(hkpTypedBroadPhaseHandlePair **)(phVar2 + 0x18) = local_48 + (int)uVar6;
    }
  }
  local_4c = uVar5 | 0x80000000;
  hVar1 = param_2[0x48];
  local_58 = local_48;
  (**(code **)(*(long *)param_2 + 0x48))(param_2,local_38);
  (**(code **)(**(long **)(param_1 + 0x88) + 0x40))
            (*(long **)(param_1 + 0x88),param_2 + 0x44,local_38,&local_58,hVar1 == (hkpPhantom)0x3);
  hkpPhantom::setBoundingVolumeData(param_2,local_38);
  if (local_50 != 0) {
    phVar4 = (hkpCollidableCollidableFilter *)0x0;
    if (*(long *)(param_1 + 0xc0) != 0) {
      phVar4 = (hkpCollidableCollidableFilter *)(*(long *)(param_1 + 0xc0) + 0x10);
    }
    hkpTypedBroadPhaseDispatcher::addPairs
              (*(hkpTypedBroadPhaseDispatcher **)(param_1 + 0x90),local_58,local_50,phVar4);
  }
  iVar3 = 0;
  if (local_58 != local_48) {
    iVar3 = local_50;
  }
  uVar5 = local_40 * 0x10 + 0x7f & 0xffffff80;
  phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar2 + 0x10) < (int)uVar5) ||
      (*(hkpTypedBroadPhaseHandlePair **)(phVar2 + 0x18) != local_48 + (int)uVar5)) ||
     (local_48 == *(hkpTypedBroadPhaseHandlePair **)(phVar2 + 0x28))) {
    local_50 = iVar3;
    hkLifoAllocator::slowBlockFree(phVar2,local_48,uVar5);
  }
  else {
    *(hkpTypedBroadPhaseHandlePair **)(phVar2 + 0x18) = local_48;
  }
  local_50 = 0;
  if (-1 < (int)local_4c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_58,local_4c << 4);
  }
  return;
}

