// hkpWorld::removePhantomBatch(hkpPhantom* const*, int)  Linux 0x126c270

/* hkpWorld::removePhantomBatch(hkpPhantom* const*, int) */

void __thiscall hkpWorld::removePhantomBatch(hkpWorld *this,hkpPhantom **param_1,int param_2)

{
  hkpPhantom **pphVar1;
  hkpWorld *phVar2;
  hkLifoAllocator *phVar3;
  hkpPhantom *phVar4;
  int iVar5;
  undefined4 uVar6;
  void *extraout_RAX;
  hkpTypedBroadPhaseHandlePair *extraout_RAX_00;
  int iVar7;
  long *plVar8;
  hkpPhantom **pphVar9;
  uint uVar10;
  undefined8 *in_FS_OFFSET;
  bool bVar11;
  void *local_68;
  int local_60;
  uint local_5c;
  void *local_58;
  int local_50;
  hkpTypedBroadPhaseHandlePair *local_48;
  undefined8 local_40;
  hkpTypedBroadPhaseHandlePair *local_38;
  int local_30;
  
  if (0 < param_2) {
    if (*(int *)(this + 0xec) + *(int *)(this + 0xe8) != 0) {
      local_38 = (hkpTypedBroadPhaseHandlePair *)CONCAT62(local_38._2_6_,(short)param_2);
      local_48 = (hkpTypedBroadPhaseHandlePair *)CONCAT71(local_48._1_7_,0x11);
      local_40 = param_1;
      queueOperation(this,(BaseOperation *)&local_48);
      return;
    }
    local_68 = (void *)0x0;
    *(int *)(this + 0xe8) = *(int *)(this + 0xe8) + 1;
    local_60 = 0;
    local_5c = 0x80000000;
    uVar10 = param_2 * 8 + 0x7fU & 0xffffff80;
    phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
    local_58 = *(void **)(phVar3 + 0x18);
    local_50 = param_2;
    if ((*(int *)(phVar3 + 0x10) < (int)uVar10) ||
       (*(ulong *)(phVar3 + 0x20) < (ulong)((long)(int)uVar10 + (long)local_58))) {
      hkLifoAllocator::allocateFromNewSlab(phVar3,uVar10);
      local_58 = extraout_RAX;
    }
    else {
      *(long *)(phVar3 + 0x18) = (long)(int)uVar10 + (long)local_58;
    }
    pphVar1 = param_1 + (ulong)(param_2 - 1) + 1;
    local_5c = param_2 | 0x80000000;
    pphVar9 = param_1;
    local_68 = local_58;
    do {
      phVar4 = *pphVar9;
      pphVar9 = pphVar9 + 1;
      *(hkpPhantom **)((long)local_68 + (long)local_60 * 8) = phVar4 + 0x44;
      local_60 = local_60 + 1;
      hkpWorldCallbackUtil::firePhantomRemoved(this,phVar4);
      hkpPhantom::firePhantomRemoved(phVar4);
    } while (pphVar9 != pphVar1);
    if (local_60 != 0) {
      iVar7 = *(int *)(this + 0x428);
      local_38 = (hkpTypedBroadPhaseHandlePair *)0x0;
      local_48 = (hkpTypedBroadPhaseHandlePair *)0x0;
      local_40 = (hkpPhantom **)0x8000000000000000;
      local_30 = iVar7;
      if (iVar7 != 0) {
        uVar10 = iVar7 * 0x10 + 0x7fU & 0xffffff80;
        phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
        local_38 = *(hkpTypedBroadPhaseHandlePair **)(phVar3 + 0x18);
        if ((*(int *)(phVar3 + 0x10) < (int)uVar10) ||
           (*(hkpTypedBroadPhaseHandlePair **)(phVar3 + 0x20) < local_38 + (int)uVar10)) {
          hkLifoAllocator::allocateFromNewSlab(phVar3,uVar10);
          local_38 = extraout_RAX_00;
        }
        else {
          *(hkpTypedBroadPhaseHandlePair **)(phVar3 + 0x18) = local_38 + (int)uVar10;
        }
      }
      local_40 = (hkpPhantom **)(CONCAT44(iVar7,(int)local_40) | 0x8000000000000000);
      local_48 = local_38;
      (**(code **)(**(long **)(this + 0x88) + 0x58))(*(long **)(this + 0x88),&local_68,&local_48);
      hkpTypedBroadPhaseDispatcher::removePairs
                (*(hkpTypedBroadPhaseDispatcher **)(this + 0x90),local_48,(int)local_40);
      uVar6 = 0;
      if (local_48 != local_38) {
        uVar6 = (int)local_40;
      }
      uVar10 = local_30 * 0x10 + 0x7fU & 0xffffff80;
      phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
      if (((*(int *)(phVar3 + 0x10) < (int)uVar10) ||
          (*(hkpTypedBroadPhaseHandlePair **)(phVar3 + 0x18) != local_38 + (int)uVar10)) ||
         (local_38 == *(hkpTypedBroadPhaseHandlePair **)(phVar3 + 0x28))) {
        local_40._0_4_ = uVar6;
        hkLifoAllocator::slowBlockFree(phVar3,local_38,uVar10);
      }
      else {
        *(hkpTypedBroadPhaseHandlePair **)(phVar3 + 0x18) = local_38;
      }
      uVar10 = local_40._4_4_;
      local_40 = (hkpPhantom **)((ulong)local_40._4_4_ << 0x20);
      if (-1 < (int)uVar10) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_48,uVar10 << 4);
      }
    }
    do {
      phVar4 = *param_1;
      iVar5 = -1;
      *(long *)(phVar4 + 0x10) = 0;
      iVar7 = *(int *)(this + 400);
      if (0 < iVar7) {
        plVar8 = *(long **)(this + 0x188);
        if (phVar4 == (hkpPhantom *)*plVar8) {
          iVar5 = 0;
        }
        else {
          iVar5 = 0;
          do {
            plVar8 = plVar8 + 1;
            iVar5 = iVar5 + 1;
            if (iVar5 == iVar7) {
              iVar5 = -1;
              break;
            }
          } while (phVar4 != (hkpPhantom *)*plVar8);
        }
      }
      iVar7 = iVar7 + -1;
      *(int *)(this + 400) = iVar7;
      if (iVar5 != iVar7) {
        *(undefined8 *)(*(long *)(this + 0x188) + (long)iVar5 * 8) =
             *(undefined8 *)(*(long *)(this + 0x188) + (long)iVar7 * 8);
      }
      if ((*(short *)(phVar4 + 10) != 0) ||
         ((**(code **)(*(long *)phVar4 + 0x80))(phVar4), *(short *)(phVar4 + 10) != 0)) {
        do {
          uVar10 = *(uint *)(phVar4 + 8);
          LOCK();
          bVar11 = uVar10 == *(uint *)(phVar4 + 8);
          if (bVar11) {
            *(uint *)(phVar4 + 8) = uVar10 - 1 & 0xffff | uVar10 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar11);
        if ((short)(uVar10 - 1) == 0) {
          (**(code **)(*(long *)phVar4 + 0x20))(phVar4);
        }
      }
      param_1 = param_1 + 1;
    } while (param_1 != pphVar1);
    phVar2 = this + 0xe8;
    *(int *)phVar2 = *(int *)phVar2 + -1;
    if ((*(int *)phVar2 == 0) && (this[0xf0] == (hkpWorld)0x0)) {
      if (*(int *)(this + 0xe0) != 0) {
        internal_executePendingOperations(this);
      }
      if ((*(int *)(this + 0x100) == 1) && (*(int *)(this + 0xe4) != 0)) {
        internal_executePendingBodyOperations(this);
      }
    }
    iVar7 = 0;
    if (local_68 != local_58) {
      iVar7 = local_60;
    }
    uVar10 = local_50 * 8 + 0x7fU & 0xffffff80;
    phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
    if (((*(int *)(phVar3 + 0x10) < (int)uVar10) ||
        (*(long *)(phVar3 + 0x18) != (long)(int)uVar10 + (long)local_58)) ||
       (local_58 == *(void **)(phVar3 + 0x28))) {
      local_60 = iVar7;
      hkLifoAllocator::slowBlockFree(phVar3,local_58,uVar10);
    }
    else {
      *(void **)(phVar3 + 0x18) = local_58;
    }
    local_60 = 0;
    if (-1 < (int)local_5c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_68,local_5c * 8);
    }
  }
  return;
}

