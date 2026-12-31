// hkpMultiThreadedSimulation::finishMtStep(hkJobQueue*, hkThreadPool*)  Linux 0x125aa10

/* hkpMultiThreadedSimulation::finishMtStep(hkJobQueue*, hkThreadPool*) */

undefined4 __thiscall
hkpMultiThreadedSimulation::finishMtStep
          (hkpMultiThreadedSimulation *this,hkJobQueue *param_1,hkThreadPool *param_2)

{
  hkpSimulationIsland **pphVar1;
  long *plVar2;
  hkpLinkedCollidable hVar3;
  char cVar4;
  undefined8 *puVar5;
  hkpWorld *this_00;
  long lVar6;
  hkpProcessCollisionInput *phVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  ulong uVar10;
  int iVar11;
  hkpSimulationIsland **pphVar12;
  uint uVar13;
  undefined4 uVar14;
  ulong uVar15;
  hkpAgentNnEntry *phVar16;
  long lVar17;
  hkpSimulationIsland *phVar18;
  int iVar19;
  int iVar20;
  long lVar21;
  ulong extraout_RDX;
  ulong extraout_RDX_00;
  hkpWorld *phVar22;
  int iVar23;
  int iVar24;
  hkpSimulationIsland *phVar25;
  hkpSimulationIsland **pphVar26;
  hkpSimulationIsland **pphVar27;
  hkpLinkedCollidable *phVar28;
  hkpLinkedCollidable *phVar29;
  undefined8 *in_FS_OFFSET;
  bool bVar30;
  float fVar31;
  float fVar32;
  int local_30e4;
  undefined8 local_30d8;
  undefined8 local_30d0;
  undefined1 local_30c8 [12320];
  float local_a8;
  undefined4 local_88;
  undefined4 local_84;
  undefined8 local_48;
  
  lVar17 = *(long *)*in_FS_OFFSET;
  puVar5 = *(undefined8 **)(lVar17 + 8);
  if (puVar5 < *(undefined8 **)(lVar17 + 0x18)) {
    *puVar5 = "TtPhysics 2012";
    uVar9 = rdtsc();
    *(int *)(puVar5 + 1) = (int)uVar9;
    *(undefined8 **)(lVar17 + 8) = puVar5 + 2;
  }
  hkpWorld::lock(*(hkpWorld **)(this + 0x10));
  local_30e4 = 0;
  if ((param_1 != (hkJobQueue *)0x0) && (param_2 != (hkThreadPool *)0x0)) {
    local_30e4 = hkJobQueue::getMasterThreadFinishingFlags(param_1);
    hkJobQueue::setWaitPolicy(param_1,1);
    hkJobQueue::setMasterThreadFinishingFlags(param_1,0x2002);
    (**(code **)(*(long *)param_2 + 0x28))(param_2,param_1,0xf);
  }
  lVar17 = *(long *)(this + 0x10);
  uVar15 = (ulong)*(int *)(this + 300);
  iVar20 = *(int *)(lVar17 + 0x48);
  iVar24 = iVar20 - *(int *)(this + 300);
  if (1 < iVar24) {
    iVar24 = iVar24 + -1;
    pphVar1 = (hkpSimulationIsland **)(*(long *)(lVar17 + 0x40) + uVar15 * 8);
    iVar20 = 0;
LAB_0125aaf5:
    phVar25 = pphVar1[iVar24 + iVar20 >> 1];
    uVar13 = *(uint *)(**(long **)(phVar25 + 0x60) + 0x134);
    pphVar26 = pphVar1 + iVar20;
    iVar19 = iVar24;
    iVar23 = iVar20;
    do {
      iVar11 = iVar23 + 1;
      if (uVar13 <= *(uint *)(**(long **)(*pphVar26 + 0x60) + 0x134)) {
        pphVar27 = pphVar1 + iVar19;
        phVar18 = *pphVar27;
        if (uVar13 < *(uint *)(**(long **)(phVar18 + 0x60) + 0x134)) {
          pphVar12 = pphVar1 + (long)iVar19 + -1;
          do {
            pphVar27 = pphVar12;
            phVar18 = *pphVar27;
            iVar19 = iVar19 + -1;
            pphVar12 = pphVar27 + -1;
          } while (uVar13 < *(uint *)(**(long **)(phVar18 + 0x60) + 0x134));
        }
        if (iVar19 < iVar23) goto LAB_0125ab81;
        if (iVar19 != iVar23) {
          *pphVar27 = *pphVar26;
          *pphVar26 = phVar18;
        }
        iVar19 = iVar19 + -1;
        iVar23 = iVar11;
        if (iVar19 < iVar11) goto LAB_0125ab81;
        uVar13 = *(uint *)(**(long **)(phVar25 + 0x60) + 0x134);
      }
      pphVar26 = pphVar26 + 1;
      iVar23 = iVar11;
    } while( true );
  }
LAB_0125abe5:
  if ((int)uVar15 < iVar20) {
    lVar21 = (long)(int)uVar15 << 3;
    do {
      plVar2 = (long *)(*(long *)(lVar17 + 0x40) + lVar21);
      lVar21 = lVar21 + 8;
      *(short *)(*plVar2 + 0x2c) = (short)uVar15;
      uVar13 = (int)uVar15 + 1;
      uVar15 = (ulong)uVar13;
      lVar17 = *(long *)(this + 0x10);
    } while ((int)uVar13 < *(int *)(lVar17 + 0x48));
  }
  hkpWorld::checkDeterminism();
  if (*(int *)(this + 0xb0) + *(int *)(this + 0xf0) != 0) {
    lVar17 = *(long *)*in_FS_OFFSET;
    puVar5 = *(undefined8 **)(lVar17 + 8);
    if (puVar5 < *(undefined8 **)(lVar17 + 0x18)) {
      *puVar5 = "LtInterIsland";
      puVar5[2] = "Stduplicates";
      uVar9 = rdtsc();
      *(int *)(puVar5 + 1) = (int)uVar9;
      *(undefined8 **)(lVar17 + 8) = puVar5 + 3;
    }
    hkpTypedBroadPhaseDispatcher::removeDuplicates
              ((hkArray *)(this + 0xa8),(hkArray *)(this + 0xe8));
    lVar17 = *(long *)*in_FS_OFFSET;
    puVar5 = *(undefined8 **)(lVar17 + 8);
    if (puVar5 < *(undefined8 **)(lVar17 + 0x18)) {
      *puVar5 = "StsortPairs";
      uVar9 = rdtsc();
      *(int *)(puVar5 + 1) = (int)uVar9;
      *(undefined8 **)(lVar17 + 8) = puVar5 + 2;
    }
    sortPairList((hkArray *)(this + 0xa8));
    sortPairList((hkArray *)(this + 0xe8));
    lVar17 = *(long *)*in_FS_OFFSET;
    puVar5 = *(undefined8 **)(lVar17 + 8);
    if (puVar5 < *(undefined8 **)(lVar17 + 0x18)) {
      *puVar5 = "StaddAgt";
      uVar9 = rdtsc();
      *(int *)(puVar5 + 1) = (int)uVar9;
      *(undefined8 **)(lVar17 + 8) = puVar5 + 2;
    }
    local_a8 = 3.40282e+38;
    local_88 = 0;
    local_84 = 0;
    local_30d0 = (hkpSimulationIsland *)0x0;
    if (0 < *(int *)(this + 0xb0)) {
      lVar17 = 0;
      iVar24 = 0;
      do {
        lVar21 = *(long *)(*(long *)(this + 0xa8) + lVar17);
        lVar6 = ((long *)(*(long *)(this + 0xa8) + lVar17))[1];
        phVar29 = (hkpLinkedCollidable *)(*(char *)(lVar21 + 5) + lVar21);
        phVar28 = (hkpLinkedCollidable *)(*(char *)(lVar6 + 5) + lVar6);
        hVar3 = phVar29[0x20];
        phVar25 = *(hkpSimulationIsland **)(phVar29 + (long)(char)hVar3 + 0x128);
        if (phVar25 != *(hkpSimulationIsland **)(phVar28 + (long)(char)phVar28[0x20] + 0x128)) {
          hkpWorldOperationUtil::internalMergeTwoIslands
                    (*(hkpWorld **)(this + 0x10),phVar25,
                     *(hkpSimulationIsland **)(phVar28 + (long)(char)phVar28[0x20] + 0x128));
          phVar25 = *(hkpSimulationIsland **)(phVar29 + (long)(char)hVar3 + 0x128);
        }
        phVar7 = *(hkpProcessCollisionInput **)(*(long *)(this + 0x10) + 0xb8);
        cVar4 = *(char *)((long)(char)phVar28[0x2a] + 0x26b0 +
                         *(long *)phVar7 + (long)(char)phVar29[0x2a] * 10);
        local_30d0 = phVar25;
        if (cVar4 != '\0') {
          *(undefined4 *)(phVar7 + 0x28) =
               *(undefined4 *)(*(long *)phVar7 + 0x2730 + (long)cVar4 * 0x40);
          phVar16 = (hkpAgentNnEntry *)hkpWorldAgentUtil::addAgent(phVar29,phVar28,phVar7);
          if (phVar16 != (hkpAgentNnEntry *)0x0) {
            uVar9 = *(undefined8 *)(phVar16 + 0x18);
            plVar2 = *(long **)(*(long *)(this + 0x10) + 0xb8);
            uVar8 = *(undefined8 *)(phVar16 + 0x20);
            lVar21 = *plVar2 + 0x2720 + (long)(char)phVar16[0x10] * 0x40;
            plVar2[0xe] = lVar21;
            *(undefined4 *)(plVar2 + 5) = *(undefined4 *)(lVar21 + 0x10);
            local_a8 = 3.40282e+38;
            local_48 = 0;
            local_30d8 = local_30c8;
            hkAgentNnMachine_ProcessAgent(phVar16,plVar2,&local_30d8,*(undefined8 *)(phVar16 + 8));
            if (local_30d8 != local_30c8) {
              (**(code **)(**(long **)(phVar16 + 8) + 0x40))
                        (*(long **)(phVar16 + 8),uVar9,uVar8,plVar2,&local_30d8);
            }
            if (local_a8 != 3.40282e+38) {
              addToiEventWithCriticalSectionLock
                        (this,(hkpProcessCollisionOutput *)&local_30d8,phVar16,
                         (hkCriticalSection *)(this + 0x140));
            }
          }
        }
        if (hkOutOfMemoryState == 1) break;
        iVar24 = iVar24 + 1;
        lVar17 = lVar17 + 0x10;
      } while (iVar24 < *(int *)(this + 0xb0));
    }
    *(undefined4 *)(this + 0xb0) = 0;
    lVar17 = *(long *)*in_FS_OFFSET;
    puVar5 = *(undefined8 **)(lVar17 + 8);
    if (puVar5 < *(undefined8 **)(lVar17 + 0x18)) {
      *puVar5 = "StremoveAgt";
      uVar9 = rdtsc();
      *(int *)(puVar5 + 1) = (int)uVar9;
      *(undefined8 **)(lVar17 + 8) = puVar5 + 2;
    }
    lVar17 = 0;
    iVar24 = 0;
    if (0 < *(int *)(this + 0xf0)) {
      do {
        lVar21 = *(long *)(*(long *)(this + 0xe8) + lVar17);
        lVar6 = ((long *)(*(long *)(this + 0xe8) + lVar17))[1];
        phVar16 = (hkpAgentNnEntry *)
                  hkAgentNnMachine_FindAgent
                            (*(char *)(lVar21 + 5) + lVar21,*(char *)(lVar6 + 5) + lVar6);
        if (phVar16 != (hkpAgentNnEntry *)0x0) {
          hkpWorldAgentUtil::removeAgentAndItsToiEvents(phVar16);
        }
        iVar24 = iVar24 + 1;
        lVar17 = lVar17 + 0x10;
      } while (iVar24 < *(int *)(this + 0xf0));
    }
    *(undefined4 *)(this + 0xf0) = 0;
    lVar17 = *(long *)*in_FS_OFFSET;
    puVar5 = *(undefined8 **)(lVar17 + 8);
    if (puVar5 < *(undefined8 **)(lVar17 + 0x18)) {
      *puVar5 = &DAT_014f5411;
      uVar9 = rdtsc();
      *(int *)(puVar5 + 1) = (int)uVar9;
      *(undefined8 **)(lVar17 + 8) = puVar5 + 2;
    }
  }
  this[0xa0] = (hkpMultiThreadedSimulation)0x0;
  hkpWorld::checkConstraintsViolated(*(hkpWorld **)(this + 0x10));
  this_00 = *(hkpWorld **)(this + 0x10);
  *(float *)(this + 0x20) = *(float *)(this + 0x20) + *(float *)(this + 0x24);
  phVar22 = this_00 + 0xe8;
  *(int *)phVar22 = *(int *)phVar22 + -1;
  if ((*(int *)phVar22 == 0) && (this_00[0xf0] == (hkpWorld)0x0)) {
    if (*(int *)(this_00 + 0xe0) != 0) {
      hkpWorld::internal_executePendingOperations(this_00);
    }
    if ((*(int *)(this_00 + 0x100) != 1) || (*(int *)(this_00 + 0xe4) == 0)) goto LAB_0125ac90;
    hkpWorld::internal_executePendingBodyOperations(this_00);
    if (hkOutOfMemoryState == 1) goto LAB_0125b2a7;
LAB_0125ac9b:
    phVar22 = *(hkpWorld **)(this + 0x10);
    if (*(int *)(phVar22 + 0x220) != 0) {
      lVar17 = *(long *)*in_FS_OFFSET;
      puVar5 = *(undefined8 **)(lVar17 + 8);
      if (puVar5 < *(undefined8 **)(lVar17 + 0x18)) {
        *puVar5 = "TtPostCollideCB";
        uVar9 = rdtsc();
        *(int *)(puVar5 + 1) = (int)uVar9;
        *(undefined8 **)(lVar17 + 8) = puVar5 + 2;
        phVar22 = *(hkpWorld **)(this + 0x10);
      }
      fVar31 = *(float *)(this + 0x20);
      fVar32 = fVar31 - (fVar31 - *(float *)(this + 0x24));
      local_30d8 = (undefined1 *)CONCAT44(fVar31,fVar31 - *(float *)(this + 0x24));
      fVar31 = 0.0;
      if (fVar32 != 0.0) {
        fVar31 = 1.0 / fVar32;
      }
      local_30d0 = (hkpSimulationIsland *)CONCAT44(fVar31,fVar32);
      hkpWorldCallbackUtil::firePostCollideCallback(phVar22,(hkStepInfo *)&local_30d8);
      lVar17 = *(long *)*in_FS_OFFSET;
      puVar5 = *(undefined8 **)(lVar17 + 8);
      if (puVar5 < *(undefined8 **)(lVar17 + 0x18)) {
        *puVar5 = &DAT_01448397;
        uVar9 = rdtsc();
        *(int *)(puVar5 + 1) = (int)uVar9;
        *(undefined8 **)(lVar17 + 8) = puVar5 + 2;
      }
    }
    hkpWorld::checkDeterminism();
    lVar17 = *(long *)*in_FS_OFFSET;
    puVar5 = *(undefined8 **)(lVar17 + 8);
    if (puVar5 < *(undefined8 **)(lVar17 + 0x18)) {
      *puVar5 = &DAT_01448397;
      uVar9 = rdtsc();
      *(int *)(puVar5 + 1) = (int)uVar9;
      *(undefined8 **)(lVar17 + 8) = puVar5 + 2;
    }
    if ((*(hkpWorld **)(this + 0x10))[0x158] != (hkpWorld)0x0) {
      *(hkJobQueue **)(this + 0x138) = param_1;
    }
    hkpWorld::unlock(*(hkpWorld **)(this + 0x10));
    (**(code **)(*(long *)this + 0x40))(this);
    bVar30 = hkOutOfMemoryState == 1;
    *(undefined8 *)(this + 0x138) = 0;
    iVar24 = (uint)bVar30 * 3;
    uVar15 = extraout_RDX;
  }
  else {
LAB_0125ac90:
    if (hkOutOfMemoryState != 1) goto LAB_0125ac9b;
LAB_0125b2a7:
    iVar24 = 2;
    *(float *)(this + 0x20) = *(float *)(this + 0x20) - *(float *)(this + 0x24);
    hkpWorld::unlock(*(hkpWorld **)(this + 0x10));
    lVar17 = *(long *)*in_FS_OFFSET;
    puVar5 = *(undefined8 **)(lVar17 + 8);
    uVar15 = extraout_RDX_00;
    if (puVar5 < *(undefined8 **)(lVar17 + 0x18)) {
      *puVar5 = &DAT_01448397;
      uVar10 = rdtsc();
      uVar15 = uVar10 >> 0x20;
      *(int *)(puVar5 + 1) = (int)uVar10;
      *(undefined8 **)(lVar17 + 8) = puVar5 + 2;
    }
  }
  if (param_2 != (hkThreadPool *)0x0) {
    lVar17 = *(long *)*in_FS_OFFSET;
    puVar5 = *(undefined8 **)(lVar17 + 8);
    if (puVar5 < *(undefined8 **)(lVar17 + 0x18)) {
      *puVar5 = "TtWaitForWorkerThreads";
      uVar10 = rdtsc();
      uVar15 = uVar10 >> 0x20;
      *(int *)(puVar5 + 1) = (int)uVar10;
      *(undefined8 **)(lVar17 + 8) = puVar5 + 2;
    }
    hkJobQueue::setWaitPolicy(param_1,0,uVar15);
    hkJobQueue::setMasterThreadFinishingFlags(param_1,local_30e4);
    (**(code **)(*(long *)param_2 + 0x40))(param_2);
    lVar17 = *(long *)*in_FS_OFFSET;
    puVar5 = *(undefined8 **)(lVar17 + 8);
    if (puVar5 < *(undefined8 **)(lVar17 + 0x18)) {
      *puVar5 = &DAT_01448397;
      uVar9 = rdtsc();
      *(int *)(puVar5 + 1) = (int)uVar9;
      *(undefined8 **)(lVar17 + 8) = puVar5 + 2;
      *(int *)(this + 0x30) = iVar24;
      goto joined_r0x0125ae6a;
    }
  }
  *(int *)(this + 0x30) = iVar24;
joined_r0x0125ae6a:
  uVar14 = 0;
  if (iVar24 != 0) {
    lVar17 = hkpWorld::getMemoryWatchDog(*(hkpWorld **)(this + 0x10));
    if (lVar17 != 0) {
      hkpWorldMemoryUtil::tryToRecoverFromMemoryErrors(*(hkpWorld **)(this + 0x10));
    }
    uVar14 = *(undefined4 *)(this + 0x30);
  }
  return uVar14;
LAB_0125ab81:
  if (iVar20 < iVar19) {
    hkAlgorithm::
    quickSortRecursive<hkpSimulationIsland*,hkBool(*)(hkpSimulationIsland_const*,hkpSimulationIsland_const*)>
              (pphVar1,iVar20,iVar19,FUN_01257820);
  }
  if (iVar24 <= iVar23) goto LAB_0125abd7;
  iVar20 = iVar23;
  goto LAB_0125aaf5;
LAB_0125abd7:
  lVar17 = *(long *)(this + 0x10);
  uVar15 = (ulong)*(uint *)(this + 300);
  iVar20 = *(int *)(lVar17 + 0x48);
  goto LAB_0125abe5;
}

