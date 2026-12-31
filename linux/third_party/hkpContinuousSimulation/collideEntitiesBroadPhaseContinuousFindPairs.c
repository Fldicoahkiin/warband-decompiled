// hkpContinuousSimulation::collideEntitiesBroadPhaseContinuousFindPairs(hkpEntity**, int, hkpWorld*, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&)  Linux 0x124c400

/* hkpContinuousSimulation::collideEntitiesBroadPhaseContinuousFindPairs(hkpEntity**, int,
   hkpWorld*, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&,
   hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&) */

void __thiscall
hkpContinuousSimulation::collideEntitiesBroadPhaseContinuousFindPairs
          (hkpContinuousSimulation *this,hkpEntity **param_1,int param_2,hkpWorld *param_3,
          hkArray *param_4,hkArray *param_5)

{
  hkpEntity hVar1;
  hkpEntity hVar2;
  hkpEntity hVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  undefined8 *puVar7;
  hkpEntity *phVar8;
  undefined8 uVar9;
  uint uVar10;
  int *extraout_RAX;
  ulong uVar11;
  long *extraout_RAX_00;
  uint uVar12;
  uint uVar13;
  hkpBroadPhase *this_00;
  hkLifoAllocator *phVar14;
  long *plVar15;
  long *plVar16;
  int *piVar17;
  int iVar18;
  undefined8 *in_FS_OFFSET;
  int *local_88;
  hkpEntity *local_48 [3];
  
  if (param_2 != 0) {
    lVar6 = *(long *)*in_FS_OFFSET;
    puVar7 = *(undefined8 **)(lVar6 + 8);
    if (puVar7 < *(undefined8 **)(lVar6 + 0x18)) {
      *puVar7 = "LtBroadPhase";
      puVar7[2] = "StGatherAabbs";
      uVar9 = rdtsc();
      *(int *)(puVar7 + 1) = (int)uVar9;
      *(undefined8 **)(lVar6 + 8) = puVar7 + 3;
    }
    phVar14 = *(hkLifoAllocator **)*in_FS_OFFSET;
    uVar10 = param_2 * 0x20 + 0x7fU & 0xffffff80;
    local_88 = *(int **)(phVar14 + 0x18);
    iVar18 = *(int *)(phVar14 + 0x10);
    if ((iVar18 < (int)uVar10) ||
       (plVar15 = (long *)((long)local_88 + (long)(int)uVar10), *(long **)(phVar14 + 0x20) < plVar15
       )) {
      hkLifoAllocator::allocateFromNewSlab(phVar14,uVar10);
      phVar14 = *(hkLifoAllocator **)*in_FS_OFFSET;
      plVar15 = *(long **)(phVar14 + 0x18);
      iVar18 = *(int *)(phVar14 + 0x10);
      local_88 = extraout_RAX;
    }
    else {
      *(long **)(phVar14 + 0x18) = plVar15;
    }
    uVar12 = param_2 * 8 + 0x7fU & 0xffffff80;
    if ((iVar18 < (int)uVar12) ||
       (uVar11 = (long)(int)uVar12 + (long)plVar15, *(ulong *)(phVar14 + 0x20) < uVar11)) {
      hkLifoAllocator::allocateFromNewSlab(phVar14,uVar12);
      plVar15 = extraout_RAX_00;
    }
    else {
      *(ulong *)(phVar14 + 0x18) = uVar11;
    }
    iVar18 = param_2 + -1;
    if (-1 < iVar18) {
      plVar16 = plVar15;
      piVar17 = local_88;
      do {
        phVar8 = *param_1;
        local_48[0] = phVar8;
        if (iVar18 < 4) {
          *plVar16 = (long)(phVar8 + 0x44);
          uVar13 = *(uint *)(phVar8 + 0x50);
          if (*(uint *)(phVar8 + 0x60) < uVar13) goto LAB_0124c5fd;
        }
        else {
          *plVar16 = (long)(phVar8 + 0x44);
          uVar13 = *(uint *)(phVar8 + 0x50);
          if (*(uint *)(phVar8 + 0x60) < uVar13) {
LAB_0124c5fd:
            hkpEntityAabbUtil::entityBatchRecalcAabb
                      (*(hkpCollisionInput **)(param_3 + 0xb8),local_48,1);
            uVar13 = *(uint *)(phVar8 + 0x50);
          }
        }
        hVar1 = phVar8[0x5f];
        iVar18 = iVar18 + -1;
        plVar16 = plVar16 + 1;
        param_1 = param_1 + 1;
        hVar2 = phVar8[0x5e];
        iVar4 = *(int *)(phVar8 + 0x58);
        hVar3 = phVar8[0x5c];
        piVar17[1] = *(int *)(phVar8 + 0x54) - ((uint)(byte)phVar8[0x5d] << ((byte)hVar1 & 0x1f));
        piVar17[2] = iVar4 - ((uint)(byte)hVar2 << ((byte)hVar1 & 0x1f));
        *piVar17 = uVar13 - ((uint)(byte)hVar3 << ((byte)hVar1 & 0x1f));
        hVar2 = phVar8[0x6e];
        hVar3 = phVar8[0x6c];
        iVar4 = *(int *)(phVar8 + 0x68);
        iVar5 = *(int *)(phVar8 + 0x60);
        piVar17[5] = ((uint)(byte)phVar8[0x6d] << ((byte)hVar1 & 0x1f)) + *(int *)(phVar8 + 100);
        piVar17[6] = ((uint)(byte)hVar2 << ((byte)hVar1 & 0x1f)) + iVar4;
        piVar17[4] = ((uint)(byte)hVar3 << ((byte)hVar1 & 0x1f)) + iVar5;
        piVar17 = piVar17 + 8;
      } while (iVar18 != -1);
    }
    lVar6 = *(long *)*in_FS_OFFSET;
    puVar7 = *(undefined8 **)(lVar6 + 8);
    if (puVar7 < *(undefined8 **)(lVar6 + 0x18)) {
      *puVar7 = "St3AxisSweep";
      uVar9 = rdtsc();
      *(int *)(puVar7 + 1) = (int)uVar9;
      *(undefined8 **)(lVar6 + 8) = puVar7 + 2;
    }
    this_00 = *(hkpBroadPhase **)(param_3 + 0x88);
    if (*(long *)(this_00 + 0x20) != 0) {
      hkpBroadPhase::lockImplementation(this_00);
      this_00 = *(hkpBroadPhase **)(param_3 + 0x88);
    }
    (**(code **)(*(long *)this_00 + 0x70))(this_00,plVar15,local_88,param_2,param_4,param_5);
    if (*(long *)(*(hkpBroadPhase **)(param_3 + 0x88) + 0x20) != 0) {
      hkpBroadPhase::unlockImplementation(*(hkpBroadPhase **)(param_3 + 0x88));
    }
    phVar14 = *(hkLifoAllocator **)*in_FS_OFFSET;
    iVar18 = *(int *)(phVar14 + 0x10);
    if (((iVar18 < (int)uVar12) || (*(long *)(phVar14 + 0x18) != (long)(int)uVar12 + (long)plVar15))
       || (plVar15 == *(long **)(phVar14 + 0x28))) {
      hkLifoAllocator::slowBlockFree(phVar14,plVar15,uVar12);
      phVar14 = *(hkLifoAllocator **)*in_FS_OFFSET;
      iVar18 = *(int *)(phVar14 + 0x10);
    }
    else {
      *(long **)(phVar14 + 0x18) = plVar15;
    }
    if (((iVar18 < (int)uVar10) || (*(long *)(phVar14 + 0x18) != (long)local_88 + (long)(int)uVar10)
        ) || (local_88 == *(int **)(phVar14 + 0x28))) {
      hkLifoAllocator::slowBlockFree(phVar14,local_88,uVar10);
    }
    else {
      *(int **)(phVar14 + 0x18) = local_88;
    }
    if (0 < *(int *)(param_4 + 8) + *(int *)(param_5 + 8)) {
      lVar6 = *(long *)*in_FS_OFFSET;
      puVar7 = *(undefined8 **)(lVar6 + 8);
      if (puVar7 < *(undefined8 **)(lVar6 + 0x18)) {
        *puVar7 = "StRemoveDup";
        uVar9 = rdtsc();
        *(int *)(puVar7 + 1) = (int)uVar9;
        *(undefined8 **)(lVar6 + 8) = puVar7 + 2;
      }
      hkpTypedBroadPhaseDispatcher::removeDuplicates(param_4,param_5);
    }
    lVar6 = *(long *)*in_FS_OFFSET;
    puVar7 = *(undefined8 **)(lVar6 + 8);
    if (puVar7 < *(undefined8 **)(lVar6 + 0x18)) {
      *puVar7 = &DAT_014f5411;
      uVar9 = rdtsc();
      *(int *)(puVar7 + 1) = (int)uVar9;
      *(undefined8 **)(lVar6 + 8) = puVar7 + 2;
    }
  }
  return;
}

