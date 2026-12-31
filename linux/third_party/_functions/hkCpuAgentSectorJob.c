// hkCpuAgentSectorJob(hkpMtThreadStructure&, hkJobQueue&, hkJobQueue::JobQueueEntry&)  Linux 0x1288070

/* hkCpuAgentSectorJob(hkpMtThreadStructure&, hkJobQueue&, hkJobQueue::JobQueueEntry&) */

undefined4
hkCpuAgentSectorJob(hkpMtThreadStructure *param_1,hkJobQueue *param_2,JobQueueEntry *param_3)

{
  undefined8 *puVar1;
  JobQueueEntry JVar2;
  undefined8 uVar3;
  hkpMultiThreadedSimulation *this;
  undefined8 uVar4;
  uint uVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined8 *puVar8;
  uint uVar9;
  int iVar10;
  long lVar11;
  uint uVar12;
  undefined8 *puVar13;
  ulong uVar14;
  long lVar15;
  hkpAgentNnEntry *phVar16;
  hkpAgentNnEntry *phVar17;
  hkpAgentNnEntry *phVar18;
  undefined8 *in_FS_OFFSET;
  hkpAgentNnEntry *local_3828;
  long *local_3820;
  hkpAgentNnEntry *local_3810;
  int local_3804;
  long local_37c8;
  undefined4 local_37c0;
  undefined4 local_37bc;
  undefined4 local_37b8;
  undefined4 uStack_37b4;
  undefined8 local_37b0;
  undefined8 local_37a8;
  undefined4 local_37a0;
  undefined4 uStack_379c;
  undefined8 local_3798;
  undefined8 uStack_3790;
  undefined8 local_3788;
  undefined8 uStack_3780;
  undefined8 local_3778;
  undefined8 uStack_3770;
  undefined8 local_3768;
  undefined8 local_3760;
  long local_3758;
  long local_3750;
  undefined8 local_3748;
  hkpMtThreadStructure local_3740;
  hkpMtThreadStructure local_373f;
  undefined8 local_3738;
  undefined1 *local_3728;
  undefined ***local_3720;
  undefined1 local_3718 [12320];
  float local_6f8;
  undefined4 local_6d8;
  undefined4 local_6d4;
  undefined8 local_698;
  undefined **local_688;
  undefined4 local_680;
  int local_67c;
  int iStack_678;
  int local_674;
  int iStack_670;
  int local_66c;
  undefined8 local_668;
  undefined4 local_660;
  uint local_658;
  uint local_654;
  undefined4 local_650 [2];
  undefined4 local_648 [386];
  long local_40;
  
  local_40 = in_FS_OFFSET[5];
  local_37c8 = *(long *)(param_1 + 0xa0);
  local_3750 = 0;
  local_37b0 = *(undefined8 *)(param_1 + 0xb8);
  local_37c0 = *(undefined4 *)(param_1 + 0xa8);
  local_37a8 = *(undefined8 *)(param_1 + 0xc0);
  _local_37b8 = CONCAT44((int)((ulong)*(undefined8 *)(param_1 + 0xb0) >> 0x20),
                         *(undefined4 *)(param_1 + 0xb0));
  local_3798 = *(undefined8 *)(param_1 + 0xd0);
  uStack_3790 = *(undefined8 *)(param_1 + 0xd8);
  local_3720 = &local_688;
  local_37bc = *(undefined4 *)(param_1 + 0xac);
  local_37a0 = *(undefined4 *)(param_1 + 200);
  local_3788 = *(undefined8 *)(param_1 + 0xe0);
  uStack_3780 = *(undefined8 *)(param_1 + 0xe8);
  local_3778 = *(undefined8 *)(param_1 + 0xf0);
  uStack_3770 = *(undefined8 *)(param_1 + 0xf8);
  uStack_379c = (undefined4)((ulong)*(undefined8 *)(param_1 + 200) >> 0x20);
  local_3758 = *(long *)(param_1 + 0x110);
  local_680 = 0xffff0001;
  local_658 = 0x10;
  local_654 = 0;
  local_3748 = *(undefined8 *)(param_1 + 0x120);
  local_650[0] = 0x600;
  local_67c = 0;
  iStack_678 = 0;
  local_3740 = param_1[0x128];
  local_674 = 0;
  iStack_670 = 0;
  local_373f = param_1[0x129];
  local_660 = 0;
  local_6f8 = 3.40282e+38;
  local_6d8 = 0;
  local_3738 = *(undefined8 *)(param_1 + 0x130);
  local_6d4 = 0;
  local_3768 = *(undefined8 *)(param_3 + 0x40);
  local_3760 = *(undefined8 *)(param_3 + 0x48);
  local_688 = &PTR__hkpDeferredConstraintOwner_019cca50;
  if (*param_3 == (JobQueueEntry)0xd) {
    lVar15 = *(long *)(param_3 + 0x10);
    lVar11 = *(long *)*in_FS_OFFSET;
    puVar13 = *(undefined8 **)(lVar11 + 8);
    if (puVar13 < *(undefined8 **)(lVar11 + 0x18)) {
      *puVar13 = "TtNarrowPhase";
      uVar4 = rdtsc();
      *(int *)(puVar13 + 1) = (int)uVar4;
      *(undefined8 **)(lVar11 + 8) = puVar13 + 2;
    }
    uVar14 = 0x3c0;
    local_3804 = *(ushort *)(param_3 + 0x32) - 1;
    local_3820 = *(long **)(param_3 + 0x38);
    phVar17 = (hkpAgentNnEntry *)*local_3820;
    iVar10 = (uint)(byte)phVar17[0x12] * 0x50;
    if (*(ushort *)(param_3 + 0x32) < 2) {
      uVar14 = (ulong)*(ushort *)(param_3 + 0x58);
    }
    local_3810 = phVar17 + uVar14;
    local_3828 = phVar17 + iVar10;
    if (local_3828 < local_3810) {
      phVar16 = local_3828 + iVar10;
      if (local_3810 <= phVar16) {
        phVar16 = (hkpAgentNnEntry *)0x0;
      }
    }
    else {
      local_3828 = (hkpAgentNnEntry *)0x0;
      phVar16 = (hkpAgentNnEntry *)0x0;
    }
    do {
      phVar18 = phVar16;
      local_66c = 0;
      uVar4 = *(undefined8 *)(phVar17 + 0x20);
      uVar3 = *(undefined8 *)(phVar17 + 0x18);
      this = *(hkpMultiThreadedSimulation **)(param_1 + 0x140);
      local_3758 = local_37c8 + 0x2720 + (long)(char)phVar17[0x10] * 0x40;
      local_37a0 = *(undefined4 *)(local_3758 + 0x10);
      local_6f8 = 3.40282e+38;
      local_698 = 0;
      local_3728 = local_3718;
      hkAgentNnMachine_ProcessAgent
                (phVar17,&local_37c8,(hkpProcessCollisionOutput *)&local_3728,
                 *(undefined8 *)(phVar17 + 8));
      if (local_3728 != local_3718) {
        (**(code **)(**(long **)(phVar17 + 8) + 0x40))
                  (*(long **)(phVar17 + 8),uVar3,uVar4,&local_37c8,
                   (hkpProcessCollisionOutput *)&local_3728);
      }
      if (local_6f8 != 3.40282e+38) {
        hkpMultiThreadedSimulation::addToiEventWithCriticalSectionLock
                  (this,(hkpProcessCollisionOutput *)&local_3728,phVar17,
                   (hkCriticalSection *)(this + 0x140));
      }
      if (local_66c == 0) {
LAB_01288806:
        local_660 = 0;
      }
      else {
        if (0 < local_66c) {
          lVar11 = (ulong)local_654 + (ulong)local_658;
          *(undefined1 *)((long)local_650 + lVar11 + -8) = 0;
          *(undefined8 *)((long)local_650 + lVar11) = local_668;
          *(undefined4 *)((long)local_648 + lVar11) = local_660;
          local_654 = local_654 + 0x20;
          goto LAB_01288806;
        }
        *(undefined1 *)((long)local_650 + (ulong)local_654 + (ulong)local_658 + -8) = 1;
        *(undefined8 *)((long)local_650 + (ulong)local_654 + (ulong)local_658) = local_668;
        local_654 = local_654 + 0x10;
      }
      uVar5 = local_654;
      local_66c = 0;
      if (hkOutOfMemoryState == 1) goto LAB_01288990;
      if (phVar18 == (hkpAgentNnEntry *)0x0) {
LAB_0128897d:
        phVar16 = (hkpAgentNnEntry *)0x0;
      }
      else {
        phVar16 = phVar18 + iVar10;
        if (local_3810 <= phVar16) {
          local_3804 = local_3804 + -1;
          if (local_3804 < 0) {
            local_3820 = local_3820 + 1;
            goto LAB_0128897d;
          }
          phVar16 = (hkpAgentNnEntry *)local_3820[1];
          if (local_3804 == 0) {
            uVar14 = (ulong)*(ushort *)(param_3 + 0x58);
          }
          else {
            uVar14 = 0x3c0;
          }
          local_3810 = phVar16 + uVar14;
          local_3820 = local_3820 + 1;
        }
      }
      if (local_3828 == (hkpAgentNnEntry *)0x0) goto LAB_01288990;
      phVar17 = local_3828;
      local_3828 = phVar18;
    } while( true );
  }
  lVar15 = *(long *)*in_FS_OFFSET;
  puVar13 = *(undefined8 **)(lVar15 + 8);
  if (puVar13 < *(undefined8 **)(lVar15 + 0x18)) {
    *puVar13 = "TtNarrowPhaseTOI";
    uVar4 = rdtsc();
    *(int *)(puVar13 + 1) = (int)uVar4;
    *(undefined8 **)(lVar15 + 8) = puVar13 + 2;
  }
  if (*(short *)(param_3 + 0x32) != 0) {
    lVar15 = 0;
    do {
      local_66c = 0;
      JVar2 = param_3[0x58];
      phVar17 = *(hkpAgentNnEntry **)(*(long *)(param_3 + 0x38) + lVar15 * 8);
      if (JVar2 == (JobQueueEntry)0x1) {
        local_3758 = local_37c8 + 0x2760;
        lVar11 = (long)(char)phVar17[0x10];
      }
      else if (JVar2 == (JobQueueEntry)0x0) {
        local_3758 = local_37c8 + 0x2720 + (long)(char)phVar17[0x10] * 0x40;
        lVar11 = (long)(char)phVar17[0x10];
      }
      else if (JVar2 == (JobQueueEntry)0x2) {
        local_3758 = local_37c8 + 0x28e0;
        lVar11 = (long)(char)phVar17[0x10];
        if (phVar17[0x10] == (hkpAgentNnEntry)0x6) {
          local_3758 = local_37c8 + 0x28a0;
          lVar11 = (long)(char)phVar17[0x10];
        }
      }
      else {
        lVar11 = (long)(char)phVar17[0x10];
      }
      local_37a0 = *(undefined4 *)(local_37c8 + 0x2730 + lVar11 * 0x40);
      local_6f8 = 3.40282e+38;
      local_698 = 0;
      local_3728 = local_3718;
      hkAgentNnMachine_ProcessAgent
                (phVar17,&local_37c8,(hkpProcessCollisionOutput *)&local_3728,
                 *(undefined8 *)(phVar17 + 8));
      if (local_3728 != local_3718) {
        (**(code **)(**(long **)(phVar17 + 8) + 0x40))
                  (*(long **)(phVar17 + 8),*(undefined8 *)(phVar17 + 0x18),
                   *(undefined8 *)(phVar17 + 0x20),&local_37c8,
                   (hkpProcessCollisionOutput *)&local_3728);
      }
      if (local_6f8 != 3.40282e+38) {
        hkpMultiThreadedSimulation::addToiEventWithCriticalSectionLock
                  (*(hkpMultiThreadedSimulation **)(param_1 + 0x140),
                   (hkpProcessCollisionOutput *)&local_3728,phVar17,
                   (hkCriticalSection *)(*(hkpMultiThreadedSimulation **)(param_1 + 0x140) + 0x140))
        ;
      }
      if (local_66c == 0) {
LAB_012883b3:
        local_660 = 0;
      }
      else {
        if (0 < local_66c) {
          lVar11 = (ulong)local_654 + (ulong)local_658;
          *(undefined1 *)((long)local_650 + lVar11 + -8) = 0;
          *(undefined8 *)((long)local_650 + lVar11) = local_668;
          *(undefined4 *)((long)local_648 + lVar11) = local_660;
          local_654 = local_654 + 0x20;
          goto LAB_012883b3;
        }
        *(undefined1 *)((long)local_650 + (ulong)local_654 + (ulong)local_658 + -8) = 1;
        *(undefined8 *)((long)local_650 + (ulong)local_654 + (ulong)local_658) = local_668;
        local_654 = local_654 + 0x10;
      }
    } while ((hkOutOfMemoryState != 1) &&
            (iVar10 = (int)lVar15, lVar15 = lVar15 + 1,
            iVar10 + 1 < (int)(uint)*(ushort *)(param_3 + 0x32)));
  }
  uVar5 = local_654;
  local_66c = 0;
  puVar13 = *(undefined8 **)
             (*(long *)(param_3 + 0x28) + 0x20 + (long)*(short *)(param_3 + 0x30) * 8);
  *puVar13 = CONCAT44(iStack_678,local_67c);
  puVar13[1] = CONCAT44(iStack_670,local_674);
  if (local_654 != 0) {
    uVar9 = (int)local_654 >> 4;
    uVar12 = 1;
    if (0 < (int)uVar9) {
      uVar12 = uVar9;
    }
    puVar8 = (undefined8 *)((long)local_650 + ((ulong)local_658 - 8));
    uVar14 = (long)puVar13 + (ulong)*(uint *)(puVar13 + 2) + 0x10;
    if ((puVar8 < (undefined8 *)(uVar14 + 0x10) && uVar14 < (long)local_648 + (ulong)local_658 ||
         uVar12 < 3) || (uVar12 == 0)) {
      lVar15 = uVar14 - (long)puVar8;
      do {
        uVar4 = puVar8[1];
        uVar9 = uVar9 - 1;
        puVar1 = (undefined8 *)((long)puVar8 + lVar15);
        *puVar1 = *puVar8;
        puVar1[1] = uVar4;
        puVar8 = puVar8 + 2;
      } while (0 < (int)uVar9);
      *(uint *)((long)puVar13 + 0x14) = uVar5;
    }
    else {
      uVar9 = 0;
      lVar15 = uVar14 - (long)puVar8;
      do {
        uVar4 = puVar8[1];
        uVar9 = uVar9 + 1;
        puVar1 = (undefined8 *)(lVar15 + (long)puVar8);
        *puVar1 = *puVar8;
        puVar1[1] = uVar4;
        puVar8 = puVar8 + 2;
      } while (uVar9 < uVar12);
      *(uint *)((long)puVar13 + 0x14) = uVar5;
    }
  }
  lVar15 = *(long *)*in_FS_OFFSET;
  puVar13 = *(undefined8 **)(lVar15 + 8);
  if (*(undefined8 **)(lVar15 + 0x18) <= puVar13) goto LAB_012885d1;
  pcVar7 = "EtNarrowPhaseTOI";
LAB_0128865f:
  *puVar13 = pcVar7;
  uVar4 = rdtsc();
  *(int *)(puVar13 + 1) = (int)uVar4;
  *(undefined8 **)(lVar15 + 8) = puVar13 + 2;
LAB_012885d1:
  uVar6 = hkJobQueue::finishJobAndGetNextJob(param_2,param_3,param_3,0);
  local_688 = &PTR__hkBaseObject_0196b1b0;
  if (local_3750 != 0) {
    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),local_3750,0x200);
  }
  if (local_40 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar6;
LAB_01288990:
  if (*(long *)(param_3 + 0x28) == 0) {
    if ((((iStack_670 != 0 || local_67c != 0) || local_674 != 0) || iStack_678 != 0) ||
       (local_654 != 0)) {
      hkpWorld::lockIslandForConstraintUpdate(*(hkpSimulationIsland **)param_1);
      iVar10 = local_67c;
      if (local_67c <= *(int *)(lVar15 + 0xc)) {
        iVar10 = *(int *)(lVar15 + 0xc);
      }
      *(int *)(lVar15 + 0xc) = iVar10;
      *(int *)(lVar15 + 0x10) = *(int *)(lVar15 + 0x10) + iStack_678;
      *(int *)(lVar15 + 0x14) = *(int *)(lVar15 + 0x14) + local_674;
      *(int *)(lVar15 + 0x18) = *(int *)(lVar15 + 0x18) + iStack_670;
      if (local_654 != 0) {
        hkPhysicsCommandMachineProcess
                  (*(hkpWorld **)param_1,
                   (hkpPhysicsCommand *)((long)local_650 + ((ulong)local_658 - 8)),local_654);
      }
      hkpWorld::unlockIslandForConstraintUpdate(*(hkpSimulationIsland **)param_1);
    }
  }
  else {
    puVar13 = *(undefined8 **)
               (*(long *)(param_3 + 0x28) + 0x20 + (long)*(short *)(param_3 + 0x30) * 8);
    *puVar13 = CONCAT44(iStack_678,local_67c);
    puVar13[1] = CONCAT44(iStack_670,local_674);
    if (local_654 != 0) {
      uVar9 = (int)local_654 >> 4;
      uVar12 = 1;
      if (0 < (int)uVar9) {
        uVar12 = uVar9;
      }
      puVar8 = (undefined8 *)((long)local_650 + ((ulong)local_658 - 8));
      uVar14 = (long)puVar13 + (ulong)*(uint *)(puVar13 + 2) + 0x10;
      if ((puVar8 < (undefined8 *)(uVar14 + 0x10) && uVar14 < (long)local_648 + (ulong)local_658 ||
           uVar12 < 3) || (uVar12 == 0)) {
        lVar15 = uVar14 - (long)puVar8;
        do {
          uVar4 = puVar8[1];
          uVar9 = uVar9 - 1;
          puVar1 = (undefined8 *)((long)puVar8 + lVar15);
          *puVar1 = *puVar8;
          puVar1[1] = uVar4;
          puVar8 = puVar8 + 2;
        } while (0 < (int)uVar9);
      }
      else {
        uVar9 = 0;
        lVar15 = uVar14 - (long)puVar8;
        do {
          uVar4 = puVar8[1];
          uVar9 = uVar9 + 1;
          puVar1 = (undefined8 *)(lVar15 + (long)puVar8);
          *puVar1 = *puVar8;
          puVar1[1] = uVar4;
          puVar8 = puVar8 + 2;
        } while (uVar9 < uVar12);
      }
      *(uint *)((long)puVar13 + 0x14) = uVar5;
    }
  }
  lVar15 = *(long *)*in_FS_OFFSET;
  pcVar7 = "EtNarrowPhase";
  puVar13 = *(undefined8 **)(lVar15 + 8);
  if (*(undefined8 **)(lVar15 + 0x18) <= puVar13) goto LAB_012885d1;
  goto LAB_0128865f;
}

