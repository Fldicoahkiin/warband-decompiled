// hkpContinuousSimulation::collideEntitiesBroadPhaseContinuous(hkpEntity**, int, hkpWorld*, signed char*)  Linux 0x124c820

/* hkpContinuousSimulation::collideEntitiesBroadPhaseContinuous(hkpEntity**, int, hkpWorld*, signed
   char*) */

void __thiscall
hkpContinuousSimulation::collideEntitiesBroadPhaseContinuous
          (hkpContinuousSimulation *this,hkpEntity **param_1,int param_2,hkpWorld *param_3,
          signed *param_4)

{
  hkpEntity hVar1;
  hkpEntity hVar2;
  hkpEntity hVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  hkpEntity *phVar7;
  undefined8 uVar8;
  char cVar9;
  uint uVar10;
  hkpTypedBroadPhaseHandlePair *extraout_RAX;
  hkpTypedBroadPhaseHandlePair *extraout_RAX_00;
  long *plVar11;
  hkpTypedBroadPhaseHandlePair *extraout_RAX_01;
  hkpTypedBroadPhaseHandlePair *extraout_RAX_02;
  undefined8 *puVar12;
  hkpCollidableCollidableFilter *phVar13;
  uint uVar14;
  undefined8 *puVar15;
  uint uVar16;
  hkpBroadPhase *this_00;
  hkLifoAllocator *phVar17;
  hkpTypedBroadPhaseHandlePair *phVar18;
  hkpTypedBroadPhaseHandlePair *phVar19;
  int iVar20;
  hkpTypedBroadPhaseHandlePair *phVar21;
  undefined8 *in_FS_OFFSET;
  hkpTypedBroadPhaseHandlePair *local_d0;
  hkpEntity *local_88 [2];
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
  
  if (param_2 == 0) {
    return;
  }
  lVar6 = *(long *)*in_FS_OFFSET;
  puVar12 = *(undefined8 **)(lVar6 + 8);
  if (puVar12 < *(undefined8 **)(lVar6 + 0x18)) {
    *puVar12 = "LtBroadPhase";
    puVar12[2] = "StGatherAabbs";
    uVar8 = rdtsc();
    *(int *)(puVar12 + 1) = (int)uVar8;
    *(undefined8 **)(lVar6 + 8) = puVar12 + 3;
  }
  uVar10 = *(uint *)(param_3 + 0x42c);
  local_70 = 0;
  local_78 = (hkpTypedBroadPhaseHandlePair *)0x0;
  local_6c = 0x80000000;
  local_60 = uVar10;
  if (uVar10 == 0) {
    local_6c = 0x80000000;
    local_68 = (hkpTypedBroadPhaseHandlePair *)0x0;
    local_40 = 0;
    phVar17 = *(hkLifoAllocator **)*in_FS_OFFSET;
  }
  else {
    uVar14 = uVar10 * 0x10 + 0x7f & 0xffffff80;
    phVar17 = *(hkLifoAllocator **)*in_FS_OFFSET;
    local_68 = *(hkpTypedBroadPhaseHandlePair **)(phVar17 + 0x18);
    if ((*(int *)(phVar17 + 0x10) < (int)uVar14) ||
       (*(hkpTypedBroadPhaseHandlePair **)(phVar17 + 0x20) < local_68 + (int)uVar14)) {
      hkLifoAllocator::allocateFromNewSlab(phVar17,uVar14);
      phVar17 = *(hkLifoAllocator **)*in_FS_OFFSET;
      local_68 = extraout_RAX_01;
    }
    else {
      *(hkpTypedBroadPhaseHandlePair **)(phVar17 + 0x18) = local_68 + (int)uVar14;
    }
    uVar14 = *(uint *)(param_3 + 0x42c);
    local_6c = uVar10 | 0x80000000;
    local_58 = (hkpTypedBroadPhaseHandlePair *)0x0;
    local_50 = 0;
    local_4c = 0x80000000;
    local_40 = uVar14;
    if (uVar14 != 0) {
      local_48 = *(hkpTypedBroadPhaseHandlePair **)(phVar17 + 0x18);
      uVar10 = uVar14 * 0x10 + 0x7f & 0xffffff80;
      local_78 = local_68;
      if ((*(int *)(phVar17 + 0x10) < (int)uVar10) ||
         (local_d0 = local_48 + (int)uVar10,
         *(hkpTypedBroadPhaseHandlePair **)(phVar17 + 0x20) < local_d0)) {
        hkLifoAllocator::allocateFromNewSlab(phVar17,uVar10);
        phVar17 = *(hkLifoAllocator **)*in_FS_OFFSET;
        local_d0 = *(hkpTypedBroadPhaseHandlePair **)(phVar17 + 0x18);
        local_48 = extraout_RAX_02;
      }
      else {
        *(hkpTypedBroadPhaseHandlePair **)(phVar17 + 0x18) = local_d0;
      }
      goto LAB_0124c904;
    }
  }
  local_50 = 0;
  local_d0 = *(hkpTypedBroadPhaseHandlePair **)(phVar17 + 0x18);
  local_48 = (hkpTypedBroadPhaseHandlePair *)0x0;
  uVar14 = local_40;
  local_78 = local_68;
LAB_0124c904:
  local_4c = uVar14 | 0x80000000;
  uVar10 = param_2 * 0x20 + 0x7fU & 0xffffff80;
  iVar20 = *(int *)(phVar17 + 0x10);
  local_58 = local_48;
  if ((iVar20 < (int)uVar10) ||
     (phVar19 = local_d0 + (int)uVar10, *(hkpTypedBroadPhaseHandlePair **)(phVar17 + 0x20) < phVar19
     )) {
    hkLifoAllocator::allocateFromNewSlab(phVar17,uVar10);
    phVar17 = *(hkLifoAllocator **)*in_FS_OFFSET;
    phVar19 = *(hkpTypedBroadPhaseHandlePair **)(phVar17 + 0x18);
    iVar20 = *(int *)(phVar17 + 0x10);
    local_d0 = extraout_RAX;
  }
  else {
    *(hkpTypedBroadPhaseHandlePair **)(phVar17 + 0x18) = phVar19;
  }
  uVar14 = param_2 * 8 + 0x7fU & 0xffffff80;
  if ((iVar20 < (int)uVar14) ||
     (*(hkpTypedBroadPhaseHandlePair **)(phVar17 + 0x20) < phVar19 + (int)uVar14)) {
    hkLifoAllocator::allocateFromNewSlab(phVar17,uVar14);
    phVar19 = extraout_RAX_00;
  }
  else {
    *(hkpTypedBroadPhaseHandlePair **)(phVar17 + 0x18) = phVar19 + (int)uVar14;
  }
  iVar20 = param_2 + -1;
  if (-1 < iVar20) {
    phVar18 = phVar19;
    phVar21 = local_d0;
    do {
      phVar7 = *param_1;
      local_88[0] = phVar7;
      if (iVar20 < 4) {
        *(hkpEntity **)phVar18 = phVar7 + 0x44;
        uVar16 = *(uint *)(phVar7 + 0x50);
        if (*(uint *)(phVar7 + 0x60) < uVar16) goto LAB_0124caad;
      }
      else {
        *(hkpEntity **)phVar18 = phVar7 + 0x44;
        uVar16 = *(uint *)(phVar7 + 0x50);
        if (*(uint *)(phVar7 + 0x60) < uVar16) {
LAB_0124caad:
          hkpEntityAabbUtil::entityBatchRecalcAabb
                    (*(hkpCollisionInput **)(param_3 + 0xb8),local_88,1);
          uVar16 = *(uint *)(phVar7 + 0x50);
        }
      }
      hVar1 = phVar7[0x5f];
      iVar20 = iVar20 + -1;
      phVar18 = phVar18 + 8;
      param_1 = param_1 + 1;
      hVar2 = phVar7[0x5e];
      iVar4 = *(int *)(phVar7 + 0x58);
      hVar3 = phVar7[0x5c];
      *(uint *)(phVar21 + 4) =
           *(int *)(phVar7 + 0x54) - ((uint)(byte)phVar7[0x5d] << ((byte)hVar1 & 0x1f));
      *(uint *)(phVar21 + 8) = iVar4 - ((uint)(byte)hVar2 << ((byte)hVar1 & 0x1f));
      *(uint *)phVar21 = uVar16 - ((uint)(byte)hVar3 << ((byte)hVar1 & 0x1f));
      hVar2 = phVar7[0x6e];
      hVar3 = phVar7[0x6c];
      iVar4 = *(int *)(phVar7 + 0x68);
      iVar5 = *(int *)(phVar7 + 0x60);
      *(uint *)(phVar21 + 0x14) =
           ((uint)(byte)phVar7[0x6d] << ((byte)hVar1 & 0x1f)) + *(int *)(phVar7 + 100);
      *(uint *)(phVar21 + 0x18) = ((uint)(byte)hVar2 << ((byte)hVar1 & 0x1f)) + iVar4;
      *(uint *)(phVar21 + 0x10) = ((uint)(byte)hVar3 << ((byte)hVar1 & 0x1f)) + iVar5;
      phVar21 = phVar21 + 0x20;
    } while (iVar20 != -1);
  }
  lVar6 = *(long *)*in_FS_OFFSET;
  puVar12 = *(undefined8 **)(lVar6 + 8);
  if (puVar12 < *(undefined8 **)(lVar6 + 0x18)) {
    *puVar12 = "St3AxisSweep";
    uVar8 = rdtsc();
    *(int *)(puVar12 + 1) = (int)uVar8;
    *(undefined8 **)(lVar6 + 8) = puVar12 + 2;
  }
  this_00 = *(hkpBroadPhase **)(param_3 + 0x88);
  if (*(long *)(this_00 + 0x20) != 0) {
    hkpBroadPhase::lockImplementation(this_00);
    this_00 = *(hkpBroadPhase **)(param_3 + 0x88);
  }
  (**(code **)(*(long *)this_00 + 0x70))(this_00,phVar19,local_d0,param_2,&local_78,&local_58);
  if (*(long *)(*(hkpBroadPhase **)(param_3 + 0x88) + 0x20) != 0) {
    hkpBroadPhase::unlockImplementation(*(hkpBroadPhase **)(param_3 + 0x88));
  }
  phVar17 = *(hkLifoAllocator **)*in_FS_OFFSET;
  iVar20 = *(int *)(phVar17 + 0x10);
  if (((iVar20 < (int)uVar14) ||
      (*(hkpTypedBroadPhaseHandlePair **)(phVar17 + 0x18) != phVar19 + (int)uVar14)) ||
     (phVar19 == *(hkpTypedBroadPhaseHandlePair **)(phVar17 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar17,phVar19,uVar14);
    phVar17 = *(hkLifoAllocator **)*in_FS_OFFSET;
    iVar20 = *(int *)(phVar17 + 0x10);
  }
  else {
    *(hkpTypedBroadPhaseHandlePair **)(phVar17 + 0x18) = phVar19;
  }
  if (((iVar20 < (int)uVar10) ||
      (*(hkpTypedBroadPhaseHandlePair **)(phVar17 + 0x18) != local_d0 + (int)uVar10)) ||
     (local_d0 == *(hkpTypedBroadPhaseHandlePair **)(phVar17 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar17,local_d0,uVar10);
  }
  else {
    *(hkpTypedBroadPhaseHandlePair **)(phVar17 + 0x18) = local_d0;
  }
  if (0 < local_70 + local_50) {
    lVar6 = *(long *)*in_FS_OFFSET;
    puVar12 = *(undefined8 **)(lVar6 + 8);
    if (puVar12 < *(undefined8 **)(lVar6 + 0x18)) {
      *puVar12 = "StRemoveDup";
      uVar8 = rdtsc();
      *(int *)(puVar12 + 1) = (int)uVar8;
      *(undefined8 **)(lVar6 + 8) = puVar12 + 2;
    }
    hkpTypedBroadPhaseDispatcher::removeDuplicates((hkArray *)&local_78,(hkArray *)&local_58);
  }
  if (param_4 != (signed *)0x0) {
    lVar6 = *(long *)*in_FS_OFFSET;
    puVar12 = *(undefined8 **)(lVar6 + 8);
    puVar15 = *(undefined8 **)(lVar6 + 0x18);
    if (puVar12 < puVar15) {
      *puVar12 = "TtWaitForExport";
      uVar8 = rdtsc();
      *(int *)(puVar12 + 1) = (int)uVar8;
      puVar12 = puVar12 + 2;
      puVar15 = *(undefined8 **)(lVar6 + 0x18);
      *(undefined8 **)(lVar6 + 8) = puVar12;
    }
    do {
      if (*param_4 == '\x01') break;
    } while (*param_4 != '\x02');
    if (puVar12 < puVar15) {
      *puVar12 = &DAT_01448397;
      uVar8 = rdtsc();
      *(int *)(puVar12 + 1) = (int)uVar8;
      *(undefined8 **)(lVar6 + 8) = puVar12 + 2;
    }
  }
  if (0 < local_70 + local_50) {
    lVar6 = *(long *)*in_FS_OFFSET;
    puVar12 = *(undefined8 **)(lVar6 + 8);
    if (puVar12 < *(undefined8 **)(lVar6 + 0x18)) {
      *puVar12 = "StRemoveAgt";
      uVar8 = rdtsc();
      *(int *)(puVar12 + 1) = (int)uVar8;
      *(undefined8 **)(lVar6 + 8) = puVar12 + 2;
    }
    hkpWorld::lockIslandForConstraintUpdate((hkpSimulationIsland *)param_3);
    hkpTypedBroadPhaseDispatcher::removePairs
              (*(hkpTypedBroadPhaseDispatcher **)(param_3 + 0x90),local_58,local_50);
    iVar20 = local_70;
    plVar11 = (long *)hkMemorySystem::getInstance();
    cVar9 = (**(code **)(*plVar11 + 0x48))(plVar11,iVar20 << 10);
    if (cVar9 != '\0') {
      lVar6 = *(long *)*in_FS_OFFSET;
      puVar12 = *(undefined8 **)(lVar6 + 8);
      if (puVar12 < *(undefined8 **)(lVar6 + 0x18)) {
        *puVar12 = "StAddAgt";
        uVar8 = rdtsc();
        *(int *)(puVar12 + 1) = (int)uVar8;
        *(undefined8 **)(lVar6 + 8) = puVar12 + 2;
      }
      phVar13 = (hkpCollidableCollidableFilter *)0x0;
      if (*(long *)(param_3 + 0xc0) != 0) {
        phVar13 = (hkpCollidableCollidableFilter *)(*(long *)(param_3 + 0xc0) + 0x10);
      }
      hkpTypedBroadPhaseDispatcher::addPairs
                (*(hkpTypedBroadPhaseDispatcher **)(param_3 + 0x90),local_78,local_70,phVar13);
    }
    hkpWorld::unlockIslandForConstraintUpdate((hkpSimulationIsland *)param_3);
  }
  lVar6 = *(long *)*in_FS_OFFSET;
  puVar12 = *(undefined8 **)(lVar6 + 8);
  if (puVar12 < *(undefined8 **)(lVar6 + 0x18)) {
    *puVar12 = &DAT_014f5411;
    uVar8 = rdtsc();
    *(int *)(puVar12 + 1) = (int)uVar8;
    *(undefined8 **)(lVar6 + 8) = puVar12 + 2;
  }
  iVar20 = 0;
  if (local_58 != local_48) {
    iVar20 = local_50;
  }
  uVar10 = local_40 * 0x10 + 0x7f & 0xffffff80;
  phVar17 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar17 + 0x10) < (int)uVar10) ||
      (*(hkpTypedBroadPhaseHandlePair **)(phVar17 + 0x18) != local_48 + (int)uVar10)) ||
     (local_48 == *(hkpTypedBroadPhaseHandlePair **)(phVar17 + 0x28))) {
    local_50 = iVar20;
    hkLifoAllocator::slowBlockFree(phVar17,local_48,uVar10);
  }
  else {
    *(hkpTypedBroadPhaseHandlePair **)(phVar17 + 0x18) = local_48;
  }
  local_50 = 0;
  if (-1 < (int)local_4c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_58,local_4c << 4);
  }
  local_58 = (hkpTypedBroadPhaseHandlePair *)0x0;
  local_4c = 0x80000000;
  iVar20 = 0;
  if (local_78 != local_68) {
    iVar20 = local_70;
  }
  uVar10 = local_60 * 0x10 + 0x7f & 0xffffff80;
  phVar17 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar17 + 0x10) < (int)uVar10) ||
      (*(hkpTypedBroadPhaseHandlePair **)(phVar17 + 0x18) != local_68 + (int)uVar10)) ||
     (local_68 == *(hkpTypedBroadPhaseHandlePair **)(phVar17 + 0x28))) {
    local_70 = iVar20;
    hkLifoAllocator::slowBlockFree(phVar17,local_68,uVar10);
  }
  else {
    *(hkpTypedBroadPhaseHandlePair **)(phVar17 + 0x18) = local_68;
  }
  local_70 = 0;
  if (-1 < (int)local_6c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_78,local_6c << 4);
  }
  return;
}

