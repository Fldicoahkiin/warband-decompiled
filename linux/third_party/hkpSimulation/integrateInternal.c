// hkpSimulation::integrateInternal(hkStepInfo const&)  Linux 0x12647b0

/* hkpSimulation::integrateInternal(hkStepInfo const&) */

undefined8 __thiscall hkpSimulation::integrateInternal(hkpSimulation *this,hkStepInfo *param_1)

{
  float fVar1;
  undefined8 *puVar2;
  long lVar3;
  hkpSimulationIsland *phVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  char cVar8;
  uint uVar9;
  int iVar10;
  long *plVar11;
  byte bVar12;
  hkpWorld *phVar13;
  long lVar14;
  hkpWorld *phVar15;
  undefined8 *in_FS_OFFSET;
  float fVar16;
  undefined4 local_d8 [4];
  float local_c8;
  float local_c4;
  float local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  float local_b4;
  float local_b0;
  float local_a8;
  undefined4 local_a4;
  float local_a0;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 local_50;
  code *local_40;
  
  lVar14 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar14 + 8);
  if (puVar2 < *(undefined8 **)(lVar14 + 0x18)) {
    *puVar2 = "LtIntegrate";
    puVar2[2] = "StInit";
    uVar5 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar5;
    *(undefined8 **)(lVar14 + 8) = puVar2 + 3;
  }
  lVar14 = *(long *)(this + 0x10);
  *(undefined8 *)(lVar14 + 0x2a0) = *(undefined8 *)param_1;
  *(undefined8 *)(lVar14 + 0x2a8) = *(undefined8 *)(param_1 + 8);
  lVar14 = *(long *)(this + 0x10);
  fVar16 = *(float *)(param_1 + 8) * *(float *)(lVar14 + 1000);
  *(float *)(lVar14 + 0x3d4) = fVar16;
  *(float *)(lVar14 + 0x3d8) = (float)*(int *)(lVar14 + 0x3dc) * *(float *)(param_1 + 0xc);
  lVar3 = *(long *)(this + 0x10);
  fVar1 = *(float *)(lVar3 + 0x24);
  fVar6 = *(float *)(lVar3 + 0x28);
  fVar7 = *(float *)(lVar3 + 0x2c);
  *(float *)(lVar14 + 0x2c0) = fVar16 * *(float *)(lVar3 + 0x20);
  *(float *)(lVar14 + 0x2c4) = fVar16 * fVar1;
  *(float *)(lVar14 + 0x2c8) = fVar16 * fVar6;
  *(float *)(lVar14 + 0x2cc) = fVar16 * fVar7;
  lVar3 = *(long *)(this + 0x10);
  fVar1 = *(float *)(param_1 + 8);
  fVar6 = *(float *)(lVar3 + 0x24);
  fVar7 = *(float *)(lVar3 + 0x28);
  fVar16 = *(float *)(lVar3 + 0x2c);
  *(float *)(lVar14 + 0x2d0) = fVar1 * *(float *)(lVar3 + 0x20);
  *(float *)(lVar14 + 0x2d4) = fVar1 * fVar6;
  *(float *)(lVar14 + 0x2d8) = fVar1 * fVar7;
  *(float *)(lVar14 + 0x2dc) = fVar1 * fVar16;
  hkpWorld::calcRequiredSolverBufferSize(*(hkpWorld **)(this + 0x10),(MemUsageInfo *)local_d8);
  plVar11 = (long *)hkMemorySystem::getInstance();
  cVar8 = (**(code **)(*plVar11 + 0x40))(plVar11,local_d8[0]);
  if (cVar8 == '\0') {
    lVar14 = hkpWorld::getMemoryWatchDog(*(hkpWorld **)(this + 0x10));
    if (lVar14 == 0) {
      *(undefined4 *)(this + 0x30) = 1;
      return 1;
    }
    hkpWorldMemoryUtil::checkMemoryForIntegration(*(hkpWorld **)(this + 0x10));
  }
  *(int *)(*(long *)(this + 0x10) + 0xe8) = *(int *)(*(long *)(this + 0x10) + 0xe8) + 1;
  *(int *)(*(long *)(this + 0x10) + 0xec) = *(int *)(*(long *)(this + 0x10) + 0xec) + -1;
  lVar14 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar14 + 8);
  if (puVar2 < *(undefined8 **)(lVar14 + 0x18)) {
    *puVar2 = "StActions";
    uVar5 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar5;
    *(undefined8 **)(lVar14 + 8) = puVar2 + 2;
  }
  applyActions(this);
  *(int *)(*(long *)(this + 0x10) + 0xec) = *(int *)(*(long *)(this + 0x10) + 0xec) + 1;
  phVar15 = *(hkpWorld **)(this + 0x10);
  phVar13 = phVar15 + 0xe8;
  *(int *)phVar13 = *(int *)phVar13 + -1;
  if ((*(int *)phVar13 == 0) && (phVar15[0xf0] == (hkpWorld)0x0)) {
    if (*(int *)(phVar15 + 0xe0) != 0) {
      hkpWorld::internal_executePendingOperations(phVar15);
    }
    if ((*(int *)(phVar15 + 0x100) == 1) && (*(int *)(phVar15 + 0xe4) != 0)) {
      hkpWorld::internal_executePendingBodyOperations(phVar15);
    }
  }
  *(int *)(*(long *)(this + 0x10) + 0xe8) = *(int *)(*(long *)(this + 0x10) + 0xe8) + 1;
  lVar14 = *(long *)(this + 0x10);
  cVar8 = *(char *)(lVar14 + 0x3ef);
  bVar12 = cVar8 + 1;
  *(byte *)(lVar14 + 0x3ef) = bVar12;
  if ((cVar8 + 5U & 7) == 0) {
    *(byte *)(lVar14 + 0x3ed) = *(byte *)(lVar14 + 0x3ed) ^ 1;
  }
  if ((bVar12 & 7) == 0) {
    *(byte *)(lVar14 + 0x3ed) = *(byte *)(lVar14 + 0x3ed) ^ 2;
  }
  if ((bVar12 & 0xf) == 0) {
    *(undefined1 *)(lVar14 + 0x3ef) = 0;
    *(char *)(lVar14 + 0x3ee) = '\x01' - *(char *)(lVar14 + 0x3ee);
  }
  phVar13 = *(hkpWorld **)(this + 0x10);
  local_c8 = *(float *)(phVar13 + 0x3d4);
  local_40 = hkpBeginConstraints;
  local_50 = *(undefined8 *)(phVar13 + 0x278);
  local_b4 = *(float *)(phVar13 + 1000);
  local_c4 = local_c8 * *(float *)(phVar13 + 0x3e4);
  local_b0 = *(float *)(phVar13 + 0x3e4) * local_b4;
  local_c0 = *(float *)(phVar13 + 0x3d8);
  local_a8 = *(float *)(phVar13 + 0x304) * local_c0;
  local_a0 = local_c0 * *(float *)(phVar13 + 0x30c);
  local_78 = *(undefined4 *)(phVar13 + 0x2b4);
  local_a4 = *(undefined4 *)(phVar13 + 0x2b8);
  local_bc = *(undefined4 *)(param_1 + 8);
  local_b8 = *(undefined4 *)(param_1 + 0xc);
  local_68 = *(undefined4 *)(phVar13 + 0x3f0);
  lVar14 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar14 + 8);
  if (puVar2 < *(undefined8 **)(lVar14 + 0x18)) {
    *puVar2 = "StIntegrate";
    uVar5 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar5;
    *(undefined8 **)(lVar14 + 8) = puVar2 + 2;
    phVar13 = *(hkpWorld **)(this + 0x10);
  }
  uVar9 = *(int *)(phVar13 + 0x48) - 1;
  phVar15 = phVar13;
  local_74 = local_a4;
  uStack_64 = local_68;
  uStack_60 = local_68;
  uStack_5c = local_68;
  if (-1 < (int)uVar9) {
    lVar14 = (long)(int)uVar9 * 8;
    do {
      phVar4 = *(hkpSimulationIsland **)(*(long *)(phVar13 + 0x40) + lVar14);
      if (*(int *)(phVar4 + 0x10) == 0) {
        lVar3 = *(long *)*in_FS_OFFSET;
        puVar2 = *(undefined8 **)(lVar3 + 8);
        if (puVar2 < *(undefined8 **)(lVar3 + 0x18)) {
          *puVar2 = "TtSingleObj";
          uVar5 = rdtsc();
          *(int *)(puVar2 + 1) = (int)uVar5;
          *(undefined8 **)(lVar3 + 8) = puVar2 + 2;
        }
        iVar10 = hkRigidMotionUtilApplyForcesAndStep
                           (phVar15 + 0x2b0,phVar15 + 0x2a0,phVar15 + 0x2d0,
                            *(undefined8 *)(phVar4 + 0x60),*(undefined4 *)(phVar4 + 0x68));
        hkpEntityAabbUtil::entityBatchRecalcAabb
                  (*(hkpCollisionInput **)(*(long *)(phVar4 + 0x20) + 0xb8),
                   *(hkpEntity ***)(phVar4 + 0x60),*(int *)(phVar4 + 0x68));
        lVar3 = *(long *)*in_FS_OFFSET;
        puVar2 = *(undefined8 **)(lVar3 + 8);
        if (puVar2 < *(undefined8 **)(lVar3 + 0x18)) {
          *puVar2 = &DAT_01448397;
          uVar5 = rdtsc();
          *(int *)(puVar2 + 1) = (int)uVar5;
          *(undefined8 **)(lVar3 + 8) = puVar2 + 2;
        }
      }
      else {
        iVar10 = hkpConstraintSolverSetup::solve
                           ((hkStepInfo *)(phVar15 + 0x2a0),(hkpSolverInfo *)(phVar15 + 0x2b0),
                            (hkpConstraintQueryIn *)&local_c8,phVar4,(void *)0x0,0,
                            *(hkpEntity ***)(phVar4 + 0x60),*(int *)(phVar4 + 0x68));
      }
      if (((5 < iVar10) && (((byte)phVar4[0x32] & 4) != 0)) &&
         ((*(hkpWorld **)(phVar4 + 0x20))[0x145] != (hkpWorld)0x0)) {
        hkpWorldOperationUtil::markIslandInactive(*(hkpWorld **)(phVar4 + 0x20),phVar4);
      }
      phVar15 = *(hkpWorld **)(this + 0x10);
      if (*(int *)(phVar15 + 0x230) != 0) {
        lVar3 = *(long *)*in_FS_OFFSET;
        puVar2 = *(undefined8 **)(lVar3 + 8);
        if (puVar2 < *(undefined8 **)(lVar3 + 0x18)) {
          *puVar2 = "StIslandPostIntegrateCb";
          uVar5 = rdtsc();
          *(int *)(puVar2 + 1) = (int)uVar5;
          *(undefined8 **)(lVar3 + 8) = puVar2 + 2;
          phVar15 = *(hkpWorld **)(this + 0x10);
        }
        hkpWorldCallbackUtil::fireIslandPostIntegrateCallback(phVar15,phVar4,param_1);
        phVar15 = *(hkpWorld **)(this + 0x10);
      }
      lVar14 = lVar14 + -8;
    } while (lVar14 != ((long)(int)uVar9 - (ulong)uVar9) * 8 + -8);
  }
  phVar13 = phVar15 + 0xe8;
  *(int *)phVar13 = *(int *)phVar13 + -1;
  if ((*(int *)phVar13 == 0) && (phVar15[0xf0] == (hkpWorld)0x0)) {
    if (*(int *)(phVar15 + 0xe0) != 0) {
      hkpWorld::internal_executePendingOperations(phVar15);
    }
    if ((*(int *)(phVar15 + 0x100) == 1) && (*(int *)(phVar15 + 0xe4) != 0)) {
      hkpWorld::internal_executePendingBodyOperations(phVar15);
    }
  }
  phVar13 = *(hkpWorld **)(this + 0x10);
  if (*(int *)(phVar13 + 0x210) != 0) {
    lVar14 = *(long *)*in_FS_OFFSET;
    puVar2 = *(undefined8 **)(lVar14 + 8);
    if (puVar2 < *(undefined8 **)(lVar14 + 0x18)) {
      *puVar2 = "TtWorldPostIntegrateCb";
      uVar5 = rdtsc();
      *(int *)(puVar2 + 1) = (int)uVar5;
      *(undefined8 **)(lVar14 + 8) = puVar2 + 2;
      phVar13 = *(hkpWorld **)(this + 0x10);
    }
    hkpWorldCallbackUtil::firePostIntegrateCallback(phVar13,param_1);
    lVar14 = *(long *)*in_FS_OFFSET;
    puVar2 = *(undefined8 **)(lVar14 + 8);
    if (*(undefined8 **)(lVar14 + 0x18) <= puVar2) {
      return 0;
    }
    *puVar2 = &DAT_01448397;
    uVar5 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar5;
    *(undefined8 **)(lVar14 + 8) = puVar2 + 2;
  }
  lVar14 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar14 + 8);
  if (puVar2 < *(undefined8 **)(lVar14 + 0x18)) {
    *puVar2 = &DAT_014f5411;
    uVar5 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar5;
    *(undefined8 **)(lVar14 + 8) = puVar2 + 2;
  }
  return 0;
}

