// hkpWorld::removeEntityBatch(hkpEntity* const*, int)  Linux 0x126b1a0

/* hkpWorld::removeEntityBatch(hkpEntity* const*, int) */

void __thiscall hkpWorld::removeEntityBatch(hkpWorld *this,hkpEntity **param_1,int param_2)

{
  hkpWorld *phVar1;
  hkpEntity **pphVar2;
  long lVar3;
  undefined8 *puVar4;
  hkLifoAllocator *phVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  hkpEntity **pphVar8;
  hkpTypedBroadPhaseHandlePair *extraout_RAX;
  int iVar9;
  hkpEntity *phVar10;
  uint uVar11;
  undefined8 *in_FS_OFFSET;
  bool bVar12;
  long local_68;
  int local_60;
  int local_5c;
  hkpTypedBroadPhaseHandlePair *local_58;
  undefined8 local_50;
  hkpTypedBroadPhaseHandlePair *local_48;
  int local_40;
  
  if (0 < param_2) {
    if (*(int *)(this + 0xe8) != 0) {
      local_48 = (hkpTypedBroadPhaseHandlePair *)CONCAT62(local_48._2_6_,(short)param_2);
      local_58 = (hkpTypedBroadPhaseHandlePair *)CONCAT71(local_58._1_7_,8);
      local_50 = param_1;
      queueOperation(this,(BaseOperation *)&local_58);
      return;
    }
    *(undefined4 *)(this + 0xe8) = 1;
    lVar3 = *(long *)*in_FS_OFFSET;
    puVar4 = *(undefined8 **)(lVar3 + 8);
    if (puVar4 < *(undefined8 **)(lVar3 + 0x18)) {
      *puVar4 = "LtRemEntities";
      puVar4[2] = "StInit+CallBck";
      uVar6 = rdtsc();
      *(int *)(puVar4 + 1) = (int)uVar6;
      *(undefined8 **)(lVar3 + 8) = puVar4 + 3;
    }
    (**(code **)(**(long **)(this + 0x10) + 0x70))(*(long **)(this + 0x10),param_1,param_2,this,1);
    local_68 = 0;
    pphVar2 = param_1 + param_2;
    local_60 = 0;
    local_5c = -0x80000000;
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_68,param_2,8);
    iVar9 = local_60;
    for (pphVar8 = param_1; pphVar8 != pphVar2; pphVar8 = pphVar8 + 1) {
      if (*(long *)(*pphVar8 + 0x20) != 0) {
        *(hkpEntity **)(local_68 + (long)iVar9 * 8) = *pphVar8 + 0x44;
        iVar9 = local_60 + 1;
        local_60 = iVar9;
      }
    }
    if (iVar9 != 0) {
      lVar3 = *(long *)*in_FS_OFFSET;
      puVar4 = *(undefined8 **)(lVar3 + 8);
      if (puVar4 < *(undefined8 **)(lVar3 + 0x18)) {
        *puVar4 = "StBroadPhase";
        uVar6 = rdtsc();
        *(int *)(puVar4 + 1) = (int)uVar6;
        *(undefined8 **)(lVar3 + 8) = puVar4 + 2;
      }
      iVar9 = *(int *)(this + 0x428);
      local_48 = (hkpTypedBroadPhaseHandlePair *)0x0;
      local_58 = (hkpTypedBroadPhaseHandlePair *)0x0;
      local_50 = (hkpEntity **)0x8000000000000000;
      local_40 = iVar9;
      if (iVar9 != 0) {
        uVar11 = iVar9 * 0x10 + 0x7fU & 0xffffff80;
        phVar5 = *(hkLifoAllocator **)*in_FS_OFFSET;
        local_48 = *(hkpTypedBroadPhaseHandlePair **)(phVar5 + 0x18);
        if ((*(int *)(phVar5 + 0x10) < (int)uVar11) ||
           (*(hkpTypedBroadPhaseHandlePair **)(phVar5 + 0x20) < local_48 + (int)uVar11)) {
          hkLifoAllocator::allocateFromNewSlab(phVar5,uVar11);
          local_48 = extraout_RAX;
        }
        else {
          *(hkpTypedBroadPhaseHandlePair **)(phVar5 + 0x18) = local_48 + (int)uVar11;
        }
      }
      local_50 = (hkpEntity **)(CONCAT44(iVar9,(int)local_50) | 0x8000000000000000);
      local_58 = local_48;
      (**(code **)(**(long **)(this + 0x88) + 0x58))(*(long **)(this + 0x88),&local_68,&local_58);
      lVar3 = *(long *)*in_FS_OFFSET;
      puVar4 = *(undefined8 **)(lVar3 + 8);
      if (puVar4 < *(undefined8 **)(lVar3 + 0x18)) {
        *puVar4 = "StDelAgents";
        uVar6 = rdtsc();
        *(int *)(puVar4 + 1) = (int)uVar6;
        *(undefined8 **)(lVar3 + 8) = puVar4 + 2;
      }
      hkpTypedBroadPhaseDispatcher::removePairs
                (*(hkpTypedBroadPhaseDispatcher **)(this + 0x90),local_58,(int)local_50);
      uVar7 = 0;
      if (local_58 != local_48) {
        uVar7 = (int)local_50;
      }
      uVar11 = local_40 * 0x10 + 0x7fU & 0xffffff80;
      phVar5 = *(hkLifoAllocator **)*in_FS_OFFSET;
      if (((*(int *)(phVar5 + 0x10) < (int)uVar11) ||
          (*(hkpTypedBroadPhaseHandlePair **)(phVar5 + 0x18) != local_48 + (int)uVar11)) ||
         (local_48 == *(hkpTypedBroadPhaseHandlePair **)(phVar5 + 0x28))) {
        local_50._0_4_ = uVar7;
        hkLifoAllocator::slowBlockFree(phVar5,local_48,uVar11);
      }
      else {
        *(hkpTypedBroadPhaseHandlePair **)(phVar5 + 0x18) = local_48;
      }
      uVar11 = local_50._4_4_;
      local_50 = (hkpEntity **)((ulong)local_50._4_4_ << 0x20);
      if (-1 < (int)uVar11) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_58,uVar11 << 4);
      }
    }
    local_60 = 0;
    if (-1 < local_5c) {
      (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                (&hkContainerTempAllocator::s_alloc,local_68,local_5c * 8);
    }
    lVar3 = *(long *)*in_FS_OFFSET;
    puVar4 = *(undefined8 **)(lVar3 + 8);
    if (puVar4 < *(undefined8 **)(lVar3 + 0x18)) {
      *puVar4 = "StRemoveCb";
      uVar6 = rdtsc();
      *(int *)(puVar4 + 1) = (int)uVar6;
      *(undefined8 **)(lVar3 + 8) = puVar4 + 2;
    }
    for (; param_1 != pphVar2; param_1 = param_1 + 1) {
      hkpWorldCallbackUtil::fireEntityRemoved(this,*param_1);
      hkpEntityCallbackUtil::fireEntityRemoved(*param_1);
      hkpWorldOperationUtil::removeEntitySI(this,*param_1);
      phVar10 = *param_1;
      if (*(long *)(phVar10 + 0x78) != 0) {
        hkpCollidable::BoundingVolumeData::deallocate((BoundingVolumeData *)(phVar10 + 0x50));
        phVar10 = *param_1;
      }
      if (*(short *)(phVar10 + 10) == 0) {
        (**(code **)(*(long *)phVar10 + 0x40))();
        phVar10 = *param_1;
        if (*(short *)(phVar10 + 10) != 0) goto LAB_0126b44f;
      }
      else {
LAB_0126b44f:
        do {
          uVar11 = *(uint *)(phVar10 + 8);
          LOCK();
          bVar12 = uVar11 == *(uint *)(phVar10 + 8);
          if (bVar12) {
            *(uint *)(phVar10 + 8) = uVar11 - 1 & 0xffff | uVar11 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar12);
        if ((short)(uVar11 - 1) == 0) {
          (**(code **)(*(long *)phVar10 + 0x20))();
        }
      }
    }
    lVar3 = *(long *)*in_FS_OFFSET;
    puVar4 = *(undefined8 **)(lVar3 + 8);
    if (puVar4 < *(undefined8 **)(lVar3 + 0x18)) {
      *puVar4 = &DAT_014f5411;
      uVar6 = rdtsc();
      *(int *)(puVar4 + 1) = (int)uVar6;
      *(undefined8 **)(lVar3 + 8) = puVar4 + 2;
    }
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
  }
  return;
}

