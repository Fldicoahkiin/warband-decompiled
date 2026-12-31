// hkpSimulation::collideInternal(hkStepInfo const&)  Linux 0x1264310

/* hkpSimulation::collideInternal(hkStepInfo const&) */

void __thiscall hkpSimulation::collideInternal(hkpSimulation *this,hkStepInfo *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  long *plVar3;
  hkpSimulationIsland *phVar4;
  long lVar5;
  undefined8 uVar6;
  hkpWorld *phVar7;
  long lVar8;
  int iVar9;
  hkpWorld *phVar10;
  undefined8 *in_FS_OFFSET;
  int local_4c;
  
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = "TtCollide";
    uVar6 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar6;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  lVar8 = *(long *)(this + 0x10);
  *(undefined8 *)(lVar8 + 0x2a0) = *(undefined8 *)param_1;
  *(undefined8 *)(lVar8 + 0x2a8) = *(undefined8 *)(param_1 + 8);
  lVar8 = *(long *)(*(long *)(this + 0x10) + 0xb8);
  *(undefined8 *)(lVar8 + 0x60) = *(undefined8 *)param_1;
  *(undefined8 *)(lVar8 + 0x68) = *(undefined8 *)(param_1 + 8);
  lVar8 = *(long *)(this + 0x10);
  *(float *)(lVar8 + 0x3d4) = *(float *)(param_1 + 8) * *(float *)(lVar8 + 1000);
  *(float *)(lVar8 + 0x3d8) = (float)*(int *)(lVar8 + 0x3dc) * *(float *)(param_1 + 0xc);
  *(int *)(*(long *)(this + 0x10) + 0xe8) = *(int *)(*(long *)(this + 0x10) + 0xe8) + 1;
  phVar10 = *(hkpWorld **)(this + 0x10);
  if (*(int *)(phVar10 + 0x48) < 1) {
LAB_012644bc:
    phVar7 = phVar10 + 0xe8;
    *(int *)phVar7 = *(int *)phVar7 + -1;
    if ((*(int *)phVar7 == 0) && (phVar10[0xf0] == (hkpWorld)0x0)) {
      if (*(int *)(phVar10 + 0xe0) != 0) {
        hkpWorld::internal_executePendingOperations(phVar10);
      }
      if ((*(int *)(phVar10 + 0x100) == 1) && (*(int *)(phVar10 + 0xe4) != 0)) {
        hkpWorld::internal_executePendingBodyOperations(phVar10);
      }
    }
    *(int *)(*(long *)(this + 0x10) + 0xe8) = *(int *)(*(long *)(this + 0x10) + 0xe8) + 1;
    phVar10 = *(hkpWorld **)(this + 0x10);
    phVar7 = phVar10;
    if (0 < *(int *)(phVar10 + 0x48)) {
      lVar8 = 0;
      local_4c = 0;
      do {
        plVar3 = *(long **)(phVar7 + 0xb8);
        phVar4 = *(hkpSimulationIsland **)(*(long *)(phVar10 + 0x40) + lVar8);
        lVar5 = *(long *)*in_FS_OFFSET;
        puVar2 = *(undefined8 **)(lVar5 + 8);
        if (puVar2 < *(undefined8 **)(lVar5 + 0x18)) {
          *puVar2 = "TtNarrowPhase";
          uVar6 = rdtsc();
          *(int *)(puVar2 + 1) = (int)uVar6;
          *(undefined8 **)(lVar5 + 8) = puVar2 + 2;
        }
        *(undefined4 *)(plVar3 + 5) = 0;
        plVar3[0xe] = *plVar3 + 0x2760;
        hkAgentNnMachine_ProcessTrack(phVar4,phVar4 + 0x98,plVar3);
        hkAgentNnMachine_ProcessTrack(phVar4,phVar4 + 0x78,plVar3);
        lVar5 = *(long *)*in_FS_OFFSET;
        puVar2 = *(undefined8 **)(lVar5 + 8);
        if (puVar2 < *(undefined8 **)(lVar5 + 0x18)) {
          *puVar2 = &DAT_01448397;
          uVar6 = rdtsc();
          *(int *)(puVar2 + 1) = (int)uVar6;
          *(undefined8 **)(lVar5 + 8) = puVar2 + 2;
        }
        phVar7 = *(hkpWorld **)(this + 0x10);
        if (hkOutOfMemoryState == 1) break;
        if (*(int *)(phVar7 + 0x240) != 0) {
          lVar5 = *(long *)*in_FS_OFFSET;
          puVar2 = *(undefined8 **)(lVar5 + 8);
          if (puVar2 < *(undefined8 **)(lVar5 + 0x18)) {
            *puVar2 = "TtIslandPostCollideCb";
            uVar6 = rdtsc();
            *(int *)(puVar2 + 1) = (int)uVar6;
            *(undefined8 **)(lVar5 + 8) = puVar2 + 2;
            phVar7 = *(hkpWorld **)(this + 0x10);
          }
          hkpWorldCallbackUtil::fireIslandPostCollideCallback(phVar7,phVar4,param_1);
          lVar5 = *(long *)*in_FS_OFFSET;
          puVar2 = *(undefined8 **)(lVar5 + 8);
          if (puVar2 < *(undefined8 **)(lVar5 + 0x18)) {
            *puVar2 = &DAT_01448397;
            uVar6 = rdtsc();
            *(int *)(puVar2 + 1) = (int)uVar6;
            *(undefined8 **)(lVar5 + 8) = puVar2 + 2;
          }
          phVar7 = *(hkpWorld **)(this + 0x10);
        }
        local_4c = local_4c + 1;
        lVar8 = lVar8 + 8;
      } while (local_4c < *(int *)(phVar10 + 0x48));
    }
    phVar10 = phVar7 + 0xe8;
    *(int *)phVar10 = *(int *)phVar10 + -1;
    if ((*(int *)phVar10 == 0) && (phVar7[0xf0] == (hkpWorld)0x0)) {
      if (*(int *)(phVar7 + 0xe0) != 0) {
        hkpWorld::internal_executePendingOperations(phVar7);
      }
      if ((*(int *)(phVar7 + 0x100) == 1) && (*(int *)(phVar7 + 0xe4) != 0)) {
        hkpWorld::internal_executePendingBodyOperations(phVar7);
      }
    }
  }
  else {
    lVar8 = 0;
    iVar9 = 0;
    phVar7 = phVar10;
    while (collideEntitiesBroadPhaseDiscrete
                     (*(hkpEntity ***)(*(long *)(*(long *)(phVar10 + 0x40) + lVar8) + 0x60),
                      *(int *)(*(long *)(*(long *)(phVar10 + 0x40) + lVar8) + 0x68),phVar7),
          hkOutOfMemoryState != 1) {
      iVar9 = iVar9 + 1;
      lVar8 = lVar8 + 8;
      if (*(int *)(phVar10 + 0x48) <= iVar9) {
        phVar10 = *(hkpWorld **)(this + 0x10);
        goto LAB_012644bc;
      }
      phVar7 = *(hkpWorld **)(this + 0x10);
    }
    phVar7 = *(hkpWorld **)(this + 0x10);
    phVar10 = phVar7 + 0xe8;
    *(int *)phVar10 = *(int *)phVar10 + -1;
    if ((*(int *)phVar10 == 0) && (phVar7[0xf0] == (hkpWorld)0x0)) {
      if (*(int *)(phVar7 + 0xe0) != 0) {
        hkpWorld::internal_executePendingOperations(phVar7);
      }
      if ((*(int *)(phVar7 + 0x100) == 1) && (*(int *)(phVar7 + 0xe4) != 0)) {
        hkpWorld::internal_executePendingBodyOperations(phVar7);
      }
    }
  }
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = &DAT_01448397;
    uVar6 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar6;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  return;
}

