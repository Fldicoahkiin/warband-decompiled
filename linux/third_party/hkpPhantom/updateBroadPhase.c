// hkpPhantom::updateBroadPhase(hkAabb const&)  Linux 0x12934a0

/* hkpPhantom::updateBroadPhase(hkAabb const&) */

void __thiscall hkpPhantom::updateBroadPhase(hkpPhantom *this,hkAabb *param_1)

{
  hkpWorld *phVar1;
  hkpWorld *this_00;
  hkLifoAllocator *phVar2;
  undefined4 uVar3;
  hkpTypedBroadPhaseHandlePair *extraout_RAX;
  hkpTypedBroadPhaseHandlePair *extraout_RAX_00;
  hkpCollidableCollidableFilter *phVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  hkpBroadPhase *this_01;
  int iVar8;
  undefined8 *in_FS_OFFSET;
  hkpPhantom *local_78 [2];
  hkpTypedBroadPhaseHandlePair *local_68;
  int local_60;
  uint local_5c;
  hkpTypedBroadPhaseHandlePair *local_58;
  uint local_50;
  hkpTypedBroadPhaseHandlePair *local_48;
  undefined8 local_40;
  hkpTypedBroadPhaseHandlePair *local_38;
  int local_30;
  
  phVar1 = *(hkpWorld **)(this + 0x10);
  if (phVar1 != (hkpWorld *)0x0) {
    if (*(int *)(phVar1 + 0xec) + *(int *)(phVar1 + 0xe8) != 0) {
      local_48 = (hkpTypedBroadPhaseHandlePair *)CONCAT71(local_48._1_7_,0x12);
      local_40 = this;
      local_38 = (hkpTypedBroadPhaseHandlePair *)param_1;
      hkpWorld::queueOperation(phVar1,(BaseOperation *)&local_48);
      return;
    }
    local_60 = 0;
    *(int *)(phVar1 + 0xe8) = *(int *)(phVar1 + 0xe8) + 1;
    lVar5 = *(long *)(this + 0x10);
    local_5c = 0x80000000;
    local_68 = (hkpTypedBroadPhaseHandlePair *)0x0;
    uVar6 = *(uint *)(lVar5 + 0x42c);
    local_50 = uVar6;
    if (uVar6 == 0) {
      local_68 = (hkpTypedBroadPhaseHandlePair *)0x0;
      iVar8 = 0;
      local_38 = (hkpTypedBroadPhaseHandlePair *)0x0;
      local_5c = 0x80000000;
      local_58 = (hkpTypedBroadPhaseHandlePair *)0x0;
      local_40 = (hkpPhantom *)0x0;
      local_30 = 0;
    }
    else {
      uVar7 = uVar6 * 0x10 + 0x7f & 0xffffff80;
      phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
      local_58 = *(hkpTypedBroadPhaseHandlePair **)(phVar2 + 0x18);
      if ((*(int *)(phVar2 + 0x10) < (int)uVar7) ||
         (*(hkpTypedBroadPhaseHandlePair **)(phVar2 + 0x20) < local_58 + (int)uVar7)) {
        hkLifoAllocator::allocateFromNewSlab(phVar2,uVar7);
        local_58 = extraout_RAX;
      }
      else {
        *(hkpTypedBroadPhaseHandlePair **)(phVar2 + 0x18) = local_58 + (int)uVar7;
      }
      lVar5 = *(long *)(this + 0x10);
      local_5c = uVar6 | 0x80000000;
      iVar8 = *(int *)(lVar5 + 0x42c);
      local_48 = (hkpTypedBroadPhaseHandlePair *)0x0;
      local_40 = (hkpPhantom *)0x8000000000000000;
      local_68 = local_58;
      local_30 = iVar8;
      if (iVar8 == 0) {
        local_38 = (hkpTypedBroadPhaseHandlePair *)0x0;
      }
      else {
        uVar6 = iVar8 * 0x10 + 0x7fU & 0xffffff80;
        phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
        local_38 = *(hkpTypedBroadPhaseHandlePair **)(phVar2 + 0x18);
        if ((*(int *)(phVar2 + 0x10) < (int)uVar6) ||
           (*(hkpTypedBroadPhaseHandlePair **)(phVar2 + 0x20) < local_38 + (int)uVar6)) {
          hkLifoAllocator::allocateFromNewSlab(phVar2,uVar6);
          local_38 = extraout_RAX_00;
        }
        else {
          *(hkpTypedBroadPhaseHandlePair **)(phVar2 + 0x18) = local_38 + (int)uVar6;
        }
        lVar5 = *(long *)(this + 0x10);
      }
    }
    local_78[0] = this + 0x44;
    local_40 = (hkpPhantom *)(CONCAT44(iVar8,(int)local_40) | 0x8000000000000000);
    this_01 = *(hkpBroadPhase **)(lVar5 + 0x88);
    local_48 = local_38;
    if (*(long *)(this_01 + 0x20) != 0) {
      hkpBroadPhase::lockImplementation(this_01);
      this_01 = *(hkpBroadPhase **)(*(long *)(this + 0x10) + 0x88);
    }
    (**(code **)(*(long *)this_01 + 0x68))(this_01,local_78,param_1,1,&local_68,&local_48);
    if ((local_60 != 0) || ((int)local_40 != 0)) {
      hkpTypedBroadPhaseDispatcher::removeDuplicates((hkArray *)&local_68,(hkArray *)&local_48);
      hkpTypedBroadPhaseDispatcher::removePairs
                (*(hkpTypedBroadPhaseDispatcher **)(*(long *)(this + 0x10) + 0x90),local_48,
                 (int)local_40);
      lVar5 = *(long *)(*(long *)(this + 0x10) + 0xc0);
      phVar4 = (hkpCollidableCollidableFilter *)0x0;
      if (lVar5 != 0) {
        phVar4 = (hkpCollidableCollidableFilter *)(lVar5 + 0x10);
      }
      hkpTypedBroadPhaseDispatcher::addPairs
                (*(hkpTypedBroadPhaseDispatcher **)(*(long *)(this + 0x10) + 0x90),local_68,local_60
                 ,phVar4);
      removeNullOverlapListeners(this);
    }
    if (*(long *)(*(hkpBroadPhase **)(*(long *)(this + 0x10) + 0x88) + 0x20) != 0) {
      hkpBroadPhase::unlockImplementation(*(hkpBroadPhase **)(*(long *)(this + 0x10) + 0x88));
    }
    setBoundingVolumeData(this,param_1);
    this_00 = *(hkpWorld **)(this + 0x10);
    phVar1 = this_00 + 0xe8;
    *(int *)phVar1 = *(int *)phVar1 + -1;
    if ((*(int *)phVar1 == 0) && (this_00[0xf0] == (hkpWorld)0x0)) {
      if (*(int *)(this_00 + 0xe0) != 0) {
        hkpWorld::internal_executePendingOperations(this_00);
      }
      if ((*(int *)(this_00 + 0x100) == 1) && (*(int *)(this_00 + 0xe4) != 0)) {
        hkpWorld::internal_executePendingBodyOperations(this_00);
      }
    }
    uVar3 = 0;
    if (local_48 != local_38) {
      uVar3 = (int)local_40;
    }
    uVar6 = local_30 * 0x10 + 0x7fU & 0xffffff80;
    phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
    if (((*(int *)(phVar2 + 0x10) < (int)uVar6) ||
        (*(hkpTypedBroadPhaseHandlePair **)(phVar2 + 0x18) != local_38 + (int)uVar6)) ||
       (local_38 == *(hkpTypedBroadPhaseHandlePair **)(phVar2 + 0x28))) {
      local_40._0_4_ = uVar3;
      hkLifoAllocator::slowBlockFree(phVar2,local_38,uVar6);
    }
    else {
      *(hkpTypedBroadPhaseHandlePair **)(phVar2 + 0x18) = local_38;
    }
    uVar6 = local_40._4_4_;
    local_40 = (hkpPhantom *)((ulong)local_40._4_4_ << 0x20);
    if (-1 < (int)uVar6) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_48,uVar6 << 4);
    }
    local_40 = (hkpPhantom *)CONCAT44(0x80000000,(int)local_40);
    local_48 = (hkpTypedBroadPhaseHandlePair *)0x0;
    iVar8 = 0;
    if (local_68 != local_58) {
      iVar8 = local_60;
    }
    uVar6 = local_50 * 0x10 + 0x7f & 0xffffff80;
    phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
    if (((*(int *)(phVar2 + 0x10) < (int)uVar6) ||
        (*(hkpTypedBroadPhaseHandlePair **)(phVar2 + 0x18) != local_58 + (int)uVar6)) ||
       (local_58 == *(hkpTypedBroadPhaseHandlePair **)(phVar2 + 0x28))) {
      local_60 = iVar8;
      hkLifoAllocator::slowBlockFree(phVar2,local_58,uVar6);
    }
    else {
      *(hkpTypedBroadPhaseHandlePair **)(phVar2 + 0x18) = local_58;
    }
    local_60 = 0;
    if (-1 < (int)local_5c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_68,local_5c << 4);
    }
  }
  return;
}

