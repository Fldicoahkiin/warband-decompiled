// hkpContinuousSimulation::collideInternal(hkStepInfo const&)  Linux 0x1252150

/* hkpContinuousSimulation::collideInternal(hkStepInfo const&) */

void __thiscall
hkpContinuousSimulation::collideInternal(hkpContinuousSimulation *this,hkStepInfo *param_1)

{
  undefined8 *puVar1;
  hkpSimulationIsland *phVar2;
  undefined8 uVar3;
  long lVar4;
  hkpWorld *phVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  hkpWorld *phVar9;
  undefined8 *in_FS_OFFSET;
  
  lVar8 = *(long *)*in_FS_OFFSET;
  puVar1 = *(undefined8 **)(lVar8 + 8);
  if (puVar1 < *(undefined8 **)(lVar8 + 0x18)) {
    *puVar1 = "TtCollide";
    uVar3 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar3;
    *(undefined8 **)(lVar8 + 8) = puVar1 + 2;
  }
  if (*(int *)(this + 0x30) != 0) {
    iVar7 = *(int *)(this + 0x48) + -1;
    lVar8 = (long)iVar7 << 7;
    if (-1 < iVar7) {
      do {
        lVar6 = *(long *)(this + 0x40) + lVar8;
        lVar4 = *(long *)(lVar6 + 0x10);
        if (*(char *)(lVar4 + 0x15c) == '\x05') {
          lVar4 = *(long *)(lVar6 + 0x18);
        }
        iVar7 = iVar7 + -1;
        lVar8 = lVar8 + -0x80;
        (**(code **)(**(long **)(lVar6 + 0x20) + 0x50))
                  (*(long **)(lVar6 + 0x20),*(undefined8 *)(lVar4 + 0x128),lVar6 + 0x28);
      } while (iVar7 != -1);
    }
    *(undefined4 *)(this + 0x48) = 0;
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
  phVar9 = *(hkpWorld **)(this + 0x10);
  if (*(int *)(phVar9 + 0x48) < 1) {
LAB_01252354:
    phVar5 = phVar9 + 0xe8;
    *(int *)phVar5 = *(int *)phVar5 + -1;
    if ((*(int *)phVar5 == 0) && (phVar9[0xf0] == (hkpWorld)0x0)) {
      if (*(int *)(phVar9 + 0xe0) != 0) {
        hkpWorld::internal_executePendingOperations(phVar9);
      }
      if ((*(int *)(phVar9 + 0x100) == 1) && (*(int *)(phVar9 + 0xe4) != 0)) {
        hkpWorld::internal_executePendingBodyOperations(phVar9);
      }
    }
    *(int *)(*(long *)(this + 0x10) + 0xe8) = *(int *)(*(long *)(this + 0x10) + 0xe8) + 1;
    phVar9 = *(hkpWorld **)(this + 0x10);
    phVar5 = phVar9;
    if (0 < *(int *)(phVar9 + 0x48)) {
      lVar8 = 0;
      iVar7 = 0;
      do {
        phVar2 = *(hkpSimulationIsland **)(*(long *)(phVar9 + 0x40) + lVar8);
        collideIslandNarrowPhaseContinuous
                  (this,phVar2,*(hkpProcessCollisionInput **)(phVar5 + 0xb8));
        if (hkOutOfMemoryState == 1) {
          phVar5 = *(hkpWorld **)(this + 0x10);
          phVar9 = phVar5 + 0xe8;
          *(int *)phVar9 = *(int *)phVar9 + -1;
          iVar7 = *(int *)phVar9;
          goto joined_r0x012522c9;
        }
        phVar5 = *(hkpWorld **)(this + 0x10);
        if (*(int *)(phVar5 + 0x240) != 0) {
          lVar4 = *(long *)*in_FS_OFFSET;
          puVar1 = *(undefined8 **)(lVar4 + 8);
          if (puVar1 < *(undefined8 **)(lVar4 + 0x18)) {
            *puVar1 = "TtIslandPostCollideCb";
            uVar3 = rdtsc();
            *(int *)(puVar1 + 1) = (int)uVar3;
            *(undefined8 **)(lVar4 + 8) = puVar1 + 2;
            phVar5 = *(hkpWorld **)(this + 0x10);
          }
          hkpWorldCallbackUtil::fireIslandPostCollideCallback(phVar5,phVar2,param_1);
          lVar4 = *(long *)*in_FS_OFFSET;
          puVar1 = *(undefined8 **)(lVar4 + 8);
          if (puVar1 < *(undefined8 **)(lVar4 + 0x18)) {
            *puVar1 = &DAT_01448397;
            uVar3 = rdtsc();
            *(int *)(puVar1 + 1) = (int)uVar3;
            *(undefined8 **)(lVar4 + 8) = puVar1 + 2;
          }
          phVar5 = *(hkpWorld **)(this + 0x10);
        }
        iVar7 = iVar7 + 1;
        lVar8 = lVar8 + 8;
      } while (iVar7 < *(int *)(phVar9 + 0x48));
    }
    phVar9 = phVar5 + 0xe8;
    *(int *)phVar9 = *(int *)phVar9 + -1;
    if ((*(int *)phVar9 == 0) && (phVar5[0xf0] == (hkpWorld)0x0)) {
      if (*(int *)(phVar5 + 0xe0) != 0) {
        hkpWorld::internal_executePendingOperations(phVar5);
      }
      if ((*(int *)(phVar5 + 0x100) == 1) && (*(int *)(phVar5 + 0xe4) != 0)) {
        hkpWorld::internal_executePendingBodyOperations(phVar5);
      }
    }
    lVar8 = *(long *)*in_FS_OFFSET;
    puVar1 = *(undefined8 **)(lVar8 + 8);
    if (puVar1 < *(undefined8 **)(lVar8 + 0x18)) {
      *puVar1 = &DAT_01448397;
      uVar3 = rdtsc();
      *(int *)(puVar1 + 1) = (int)uVar3;
      *(undefined8 **)(lVar8 + 8) = puVar1 + 2;
      return;
    }
  }
  else {
    lVar8 = 0;
    iVar7 = 0;
    phVar5 = phVar9;
    while (collideEntitiesBroadPhaseContinuous
                     (this,*(hkpEntity ***)(*(long *)(*(long *)(phVar9 + 0x40) + lVar8) + 0x60),
                      *(int *)(*(long *)(*(long *)(phVar9 + 0x40) + lVar8) + 0x68),phVar5,
                      (signed *)0x0), hkOutOfMemoryState != 1) {
      iVar7 = iVar7 + 1;
      lVar8 = lVar8 + 8;
      if (*(int *)(phVar9 + 0x48) <= iVar7) {
        phVar9 = *(hkpWorld **)(this + 0x10);
        goto LAB_01252354;
      }
      phVar5 = *(hkpWorld **)(this + 0x10);
    }
    phVar5 = *(hkpWorld **)(this + 0x10);
    phVar9 = phVar5 + 0xe8;
    *(int *)phVar9 = *(int *)phVar9 + -1;
    iVar7 = *(int *)phVar9;
joined_r0x012522c9:
    if ((iVar7 == 0) && (phVar5[0xf0] == (hkpWorld)0x0)) {
      if (*(int *)(phVar5 + 0xe0) != 0) {
        hkpWorld::internal_executePendingOperations(phVar5);
      }
      if ((*(int *)(phVar5 + 0x100) == 1) && (*(int *)(phVar5 + 0xe4) != 0)) {
        hkpWorld::internal_executePendingBodyOperations(phVar5);
      }
    }
    lVar8 = *(long *)*in_FS_OFFSET;
    puVar1 = *(undefined8 **)(lVar8 + 8);
    if (puVar1 < *(undefined8 **)(lVar8 + 0x18)) {
      *puVar1 = &DAT_01448397;
      uVar3 = rdtsc();
      *(int *)(puVar1 + 1) = (int)uVar3;
      *(undefined8 **)(lVar8 + 8) = puVar1 + 2;
    }
  }
  return;
}

