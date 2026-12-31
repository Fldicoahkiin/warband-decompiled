// hkpSingleThreadedJobsOnIsland::cpuBroadPhaseJob(hkpMtThreadStructure&, hkJobQueue&, hkJobQueue::JobQueueEntry&)  Linux 0x1288c50

/* hkpSingleThreadedJobsOnIsland::cpuBroadPhaseJob(hkpMtThreadStructure&, hkJobQueue&,
   hkJobQueue::JobQueueEntry&) */

undefined4
hkpSingleThreadedJobsOnIsland::cpuBroadPhaseJob
          (hkpMtThreadStructure *param_1,hkJobQueue *param_2,JobQueueEntry *param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  hkpSimulationIsland *phVar3;
  undefined8 uVar4;
  JobQueueEntry *pJVar5;
  hkLifoAllocator *phVar6;
  uint *puVar7;
  undefined8 uVar8;
  char cVar9;
  undefined4 uVar10;
  int iVar11;
  long *plVar12;
  long lVar13;
  int *piVar14;
  hkpContactImpulseLimitBreachedListenerInfo *extraout_RAX;
  hkpContactImpulseLimitBreachedListenerInfo *phVar15;
  long lVar16;
  hkpTypedBroadPhaseHandlePair *extraout_RAX_00;
  hkpTypedBroadPhaseHandlePair *extraout_RAX_01;
  hkpCollidableCollidableFilter *phVar17;
  undefined8 *puVar18;
  hkpContactImpulseLimitBreachedListenerInfo *phVar19;
  uint uVar20;
  uint uVar21;
  undefined8 *puVar22;
  uint uVar23;
  long lVar24;
  int iVar25;
  uint uVar26;
  hkpWorld *phVar27;
  hkpContactImpulseLimitBreachedListenerInfo *phVar28;
  uint uVar29;
  JobQueueEntry **ppJVar30;
  hkpSimulationIsland *phVar31;
  int iVar32;
  char *pcVar33;
  undefined8 *in_FS_OFFSET;
  hkpContactImpulseLimitBreachedListenerInfo *local_1c8;
  JobQueueEntry *local_198 [2];
  hkpSimulationIsland *local_188;
  hkpSimulationIsland *local_180;
  hkpTypedBroadPhaseHandlePair *local_178;
  int local_170;
  uint local_16c;
  hkpTypedBroadPhaseHandlePair *local_168;
  uint local_160;
  hkpTypedBroadPhaseHandlePair *local_158;
  int local_150;
  uint local_14c;
  hkpTypedBroadPhaseHandlePair *local_148;
  uint local_140;
  undefined1 local_138 [264];
  
  phVar3 = *(hkpSimulationIsland **)(param_3 + 0x10);
  lVar13 = *(long *)*in_FS_OFFSET;
  puVar18 = *(undefined8 **)(lVar13 + 8);
  if (puVar18 < *(undefined8 **)(lVar13 + 0x18)) {
    *puVar18 = "TtBroadphase";
    uVar8 = rdtsc();
    *(int *)(puVar18 + 1) = (int)uVar8;
    *(undefined8 **)(lVar13 + 8) = puVar18 + 2;
  }
  lVar13 = *(long *)(param_3 + 0x18);
  phVar27 = *(hkpWorld **)param_1;
  if ((((*(int *)(lVar13 + 8) != 0) && (phVar27[0x145] != (hkpWorld)0x0)) &&
      (((byte)phVar3[0x32] & 4) != 0)) && (((byte)phVar3[0x31] & 4) == 0)) {
    hkpWorldOperationUtil::markIslandInactiveMt(phVar27,phVar3);
    lVar13 = *(long *)(param_3 + 0x18);
    phVar27 = *(hkpWorld **)param_1;
  }
  uVar23 = *(uint *)(phVar27 + 0x42c);
  local_170 = 0;
  local_178 = (hkpTypedBroadPhaseHandlePair *)0x0;
  local_16c = 0x80000000;
  local_160 = uVar23;
  if (uVar23 == 0) {
    local_178 = (hkpTypedBroadPhaseHandlePair *)0x0;
    uVar23 = 0;
    local_148 = (hkpTypedBroadPhaseHandlePair *)0x0;
    local_16c = 0x80000000;
    local_168 = (hkpTypedBroadPhaseHandlePair *)0x0;
    local_150 = 0;
    local_140 = 0;
    lVar24 = lVar13;
  }
  else {
    uVar26 = uVar23 * 0x10 + 0x7f & 0xffffff80;
    phVar6 = *(hkLifoAllocator **)*in_FS_OFFSET;
    local_168 = *(hkpTypedBroadPhaseHandlePair **)(phVar6 + 0x18);
    if ((*(int *)(phVar6 + 0x10) < (int)uVar26) ||
       (*(hkpTypedBroadPhaseHandlePair **)(phVar6 + 0x20) < local_168 + (int)uVar26)) {
      hkLifoAllocator::allocateFromNewSlab(phVar6,uVar26);
      local_168 = extraout_RAX_00;
    }
    else {
      *(hkpTypedBroadPhaseHandlePair **)(phVar6 + 0x18) = local_168 + (int)uVar26;
    }
    local_16c = uVar23 | 0x80000000;
    local_158 = (hkpTypedBroadPhaseHandlePair *)0x0;
    uVar23 = *(uint *)(*(long *)param_1 + 0x42c);
    local_150 = 0;
    local_14c = 0x80000000;
    local_178 = local_168;
    local_140 = uVar23;
    if (uVar23 == 0) {
      local_148 = (hkpTypedBroadPhaseHandlePair *)0x0;
      lVar24 = *(long *)(param_3 + 0x18);
    }
    else {
      phVar6 = *(hkLifoAllocator **)*in_FS_OFFSET;
      uVar26 = uVar23 * 0x10 + 0x7f & 0xffffff80;
      local_148 = *(hkpTypedBroadPhaseHandlePair **)(phVar6 + 0x18);
      if ((*(int *)(phVar6 + 0x10) < (int)uVar26) ||
         (*(hkpTypedBroadPhaseHandlePair **)(phVar6 + 0x20) < local_148 + (int)uVar26)) {
        hkLifoAllocator::allocateFromNewSlab(phVar6,uVar26);
        lVar24 = *(long *)(param_3 + 0x18);
        local_148 = extraout_RAX_01;
      }
      else {
        *(hkpTypedBroadPhaseHandlePair **)(phVar6 + 0x18) = local_148 + (int)uVar26;
        lVar24 = *(long *)(param_3 + 0x18);
      }
    }
  }
  local_14c = uVar23 | 0x80000000;
  local_158 = local_148;
  hkpContinuousSimulation::collideEntitiesBroadPhaseContinuousFindPairs
            (*(hkpContinuousSimulation **)(param_1 + 0x140),*(hkpEntity ***)(phVar3 + 0x60),
             *(int *)(phVar3 + 0x68),*(hkpWorld **)param_1,(hkArray *)&local_178,
             (hkArray *)&local_158);
  iVar11 = *(int *)(lVar24 + 0x18);
  if (iVar11 == 1) {
    lVar16 = *(long *)(lVar24 + 0x10);
    *(long *)(lVar24 + 0x10) = lVar16 + -1;
    iVar25 = 1;
    if ((int)lVar16 != 1) goto LAB_01288d95;
LAB_0128952b:
    pcVar33 = (char *)(lVar13 + 0x30);
    if (pcVar33 != (char *)0x0) {
      lVar16 = *(long *)*in_FS_OFFSET;
      puVar18 = *(undefined8 **)(lVar16 + 8);
      if (puVar18 < *(undefined8 **)(lVar16 + 0x18)) {
        *puVar18 = "TtWaitForExport";
        uVar8 = rdtsc();
        *(int *)(puVar18 + 1) = (int)uVar8;
        puVar18 = puVar18 + 2;
        *(undefined8 **)(lVar16 + 8) = puVar18;
      }
      do {
        if (*pcVar33 == '\x01') break;
      } while (*pcVar33 != '\x02');
      if (puVar18 < *(undefined8 **)(lVar16 + 0x18)) {
        *puVar18 = &DAT_01448397;
        uVar8 = rdtsc();
        *(int *)(puVar18 + 1) = (int)uVar8;
        *(undefined8 **)(lVar16 + 8) = puVar18 + 2;
      }
    }
    piVar14 = *(int **)(lVar24 + 0x38);
    if (piVar14 != (int *)0x0) {
      iVar25 = 0;
      do {
        iVar25 = iVar25 + *piVar14;
        piVar14 = *(int **)(piVar14 + 2);
      } while (piVar14 != (int *)0x0);
      phVar6 = *(hkLifoAllocator **)*in_FS_OFFSET;
      uVar23 = iVar25 * 0x20 + 0x7fU & 0xffffff80;
      local_1c8 = *(hkpContactImpulseLimitBreachedListenerInfo **)(phVar6 + 0x18);
      if ((*(int *)(phVar6 + 0x10) < (int)uVar23) ||
         (*(hkpContactImpulseLimitBreachedListenerInfo **)(phVar6 + 0x20) < local_1c8 + (int)uVar23)
         ) {
        hkLifoAllocator::allocateFromNewSlab(phVar6,uVar23);
        local_1c8 = extraout_RAX;
      }
      else {
        *(hkpContactImpulseLimitBreachedListenerInfo **)(phVar6 + 0x18) = local_1c8 + (int)uVar23;
      }
      iVar32 = 0;
      for (puVar7 = *(uint **)(lVar24 + 0x38); puVar7 != (uint *)0x0;
          puVar7 = *(uint **)(puVar7 + 2)) {
        uVar21 = *puVar7;
        phVar28 = (hkpContactImpulseLimitBreachedListenerInfo *)(puVar7 + 4);
        phVar19 = local_1c8 + (long)iVar32 * 0x20;
        uVar26 = uVar21 * 8;
        if (0 < (int)uVar26) {
          uVar29 = uVar21 << 3;
          if ((phVar28 < phVar19 + 0x10 &&
               phVar19 < (hkpContactImpulseLimitBreachedListenerInfo *)(puVar7 + 8) || uVar26 < 10)
             || (uVar29 == 0)) {
            uVar29 = 0;
LAB_012896e9:
            lVar16 = 0;
            do {
              *(undefined4 *)(phVar19 + lVar16 * 4) = *(undefined4 *)(phVar28 + lVar16 * 4);
              lVar16 = lVar16 + 1;
            } while ((int)(uVar29 + (int)lVar16) < (int)uVar26);
          }
          else {
            uVar20 = 0;
            phVar15 = phVar28;
            do {
              uVar8 = *(undefined8 *)(phVar15 + 8);
              uVar20 = uVar20 + 1;
              *(undefined8 *)(phVar15 + (long)(phVar19 + (-0x10 - (long)puVar7))) =
                   *(undefined8 *)phVar15;
              *(undefined8 *)(phVar15 + (long)(phVar19 + (-0x10 - (long)puVar7)) + 8) = uVar8;
              phVar15 = phVar15 + 0x10;
            } while (uVar20 < (uVar21 & 0x1fffffff) * 2);
            phVar28 = phVar28 + (ulong)uVar29 * 4;
            phVar19 = phVar19 + (ulong)uVar29 * 4;
            if (uVar26 != uVar29) goto LAB_012896e9;
          }
          uVar21 = *puVar7;
        }
        iVar32 = iVar32 + uVar21;
      }
      hkpWorldCallbackUtil::fireContactImpulseLimitBreached(*(hkpWorld **)param_1,local_1c8,iVar25);
      phVar6 = *(hkLifoAllocator **)*in_FS_OFFSET;
      if (((*(int *)(phVar6 + 0x10) < (int)uVar23) ||
          (*(hkpContactImpulseLimitBreachedListenerInfo **)(phVar6 + 0x18) !=
           local_1c8 + (int)uVar23)) ||
         (local_1c8 == *(hkpContactImpulseLimitBreachedListenerInfo **)(phVar6 + 0x28))) {
        hkLifoAllocator::slowBlockFree(phVar6,local_1c8,uVar23);
      }
      else {
        *(hkpContactImpulseLimitBreachedListenerInfo **)(phVar6 + 0x18) = local_1c8;
      }
    }
    *(undefined1 *)(lVar13 + 0x30) = 2;
    local_1c8._0_4_ = 0;
  }
  else {
    LOCK();
    piVar14 = (int *)(lVar24 + 0x10);
    iVar32 = *piVar14;
    *piVar14 = *piVar14 + -1;
    UNLOCK();
    iVar25 = *(int *)(lVar24 + 0x18);
    if (iVar32 == iVar25) goto LAB_0128952b;
LAB_01288d95:
    if (*(char *)(lVar13 + 0x30) != '\x02') {
      lVar16 = *(long *)*in_FS_OFFSET;
      puVar18 = *(undefined8 **)(lVar16 + 8);
      puVar22 = *(undefined8 **)(lVar16 + 0x18);
      if (puVar18 < puVar22) {
        *puVar18 = "TtWaitForSolverCallbacks";
        uVar8 = rdtsc();
        *(int *)(puVar18 + 1) = (int)uVar8;
        puVar18 = puVar18 + 2;
        puVar22 = *(undefined8 **)(lVar16 + 0x18);
        *(undefined8 **)(lVar16 + 8) = puVar18;
      }
      do {
      } while (*(char *)(lVar13 + 0x30) != '\x02');
      if (puVar18 < puVar22) {
        *puVar18 = &DAT_01448397;
        uVar8 = rdtsc();
        *(int *)(puVar18 + 1) = (int)uVar8;
        *(undefined8 **)(lVar16 + 8) = puVar18 + 2;
      }
      iVar25 = *(int *)(lVar24 + 0x18);
    }
    local_1c8._0_4_ = -1;
    if (2 < iVar25) {
      LOCK();
      piVar14 = (int *)(lVar24 + 0x10);
      local_1c8._0_4_ = *piVar14;
      *piVar14 = *piVar14 + -1;
      UNLOCK();
      local_1c8._0_4_ = (int)local_1c8 + -1;
    }
  }
  if (0 < local_170 + local_150) {
    plVar12 = (long *)*in_FS_OFFSET;
    lVar13 = *plVar12;
    puVar18 = *(undefined8 **)(lVar13 + 8);
    if (puVar18 < *(undefined8 **)(lVar13 + 0x18)) {
      *puVar18 = "LtAddRemoveAgnts";
      puVar18[2] = "StInit";
      uVar8 = rdtsc();
      *(int *)(puVar18 + 1) = (int)uVar8;
      *(undefined8 **)(lVar13 + 8) = puVar18 + 3;
      phVar31 = *(hkpSimulationIsland **)param_1;
      if (0 < local_170 + local_150) {
        lVar13 = *plVar12;
        puVar18 = *(undefined8 **)(lVar13 + 8);
        if (puVar18 < *(undefined8 **)(lVar13 + 0x18)) {
          *puVar18 = "StRemoveAgt";
          uVar8 = rdtsc();
          *(int *)(puVar18 + 1) = (int)uVar8;
          *(undefined8 **)(lVar13 + 8) = puVar18 + 2;
        }
        goto LAB_01288e45;
      }
    }
    else {
      phVar31 = *(hkpSimulationIsland **)param_1;
LAB_01288e45:
      hkpWorld::lockIslandForConstraintUpdate(phVar31);
      hkpTypedBroadPhaseDispatcher::removePairs
                (*(hkpTypedBroadPhaseDispatcher **)(phVar31 + 0x90),local_158,local_150);
      iVar25 = local_170 << 10;
      plVar12 = (long *)hkMemorySystem::getInstance();
      cVar9 = (**(code **)(*plVar12 + 0x48))(plVar12,iVar25);
      if (cVar9 != '\0') {
        lVar13 = *(long *)*in_FS_OFFSET;
        puVar18 = *(undefined8 **)(lVar13 + 8);
        if (puVar18 < *(undefined8 **)(lVar13 + 0x18)) {
          *puVar18 = "StAddAgt";
          uVar8 = rdtsc();
          *(int *)(puVar18 + 1) = (int)uVar8;
          *(undefined8 **)(lVar13 + 8) = puVar18 + 2;
        }
        phVar17 = (hkpCollidableCollidableFilter *)0x0;
        if (*(long *)(phVar31 + 0xc0) != 0) {
          phVar17 = (hkpCollidableCollidableFilter *)(*(long *)(phVar31 + 0xc0) + 0x10);
        }
        hkpTypedBroadPhaseDispatcher::addPairs
                  (*(hkpTypedBroadPhaseDispatcher **)(phVar31 + 0x90),local_178,local_170,phVar17);
      }
      hkpWorld::unlockIslandForConstraintUpdate(phVar31);
    }
    lVar13 = *(long *)*in_FS_OFFSET;
    puVar18 = *(undefined8 **)(lVar13 + 8);
    if (puVar18 < *(undefined8 **)(lVar13 + 0x18)) {
      *puVar18 = &DAT_014f5411;
      uVar8 = rdtsc();
      *(int *)(puVar18 + 1) = (int)uVar8;
      *(undefined8 **)(lVar13 + 8) = puVar18 + 2;
    }
  }
  if ((int)local_1c8 == 1 - iVar11) {
    while (puVar18 = *(undefined8 **)(lVar24 + 0x98), puVar18 != (undefined8 *)0x0) {
      *(undefined8 *)(lVar24 + 0x98) = *puVar18;
      (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                (*(long **)(*(long *)*in_FS_OFFSET + 0x58),puVar18,0xf80);
    }
    puVar18 = *(undefined8 **)(lVar24 + 0xb8);
    while (puVar18 != (undefined8 *)0x0) {
      *(undefined8 *)(lVar24 + 0xb8) = *puVar18;
      (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                (*(long **)(*(long *)*in_FS_OFFSET + 0x58),puVar18,0x40);
      puVar18 = *(undefined8 **)(lVar24 + 0xb8);
    }
    if (*(long *)(lVar24 + 0x20) != 0) {
      (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x68) + 0x28))
                (*(long **)(*(long *)*in_FS_OFFSET + 0x68),*(long *)(lVar24 + 0x20),
                 *(undefined4 *)(lVar24 + 0x2c));
      *(undefined8 *)(lVar24 + 0x20) = 0;
    }
    if (1 < *(int *)(lVar24 + 0x18)) {
      (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x28))
                (*(long **)(*(long *)*in_FS_OFFSET + 0x58),*(undefined8 *)(lVar24 + 0x78),
                 (ulong)*(ushort *)(lVar24 + 0x82) << 3);
      *(undefined8 *)(lVar24 + 0x78) = 0;
    }
    *(undefined4 *)(lVar24 + 0x90) = 0;
    if (-1 < *(int *)(lVar24 + 0x94)) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(lVar24 + 0x88),
                 *(int *)(lVar24 + 0x94) * 8);
    }
    *(undefined8 *)(lVar24 + 0x88) = 0;
    *(undefined4 *)(lVar24 + 0x94) = 0x80000000;
    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),lVar24,0xd0);
  }
  iVar11 = *(int *)(phVar3 + 0xa8);
  local_198[0] = param_3;
  lVar13 = *(long *)param_1;
  local_180 = phVar3 + 0x78;
  local_198[1] = (JobQueueEntry *)local_138;
  uVar8 = *(undefined8 *)(phVar3 + 0xa0);
  local_188 = phVar3 + 0x98;
  iVar25 = *(int *)(lVar13 + 0x154);
  if (iVar11 < 1) {
    iVar25 = 0;
  }
  else {
    uVar1 = *(undefined2 *)(phVar3 + 0x98);
    cVar9 = *(char *)(lVar13 + 0x431);
    param_3[1] = (JobQueueEntry)0x0;
    *param_3 = (JobQueueEntry)0xd;
    param_3[2] = (JobQueueEntry)0x1;
    *(undefined2 *)(param_3 + 4) = 0x60;
    *(undefined2 *)(param_3 + 6) = 0xffff;
    *(undefined8 *)(param_3 + 0x40) = *(undefined8 *)(lVar13 + 0x2a0);
    uVar4 = *(undefined8 *)(lVar13 + 0x2a8);
    *(undefined8 *)(param_3 + 0x38) = uVar8;
    *(short *)(param_3 + 0x32) = (short)iVar11;
    *(short *)(param_3 + 0x34) = (short)iVar25;
    param_3[0x36] = (JobQueueEntry)0x2;
    *(undefined8 *)(param_3 + 0x48) = uVar4;
    *(undefined8 *)(param_3 + 0x28) = 0;
    *(undefined8 *)(param_3 + 0x50) = 0;
    param_3[1] = (JobQueueEntry)((-(cVar9 == '\0') & 0xf4U) + 0xd);
    *(undefined2 *)(param_3 + 0x58) = uVar1;
    *(undefined2 *)(param_3 + 0x30) = 0;
    lVar13 = *(long *)param_1;
    iVar25 = (iVar11 + -1) / iVar25 + 1;
  }
  uVar23 = (uint)(iVar11 >= 1);
  iVar11 = *(int *)(lVar13 + 0x150);
  iVar32 = *(int *)(phVar3 + 0x88);
  uVar8 = *(undefined8 *)(phVar3 + 0x80);
  if (iVar32 < 1) {
    if (uVar23 == 0) {
      lVar13 = *(long *)*in_FS_OFFSET;
      puVar18 = *(undefined8 **)(lVar13 + 8);
      if (puVar18 < *(undefined8 **)(lVar13 + 0x18)) {
        *puVar18 = &DAT_01448397;
        uVar8 = rdtsc();
        *(int *)(puVar18 + 1) = (int)uVar8;
        *(undefined8 **)(lVar13 + 8) = puVar18 + 2;
      }
      uVar10 = hkJobQueue::finishJobAndGetNextJob(param_2,param_3,param_3,0);
      goto LAB_012893d5;
    }
  }
  else {
    cVar9 = *(char *)(lVar13 + 0x431);
    pJVar5 = local_198[(int)uVar23];
    uVar1 = *(undefined2 *)(phVar3 + 0x78);
    pJVar5[1] = (JobQueueEntry)0x0;
    *pJVar5 = (JobQueueEntry)0xd;
    pJVar5[2] = (JobQueueEntry)0x1;
    *(undefined2 *)(pJVar5 + 4) = 0x60;
    *(undefined2 *)(pJVar5 + 6) = 0xffff;
    *(undefined2 *)(pJVar5 + 8) = *(undefined2 *)(param_3 + 8);
    *(undefined8 *)(pJVar5 + 0x10) = *(undefined8 *)(param_3 + 0x10);
    *(undefined8 *)(pJVar5 + 0x18) = *(undefined8 *)(param_3 + 0x18);
    *(undefined8 *)(pJVar5 + 0x20) = *(undefined8 *)(param_3 + 0x20);
    *(undefined8 *)(pJVar5 + 0x40) = *(undefined8 *)(lVar13 + 0x2a0);
    *(undefined8 *)(pJVar5 + 0x48) = *(undefined8 *)(lVar13 + 0x2a8);
    uVar2 = *(undefined2 *)(param_3 + 8);
    *(short *)(pJVar5 + 0x30) = (short)iVar25;
    iVar25 = iVar25 + 1 + (iVar32 + -1) / iVar11;
    *(undefined8 *)(pJVar5 + 0x38) = uVar8;
    *(short *)(pJVar5 + 0x32) = (short)iVar32;
    *(short *)(pJVar5 + 0x34) = (short)iVar11;
    *(undefined2 *)(pJVar5 + 8) = uVar2;
    uVar23 = uVar23 + 1;
    pJVar5[0x36] = (JobQueueEntry)0x1;
    *(undefined8 *)(pJVar5 + 0x28) = 0;
    *(undefined8 *)(pJVar5 + 0x50) = 0;
    pJVar5[1] = (JobQueueEntry)((-(cVar9 == '\0') & 0xf4U) + 0xd);
    *(undefined2 *)(pJVar5 + 0x58) = uVar1;
  }
  if (iVar25 < 2) {
    *(undefined8 *)(param_3 + 0x50) = 0;
  }
  else {
    ppJVar30 = local_198;
    lVar13 = hkpAgentSectorHeader::allocate(iVar25,0x30);
    *(undefined8 *)(lVar13 + 0x10) = 0;
    *(undefined4 *)(lVar13 + 0x18) = 0;
    *(long *)(param_3 + 0x28) = lVar13;
    if (1 < uVar23) {
      do {
        ppJVar30 = ppJVar30 + 1;
        pJVar5 = *ppJVar30;
        *(long *)(pJVar5 + 0x28) = lVar13;
        hkJobQueue::addJob(param_2,pJVar5,1);
      } while (2 < uVar23);
    }
  }
  lVar13 = *(long *)*in_FS_OFFSET;
  puVar18 = *(undefined8 **)(lVar13 + 8);
  if (puVar18 < *(undefined8 **)(lVar13 + 0x18)) {
    *puVar18 = &DAT_01448397;
    uVar8 = rdtsc();
    *(int *)(puVar18 + 1) = (int)uVar8;
    *(undefined8 **)(lVar13 + 8) = puVar18 + 2;
  }
  uVar10 = hkJobQueue::finishAddAndGetNextJob(param_2,0,1,param_3,0);
LAB_012893d5:
  iVar11 = 0;
  if (local_158 != local_148) {
    iVar11 = local_150;
  }
  uVar23 = local_140 * 0x10 + 0x7f & 0xffffff80;
  phVar6 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar6 + 0x10) < (int)uVar23) ||
      (*(hkpTypedBroadPhaseHandlePair **)(phVar6 + 0x18) != local_148 + (int)uVar23)) ||
     (local_148 == *(hkpTypedBroadPhaseHandlePair **)(phVar6 + 0x28))) {
    local_150 = iVar11;
    hkLifoAllocator::slowBlockFree(phVar6,local_148,uVar23);
  }
  else {
    *(hkpTypedBroadPhaseHandlePair **)(phVar6 + 0x18) = local_148;
  }
  local_150 = 0;
  if (-1 < (int)local_14c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_158,local_14c << 4);
  }
  local_158 = (hkpTypedBroadPhaseHandlePair *)0x0;
  local_14c = 0x80000000;
  iVar11 = 0;
  if (local_178 != local_168) {
    iVar11 = local_170;
  }
  uVar23 = local_160 * 0x10 + 0x7f & 0xffffff80;
  phVar6 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar6 + 0x10) < (int)uVar23) ||
      (*(hkpTypedBroadPhaseHandlePair **)(phVar6 + 0x18) != local_168 + (int)uVar23)) ||
     (local_168 == *(hkpTypedBroadPhaseHandlePair **)(phVar6 + 0x28))) {
    local_170 = iVar11;
    hkLifoAllocator::slowBlockFree(phVar6,local_168,uVar23);
  }
  else {
    *(hkpTypedBroadPhaseHandlePair **)(phVar6 + 0x18) = local_168;
  }
  local_170 = 0;
  if (-1 < (int)local_16c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_178,local_16c << 4);
  }
  return uVar10;
}

