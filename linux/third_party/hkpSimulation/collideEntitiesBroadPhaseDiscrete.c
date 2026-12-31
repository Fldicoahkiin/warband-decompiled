// hkpSimulation::collideEntitiesBroadPhaseDiscrete(hkpEntity**, int, hkpWorld*)  Linux 0x1263b60

/* hkpSimulation::collideEntitiesBroadPhaseDiscrete(hkpEntity**, int, hkpWorld*) */

void hkpSimulation::collideEntitiesBroadPhaseDiscrete
               (hkpEntity **param_1,int param_2,hkpWorld *param_3)

{
  undefined8 *puVar1;
  hkpEntity *phVar2;
  undefined8 uVar3;
  char cVar4;
  int iVar5;
  hkpTypedBroadPhaseHandlePair *extraout_RAX;
  hkpTypedBroadPhaseHandlePair *extraout_RAX_00;
  long *plVar6;
  hkpTypedBroadPhaseHandlePair *extraout_RAX_01;
  hkpTypedBroadPhaseHandlePair *extraout_RAX_02;
  hkpCollidableCollidableFilter *phVar7;
  uint uVar8;
  uint uVar9;
  hkLifoAllocator *phVar10;
  hkpTypedBroadPhaseHandlePair *phVar11;
  hkpTypedBroadPhaseHandlePair *phVar12;
  long lVar13;
  undefined8 *in_FS_OFFSET;
  hkpTypedBroadPhaseHandlePair *local_b8;
  hkpEntity *local_80;
  hkpTypedBroadPhaseHandlePair *local_78;
  int local_70;
  uint local_6c;
  hkpTypedBroadPhaseHandlePair *local_68;
  uint local_60;
  hkpTypedBroadPhaseHandlePair *local_58;
  int local_50;
  uint local_4c;
  hkpTypedBroadPhaseHandlePair *local_48;
  uint local_40;
  
  lVar13 = *(long *)*in_FS_OFFSET;
  puVar1 = *(undefined8 **)(lVar13 + 8);
  if (puVar1 < *(undefined8 **)(lVar13 + 0x18)) {
    *puVar1 = "LtBroadPhase";
    puVar1[2] = "StInitMem";
    uVar3 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar3;
    *(undefined8 **)(lVar13 + 8) = puVar1 + 3;
  }
  uVar9 = *(uint *)(param_3 + 0x42c);
  local_70 = 0;
  local_78 = (hkpTypedBroadPhaseHandlePair *)0x0;
  local_6c = 0x80000000;
  local_60 = uVar9;
  if (uVar9 == 0) {
    local_6c = 0x80000000;
    local_68 = (hkpTypedBroadPhaseHandlePair *)0x0;
    local_40 = 0;
    phVar10 = *(hkLifoAllocator **)*in_FS_OFFSET;
LAB_01263c2b:
    local_50 = 0;
    local_b8 = *(hkpTypedBroadPhaseHandlePair **)(phVar10 + 0x18);
    local_48 = (hkpTypedBroadPhaseHandlePair *)0x0;
    uVar8 = local_40;
    local_78 = local_68;
  }
  else {
    uVar8 = uVar9 * 0x10 + 0x7f & 0xffffff80;
    phVar10 = *(hkLifoAllocator **)*in_FS_OFFSET;
    local_68 = *(hkpTypedBroadPhaseHandlePair **)(phVar10 + 0x18);
    if ((*(int *)(phVar10 + 0x10) < (int)uVar8) ||
       (*(hkpTypedBroadPhaseHandlePair **)(phVar10 + 0x20) < local_68 + (int)uVar8)) {
      hkLifoAllocator::allocateFromNewSlab(phVar10,uVar8);
      phVar10 = *(hkLifoAllocator **)*in_FS_OFFSET;
      local_68 = extraout_RAX_01;
    }
    else {
      *(hkpTypedBroadPhaseHandlePair **)(phVar10 + 0x18) = local_68 + (int)uVar8;
    }
    uVar8 = *(uint *)(param_3 + 0x42c);
    local_6c = uVar9 | 0x80000000;
    local_58 = (hkpTypedBroadPhaseHandlePair *)0x0;
    local_50 = 0;
    local_4c = 0x80000000;
    local_40 = uVar8;
    if (uVar8 == 0) goto LAB_01263c2b;
    local_48 = *(hkpTypedBroadPhaseHandlePair **)(phVar10 + 0x18);
    uVar9 = uVar8 * 0x10 + 0x7f & 0xffffff80;
    local_78 = local_68;
    if ((*(int *)(phVar10 + 0x10) < (int)uVar9) ||
       (local_b8 = local_48 + (int)uVar9,
       *(hkpTypedBroadPhaseHandlePair **)(phVar10 + 0x20) < local_b8)) {
      hkLifoAllocator::allocateFromNewSlab(phVar10,uVar9);
      phVar10 = *(hkLifoAllocator **)*in_FS_OFFSET;
      local_b8 = *(hkpTypedBroadPhaseHandlePair **)(phVar10 + 0x18);
      local_48 = extraout_RAX_02;
    }
    else {
      *(hkpTypedBroadPhaseHandlePair **)(phVar10 + 0x18) = local_b8;
    }
  }
  local_4c = uVar8 | 0x80000000;
  uVar9 = param_2 * 0x20 + 0x7fU & 0xffffff80;
  iVar5 = *(int *)(phVar10 + 0x10);
  local_58 = local_48;
  if ((iVar5 < (int)uVar9) ||
     (phVar12 = local_b8 + (int)uVar9, *(hkpTypedBroadPhaseHandlePair **)(phVar10 + 0x20) < phVar12)
     ) {
    hkLifoAllocator::allocateFromNewSlab(phVar10,uVar9);
    phVar10 = *(hkLifoAllocator **)*in_FS_OFFSET;
    phVar12 = *(hkpTypedBroadPhaseHandlePair **)(phVar10 + 0x18);
    iVar5 = *(int *)(phVar10 + 0x10);
    local_b8 = extraout_RAX;
  }
  else {
    *(hkpTypedBroadPhaseHandlePair **)(phVar10 + 0x18) = phVar12;
  }
  uVar8 = param_2 * 8 + 0x7fU & 0xffffff80;
  if ((iVar5 < (int)uVar8) ||
     (*(hkpTypedBroadPhaseHandlePair **)(phVar10 + 0x20) < phVar12 + (int)uVar8)) {
    hkLifoAllocator::allocateFromNewSlab(phVar10,uVar8);
    phVar12 = extraout_RAX_00;
  }
  else {
    *(hkpTypedBroadPhaseHandlePair **)(phVar10 + 0x18) = phVar12 + (int)uVar8;
  }
  lVar13 = *(long *)*in_FS_OFFSET;
  puVar1 = *(undefined8 **)(lVar13 + 8);
  if (puVar1 < *(undefined8 **)(lVar13 + 0x18)) {
    *puVar1 = "StCalcAabbs";
    uVar3 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar3;
    *(undefined8 **)(lVar13 + 8) = puVar1 + 2;
  }
  if (0 < param_2) {
    lVar13 = 0;
    phVar11 = local_b8;
    do {
      phVar2 = *(hkpEntity **)((long)param_1 + lVar13);
      *(hkpEntity **)(phVar12 + lVar13) = phVar2 + 0x44;
      local_80 = phVar2;
      if (*(uint *)(phVar2 + 0x60) < *(uint *)(phVar2 + 0x50)) {
        hkpEntityAabbUtil::entityBatchRecalcAabb
                  (*(hkpCollisionInput **)(param_3 + 0xb8),&local_80,1);
      }
      lVar13 = lVar13 + 8;
      *(undefined8 *)phVar11 = *(undefined8 *)(phVar2 + 0x50);
      *(undefined8 *)(phVar11 + 8) = *(undefined8 *)(phVar2 + 0x58);
      *(undefined8 *)(phVar11 + 0x10) = *(undefined8 *)(phVar2 + 0x60);
      *(undefined8 *)(phVar11 + 0x18) = *(undefined8 *)(phVar2 + 0x68);
      phVar11 = phVar11 + 0x20;
    } while (lVar13 != (ulong)(param_2 - 1) * 8 + 8);
  }
  lVar13 = *(long *)*in_FS_OFFSET;
  puVar1 = *(undefined8 **)(lVar13 + 8);
  if (puVar1 < *(undefined8 **)(lVar13 + 0x18)) {
    *puVar1 = "St3AxisSweep";
    uVar3 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar3;
    *(undefined8 **)(lVar13 + 8) = puVar1 + 2;
  }
  (**(code **)(**(long **)(param_3 + 0x88) + 0x70))
            (*(long **)(param_3 + 0x88),phVar12,local_b8,param_2,&local_78,&local_58);
  phVar10 = *(hkLifoAllocator **)*in_FS_OFFSET;
  iVar5 = *(int *)(phVar10 + 0x10);
  if (((iVar5 < (int)uVar8) ||
      (*(hkpTypedBroadPhaseHandlePair **)(phVar10 + 0x18) != phVar12 + (int)uVar8)) ||
     (phVar12 == *(hkpTypedBroadPhaseHandlePair **)(phVar10 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar10,phVar12,uVar8);
    phVar10 = *(hkLifoAllocator **)*in_FS_OFFSET;
    iVar5 = *(int *)(phVar10 + 0x10);
  }
  else {
    *(hkpTypedBroadPhaseHandlePair **)(phVar10 + 0x18) = phVar12;
  }
  if (((iVar5 < (int)uVar9) ||
      (*(hkpTypedBroadPhaseHandlePair **)(phVar10 + 0x18) != local_b8 + (int)uVar9)) ||
     (local_b8 == *(hkpTypedBroadPhaseHandlePair **)(phVar10 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar10,local_b8,uVar9);
  }
  else {
    *(hkpTypedBroadPhaseHandlePair **)(phVar10 + 0x18) = local_b8;
  }
  if (0 < local_70 + local_50) {
    lVar13 = *(long *)*in_FS_OFFSET;
    puVar1 = *(undefined8 **)(lVar13 + 8);
    if (puVar1 < *(undefined8 **)(lVar13 + 0x18)) {
      *puVar1 = "StRemoveDup";
      uVar3 = rdtsc();
      *(int *)(puVar1 + 1) = (int)uVar3;
      *(undefined8 **)(lVar13 + 8) = puVar1 + 2;
    }
    hkpTypedBroadPhaseDispatcher::removeDuplicates((hkArray *)&local_78,(hkArray *)&local_58);
    lVar13 = *(long *)*in_FS_OFFSET;
    puVar1 = *(undefined8 **)(lVar13 + 8);
    if (puVar1 < *(undefined8 **)(lVar13 + 0x18)) {
      *puVar1 = "StRemoveAgt";
      uVar3 = rdtsc();
      *(int *)(puVar1 + 1) = (int)uVar3;
      *(undefined8 **)(lVar13 + 8) = puVar1 + 2;
    }
    hkpTypedBroadPhaseDispatcher::removePairs
              (*(hkpTypedBroadPhaseDispatcher **)(param_3 + 0x90),local_58,local_50);
    iVar5 = local_70;
    plVar6 = (long *)hkMemorySystem::getInstance();
    cVar4 = (**(code **)(*plVar6 + 0x48))(plVar6,iVar5 * 0x280);
    if (cVar4 == '\0') {
      hkSetOutOfMemoryState(1);
      lVar13 = *(long *)*in_FS_OFFSET;
      puVar1 = *(undefined8 **)(lVar13 + 8);
      if (puVar1 < *(undefined8 **)(lVar13 + 0x18)) {
        *puVar1 = &DAT_014f5411;
        uVar3 = rdtsc();
        *(int *)(puVar1 + 1) = (int)uVar3;
        *(undefined8 **)(lVar13 + 8) = puVar1 + 2;
      }
      goto LAB_01263fcb;
    }
    lVar13 = *(long *)*in_FS_OFFSET;
    puVar1 = *(undefined8 **)(lVar13 + 8);
    if (puVar1 < *(undefined8 **)(lVar13 + 0x18)) {
      *puVar1 = "StAddAgt";
      uVar3 = rdtsc();
      *(int *)(puVar1 + 1) = (int)uVar3;
      *(undefined8 **)(lVar13 + 8) = puVar1 + 2;
    }
    phVar7 = (hkpCollidableCollidableFilter *)0x0;
    if (*(long *)(param_3 + 0xc0) != 0) {
      phVar7 = (hkpCollidableCollidableFilter *)(*(long *)(param_3 + 0xc0) + 0x10);
    }
    hkpTypedBroadPhaseDispatcher::addPairs
              (*(hkpTypedBroadPhaseDispatcher **)(param_3 + 0x90),local_78,local_70,phVar7);
  }
  lVar13 = *(long *)*in_FS_OFFSET;
  puVar1 = *(undefined8 **)(lVar13 + 8);
  if (puVar1 < *(undefined8 **)(lVar13 + 0x18)) {
    *puVar1 = &DAT_014f5411;
    uVar3 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar3;
    *(undefined8 **)(lVar13 + 8) = puVar1 + 2;
  }
LAB_01263fcb:
  iVar5 = 0;
  if (local_58 != local_48) {
    iVar5 = local_50;
  }
  uVar9 = local_40 * 0x10 + 0x7f & 0xffffff80;
  phVar10 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar10 + 0x10) < (int)uVar9) ||
      (*(hkpTypedBroadPhaseHandlePair **)(phVar10 + 0x18) != local_48 + (int)uVar9)) ||
     (local_48 == *(hkpTypedBroadPhaseHandlePair **)(phVar10 + 0x28))) {
    local_50 = iVar5;
    hkLifoAllocator::slowBlockFree(phVar10,local_48,uVar9);
  }
  else {
    *(hkpTypedBroadPhaseHandlePair **)(phVar10 + 0x18) = local_48;
  }
  local_50 = 0;
  if (-1 < (int)local_4c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_58,local_4c << 4);
  }
  local_4c = 0x80000000;
  local_58 = (hkpTypedBroadPhaseHandlePair *)0x0;
  iVar5 = 0;
  if (local_78 != local_68) {
    iVar5 = local_70;
  }
  uVar9 = local_60 * 0x10 + 0x7f & 0xffffff80;
  phVar10 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar10 + 0x10) < (int)uVar9) ||
      (*(hkpTypedBroadPhaseHandlePair **)(phVar10 + 0x18) != local_68 + (int)uVar9)) ||
     (local_68 == *(hkpTypedBroadPhaseHandlePair **)(phVar10 + 0x28))) {
    local_70 = iVar5;
    hkLifoAllocator::slowBlockFree(phVar10,local_68,uVar9);
  }
  else {
    *(hkpTypedBroadPhaseHandlePair **)(phVar10 + 0x18) = local_68;
  }
  local_70 = 0;
  if (-1 < (int)local_6c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_78,local_6c << 4);
  }
  return;
}

