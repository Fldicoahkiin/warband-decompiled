// hkpWorld::addPhantomBatch(hkpPhantom* const*, int)  Linux 0x126d6c0

/* hkpWorld::addPhantomBatch(hkpPhantom* const*, int) */

void __thiscall hkpWorld::addPhantomBatch(hkpWorld *this,hkpPhantom **param_1,int param_2)

{
  hkpWorld *phVar1;
  hkpPhantom *this_00;
  undefined4 uVar2;
  int iVar3;
  void *extraout_RAX;
  void *extraout_RAX_00;
  undefined8 uVar4;
  hkpTypedBroadPhaseHandlePair *extraout_RAX_01;
  hkpCollidableCollidableFilter *phVar5;
  uint uVar6;
  hkLifoAllocator *phVar7;
  uint uVar8;
  long lVar9;
  undefined8 *in_FS_OFFSET;
  bool bVar10;
  void *local_98;
  int local_90;
  uint local_8c;
  void *local_88;
  int local_80;
  void *local_78;
  int local_70;
  uint local_6c;
  void *local_68;
  int local_60;
  hkpTypedBroadPhaseHandlePair *local_58;
  undefined8 local_50;
  hkpTypedBroadPhaseHandlePair *local_48;
  int local_40;
  
  if (0 < param_2) {
    if (*(int *)(this + 0xec) + *(int *)(this + 0xe8) != 0) {
      local_48 = (hkpTypedBroadPhaseHandlePair *)CONCAT62(local_48._2_6_,(short)param_2);
      local_58 = (hkpTypedBroadPhaseHandlePair *)CONCAT71(local_58._1_7_,0x10);
      local_50 = param_1;
      queueOperation(this,(BaseOperation *)&local_58);
      return;
    }
    local_90 = 0;
    *(int *)(this + 0xe8) = *(int *)(this + 0xe8) + 1;
    local_98 = (void *)0x0;
    local_8c = 0x80000000;
    uVar6 = param_2 * 8 + 0x7fU & 0xffffff80;
    phVar7 = *(hkLifoAllocator **)*in_FS_OFFSET;
    local_88 = *(void **)(phVar7 + 0x18);
    local_80 = param_2;
    if ((*(int *)(phVar7 + 0x10) < (int)uVar6) ||
       (*(ulong *)(phVar7 + 0x20) < (ulong)((long)(int)uVar6 + (long)local_88))) {
      hkLifoAllocator::allocateFromNewSlab(phVar7,uVar6);
      phVar7 = *(hkLifoAllocator **)*in_FS_OFFSET;
      local_88 = extraout_RAX;
    }
    else {
      *(long *)(phVar7 + 0x18) = (long)(int)uVar6 + (long)local_88;
    }
    uVar8 = param_2 | 0x80000000;
    local_68 = *(void **)(phVar7 + 0x18);
    uVar6 = param_2 * 0x20 + 0x7fU & 0xffffff80;
    local_70 = 0;
    local_78 = (void *)0x0;
    local_6c = 0x80000000;
    local_98 = local_88;
    local_8c = uVar8;
    local_60 = param_2;
    if ((*(int *)(phVar7 + 0x10) < (int)uVar6) ||
       (*(ulong *)(phVar7 + 0x20) < (ulong)((long)(int)uVar6 + (long)local_68))) {
      hkLifoAllocator::allocateFromNewSlab(phVar7,uVar6);
      local_68 = extraout_RAX_00;
    }
    else {
      *(long *)(phVar7 + 0x18) = (long)(int)uVar6 + (long)local_68;
    }
    lVar9 = 0;
    local_90 = param_2;
    local_78 = local_68;
    local_70 = param_2;
    local_6c = uVar8;
    do {
      this_00 = *(hkpPhantom **)((long)param_1 + lVar9);
      if (*(long *)(this_00 + 0x30) == 0) {
        uVar4 = (**(code **)(*(long *)this_00 + 0x38))(this_00);
        *(undefined8 *)(this_00 + 0x30) = uVar4;
      }
      *(hkpWorld **)(this_00 + 0x10) = this;
      *(hkpPhantom **)((long)local_98 + lVar9) = this_00 + 0x44;
      (**(code **)(*(long *)this_00 + 0x48))(this_00,(void *)((long)local_78 + lVar9 * 4));
      hkpPhantom::setBoundingVolumeData(this_00,(hkAabb *)((long)local_78 + lVar9 * 4));
      if (*(short *)(this_00 + 10) != 0) {
        do {
          uVar6 = *(uint *)(this_00 + 8);
          LOCK();
          bVar10 = uVar6 == *(uint *)(this_00 + 8);
          if (bVar10) {
            *(uint *)(this_00 + 8) = uVar6 + 1 & 0xffff | uVar6 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar10);
      }
      uVar6 = *(uint *)(this + 400);
      if (uVar6 == (*(uint *)(this + 0x194) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x188,8);
        uVar6 = *(uint *)(this + 400);
      }
      lVar9 = lVar9 + 8;
      *(hkpPhantom **)(*(long *)(this + 0x188) + (long)(int)uVar6 * 8) = this_00;
      *(int *)(this + 400) = *(int *)(this + 400) + 1;
      hkpWorldCallbackUtil::firePhantomAdded(this,this_00);
      hkpPhantom::firePhantomAdded(this_00);
    } while (lVar9 != (ulong)(param_2 - 1) * 8 + 8);
    iVar3 = *(int *)(this + 0x428);
    local_48 = (hkpTypedBroadPhaseHandlePair *)0x0;
    local_58 = (hkpTypedBroadPhaseHandlePair *)0x0;
    local_50 = (hkpPhantom **)0x8000000000000000;
    local_40 = iVar3;
    if (iVar3 != 0) {
      uVar6 = iVar3 * 0x10 + 0x7fU & 0xffffff80;
      phVar7 = *(hkLifoAllocator **)*in_FS_OFFSET;
      local_48 = *(hkpTypedBroadPhaseHandlePair **)(phVar7 + 0x18);
      if ((*(int *)(phVar7 + 0x10) < (int)uVar6) ||
         (*(hkpTypedBroadPhaseHandlePair **)(phVar7 + 0x20) < local_48 + (int)uVar6)) {
        hkLifoAllocator::allocateFromNewSlab(phVar7,uVar6);
        local_48 = extraout_RAX_01;
      }
      else {
        *(hkpTypedBroadPhaseHandlePair **)(phVar7 + 0x18) = local_48 + (int)uVar6;
      }
    }
    local_50 = (hkpPhantom **)(CONCAT44(iVar3,(int)local_50) | 0x8000000000000000);
    local_58 = local_48;
    (**(code **)(**(long **)(this + 0x88) + 0x48))(*(long **)(this + 0x88),&local_98,&local_78);
    phVar5 = (hkpCollidableCollidableFilter *)0x0;
    if (*(long *)(this + 0xc0) != 0) {
      phVar5 = (hkpCollidableCollidableFilter *)(*(long *)(this + 0xc0) + 0x10);
    }
    hkpTypedBroadPhaseDispatcher::addPairs
              (*(hkpTypedBroadPhaseDispatcher **)(this + 0x90),local_58,(int)local_50,phVar5);
    phVar1 = this + 0xe8;
    *(int *)phVar1 = *(int *)phVar1 + -1;
    if ((*(int *)phVar1 == 0) && (this[0xf0] == (hkpWorld)0x0)) {
      if (*(int *)(this + 0xe0) != 0) {
        internal_executePendingOperations(this);
      }
      if ((*(int *)(this + 0x100) == 1) && (*(int *)(this + 0xe4) != 0)) {
        internal_executePendingBodyOperations(this);
      }
    }
    uVar2 = 0;
    if (local_58 != local_48) {
      uVar2 = (int)local_50;
    }
    uVar6 = local_40 * 0x10 + 0x7fU & 0xffffff80;
    phVar7 = *(hkLifoAllocator **)*in_FS_OFFSET;
    if (((*(int *)(phVar7 + 0x10) < (int)uVar6) ||
        (*(hkpTypedBroadPhaseHandlePair **)(phVar7 + 0x18) != local_48 + (int)uVar6)) ||
       (local_48 == *(hkpTypedBroadPhaseHandlePair **)(phVar7 + 0x28))) {
      local_50._0_4_ = uVar2;
      hkLifoAllocator::slowBlockFree(phVar7,local_48,uVar6);
    }
    else {
      *(hkpTypedBroadPhaseHandlePair **)(phVar7 + 0x18) = local_48;
    }
    uVar6 = local_50._4_4_;
    local_50 = (hkpPhantom **)((ulong)local_50._4_4_ << 0x20);
    if (-1 < (int)uVar6) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_58,uVar6 << 4);
    }
    local_50 = (hkpPhantom **)CONCAT44(0x80000000,(int)local_50);
    local_58 = (hkpTypedBroadPhaseHandlePair *)0x0;
    iVar3 = 0;
    if (local_78 != local_68) {
      iVar3 = local_70;
    }
    uVar6 = local_60 * 0x20 + 0x7fU & 0xffffff80;
    phVar7 = *(hkLifoAllocator **)*in_FS_OFFSET;
    if (((*(int *)(phVar7 + 0x10) < (int)uVar6) ||
        (*(long *)(phVar7 + 0x18) != (long)(int)uVar6 + (long)local_68)) ||
       (local_68 == *(void **)(phVar7 + 0x28))) {
      local_70 = iVar3;
      hkLifoAllocator::slowBlockFree(phVar7,local_68,uVar6);
    }
    else {
      *(void **)(phVar7 + 0x18) = local_68;
    }
    local_70 = 0;
    if (-1 < (int)local_6c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_78,local_6c << 5);
    }
    local_6c = 0x80000000;
    local_78 = (void *)0x0;
    iVar3 = 0;
    if (local_98 != local_88) {
      iVar3 = local_90;
    }
    uVar6 = local_80 * 8 + 0x7fU & 0xffffff80;
    phVar7 = *(hkLifoAllocator **)*in_FS_OFFSET;
    if (((*(int *)(phVar7 + 0x10) < (int)uVar6) ||
        (*(long *)(phVar7 + 0x18) != (long)(int)uVar6 + (long)local_88)) ||
       (local_88 == *(void **)(phVar7 + 0x28))) {
      local_90 = iVar3;
      hkLifoAllocator::slowBlockFree(phVar7,local_88,uVar6);
    }
    else {
      *(void **)(phVar7 + 0x18) = local_88;
    }
    local_90 = 0;
    if (-1 < (int)local_8c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_98,local_8c * 8);
    }
  }
  return;
}

