// hkpWorldOperationUtil::updateEntityBP(hkpWorld*, hkpEntity*)  Linux 0x1279300

/* hkpWorldOperationUtil::updateEntityBP(hkpWorld*, hkpEntity*) */

void hkpWorldOperationUtil::updateEntityBP(hkpWorld *param_1,hkpEntity *param_2)

{
  hkpWorld *phVar1;
  hkpEntity hVar2;
  uint uVar3;
  long lVar4;
  hkLifoAllocator *phVar5;
  undefined4 uVar6;
  hkpTypedBroadPhaseHandlePair *extraout_RAX;
  hkpTypedBroadPhaseHandlePair *extraout_RAX_00;
  hkpCollidableCollidableFilter *phVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined8 *in_FS_OFFSET;
  hkpEntity *local_a0 [2];
  hkpEntity *local_90;
  int local_88;
  int local_84;
  int local_80;
  int local_78;
  int local_74;
  int local_70;
  hkpTypedBroadPhaseHandlePair *local_68;
  int local_60;
  uint local_5c;
  hkpTypedBroadPhaseHandlePair *local_58;
  uint local_50;
  hkpTypedBroadPhaseHandlePair *local_48;
  undefined8 local_40;
  hkpTypedBroadPhaseHandlePair *local_38;
  int local_30;
  
  local_a0[0] = param_2;
  if (*(int *)(param_1 + 0xe8) != 0) {
    local_48 = (hkpTypedBroadPhaseHandlePair *)CONCAT71(local_48._1_7_,3);
    local_40 = param_2;
    hkpWorld::queueOperation(param_1,(BaseOperation *)&local_48);
    return;
  }
  lVar4 = *(long *)(param_2 + 0x20);
  *(undefined4 *)(param_1 + 0xe8) = 1;
  if (lVar4 == 0) {
    *(undefined4 *)(param_1 + 0xe8) = 0;
  }
  else {
    uVar8 = *(uint *)(param_2 + 0x50);
    uVar9 = *(uint *)(param_2 + 0x60);
    if (uVar9 < uVar8) {
      hkpEntityAabbUtil::entityBatchRecalcAabb(*(hkpCollisionInput **)(param_1 + 0xb8),local_a0,1);
      uVar8 = *(uint *)(param_2 + 0x50);
      uVar9 = *(uint *)(param_2 + 0x60);
    }
    hVar2 = param_2[0x5f];
    local_60 = 0;
    local_5c = 0x80000000;
    local_68 = (hkpTypedBroadPhaseHandlePair *)0x0;
    uVar3 = *(uint *)(param_1 + 0x428);
    local_84 = *(int *)(param_2 + 0x54) - ((uint)(byte)param_2[0x5d] << ((byte)hVar2 & 0x1f));
    local_80 = *(int *)(param_2 + 0x58) - ((uint)(byte)param_2[0x5e] << ((byte)hVar2 & 0x1f));
    local_74 = ((uint)(byte)param_2[0x6d] << ((byte)hVar2 & 0x1f)) + *(int *)(param_2 + 100);
    local_88 = uVar8 - ((uint)(byte)param_2[0x5c] << ((byte)hVar2 & 0x1f));
    local_70 = ((uint)(byte)param_2[0x6e] << ((byte)hVar2 & 0x1f)) + *(int *)(param_2 + 0x68);
    local_78 = ((uint)(byte)param_2[0x6c] << ((byte)hVar2 & 0x1f)) + uVar9;
    local_50 = uVar3;
    if (uVar3 == 0) {
      local_68 = (hkpTypedBroadPhaseHandlePair *)0x0;
      iVar10 = 0;
      local_38 = (hkpTypedBroadPhaseHandlePair *)0x0;
      local_5c = 0x80000000;
      local_58 = (hkpTypedBroadPhaseHandlePair *)0x0;
      local_40 = (hkpEntity *)0x0;
      local_30 = 0;
    }
    else {
      uVar8 = uVar3 * 0x10 + 0x7f & 0xffffff80;
      phVar5 = *(hkLifoAllocator **)*in_FS_OFFSET;
      local_58 = *(hkpTypedBroadPhaseHandlePair **)(phVar5 + 0x18);
      if ((*(int *)(phVar5 + 0x10) < (int)uVar8) ||
         (*(hkpTypedBroadPhaseHandlePair **)(phVar5 + 0x20) < local_58 + (int)uVar8)) {
        hkLifoAllocator::allocateFromNewSlab(phVar5,uVar8);
        local_58 = extraout_RAX;
      }
      else {
        *(hkpTypedBroadPhaseHandlePair **)(phVar5 + 0x18) = local_58 + (int)uVar8;
      }
      iVar10 = *(int *)(param_1 + 0x428);
      local_5c = uVar3 | 0x80000000;
      local_48 = (hkpTypedBroadPhaseHandlePair *)0x0;
      local_40 = (hkpEntity *)0x8000000000000000;
      local_68 = local_58;
      local_30 = iVar10;
      if (iVar10 == 0) {
        local_38 = (hkpTypedBroadPhaseHandlePair *)0x0;
      }
      else {
        uVar8 = iVar10 * 0x10 + 0x7fU & 0xffffff80;
        phVar5 = *(hkLifoAllocator **)*in_FS_OFFSET;
        local_38 = *(hkpTypedBroadPhaseHandlePair **)(phVar5 + 0x18);
        if ((*(int *)(phVar5 + 0x10) < (int)uVar8) ||
           (*(hkpTypedBroadPhaseHandlePair **)(phVar5 + 0x20) < local_38 + (int)uVar8)) {
          hkLifoAllocator::allocateFromNewSlab(phVar5,uVar8);
          local_38 = extraout_RAX_00;
        }
        else {
          *(hkpTypedBroadPhaseHandlePair **)(phVar5 + 0x18) = local_38 + (int)uVar8;
        }
      }
    }
    local_90 = param_2 + 0x44;
    local_40 = (hkpEntity *)(CONCAT44(iVar10,(int)local_40) | 0x8000000000000000);
    local_48 = local_38;
    (**(code **)(**(long **)(param_1 + 0x88) + 0x70))
              (*(long **)(param_1 + 0x88),&local_90,&local_88,1,&local_68,&local_48);
    if (0 < local_60 + (int)local_40) {
      hkpTypedBroadPhaseDispatcher::removeDuplicates((hkArray *)&local_68,(hkArray *)&local_48);
      hkpTypedBroadPhaseDispatcher::removePairs
                (*(hkpTypedBroadPhaseDispatcher **)(param_1 + 0x90),local_48,(int)local_40);
      phVar7 = (hkpCollidableCollidableFilter *)0x0;
      if (*(long *)(param_1 + 0xc0) != 0) {
        phVar7 = (hkpCollidableCollidableFilter *)(*(long *)(param_1 + 0xc0) + 0x10);
      }
      hkpTypedBroadPhaseDispatcher::addPairs
                (*(hkpTypedBroadPhaseDispatcher **)(param_1 + 0x90),local_68,local_60,phVar7);
    }
    uVar6 = 0;
    if (local_48 != local_38) {
      uVar6 = (int)local_40;
    }
    uVar8 = local_30 * 0x10 + 0x7fU & 0xffffff80;
    phVar5 = *(hkLifoAllocator **)*in_FS_OFFSET;
    if (((*(int *)(phVar5 + 0x10) < (int)uVar8) ||
        (*(hkpTypedBroadPhaseHandlePair **)(phVar5 + 0x18) != local_38 + (int)uVar8)) ||
       (local_38 == *(hkpTypedBroadPhaseHandlePair **)(phVar5 + 0x28))) {
      local_40._0_4_ = uVar6;
      hkLifoAllocator::slowBlockFree(phVar5,local_38,uVar8);
    }
    else {
      *(hkpTypedBroadPhaseHandlePair **)(phVar5 + 0x18) = local_38;
    }
    uVar8 = local_40._4_4_;
    local_40 = (hkpEntity *)((ulong)local_40._4_4_ << 0x20);
    if (-1 < (int)uVar8) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_48,uVar8 << 4);
    }
    local_40 = (hkpEntity *)CONCAT44(0x80000000,(int)local_40);
    local_48 = (hkpTypedBroadPhaseHandlePair *)0x0;
    iVar10 = 0;
    if (local_68 != local_58) {
      iVar10 = local_60;
    }
    uVar8 = local_50 * 0x10 + 0x7f & 0xffffff80;
    phVar5 = *(hkLifoAllocator **)*in_FS_OFFSET;
    if (((*(int *)(phVar5 + 0x10) < (int)uVar8) ||
        (*(hkpTypedBroadPhaseHandlePair **)(phVar5 + 0x18) != local_58 + (int)uVar8)) ||
       (local_58 == *(hkpTypedBroadPhaseHandlePair **)(phVar5 + 0x28))) {
      local_60 = iVar10;
      hkLifoAllocator::slowBlockFree(phVar5,local_58,uVar8);
    }
    else {
      *(hkpTypedBroadPhaseHandlePair **)(phVar5 + 0x18) = local_58;
    }
    local_60 = 0;
    if (-1 < (int)local_5c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_68,local_5c << 4);
    }
    phVar1 = param_1 + 0xe8;
    *(int *)phVar1 = *(int *)phVar1 + -1;
    if (*(int *)phVar1 != 0) {
      return;
    }
  }
  if (param_1[0xf0] == (hkpWorld)0x0) {
    if (*(int *)(param_1 + 0xe0) != 0) {
      hkpWorld::internal_executePendingOperations(param_1);
    }
    if ((*(int *)(param_1 + 0x100) == 1) && (*(int *)(param_1 + 0xe4) != 0)) {
      hkpWorld::internal_executePendingBodyOperations(param_1);
    }
  }
  return;
}

