// hkpConstraintSolverSetup::solve(hkStepInfo const&, hkpSolverInfo const&, hkpConstraintQueryIn&, hkpSimulationIsland&, void*, int, hkpEntity* const*, int)  Linux 0x1286570

/* hkpConstraintSolverSetup::solve(hkStepInfo const&, hkpSolverInfo const&, hkpConstraintQueryIn&,
   hkpSimulationIsland&, void*, int, hkpEntity* const*, int) */

undefined4
hkpConstraintSolverSetup::solve
          (hkStepInfo *param_1,hkpSolverInfo *param_2,hkpConstraintQueryIn *param_3,
          hkpSimulationIsland *param_4,void *param_5,int param_6,hkpEntity **param_7,int param_8)

{
  int iVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  hkLifoAllocator *this;
  char cVar5;
  uint uVar6;
  hkpJacobianSchema *phVar7;
  long lVar8;
  undefined1 *puVar9;
  hkpSolverElemTemp *phVar10;
  hkpJacobianSchema *extraout_RAX;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  hkpJacobianSchema *phVar14;
  int iVar15;
  int iVar16;
  hkpJacobianSchema *phVar17;
  int iVar18;
  int iVar19;
  hkpSolverElemTemp *phVar20;
  hkpJacobianSchema *phVar21;
  hkpJacobianSchema *phVar22;
  undefined4 uVar23;
  int iVar24;
  hkpJacobianSchema *phVar25;
  hkpJacobianSchema *phVar26;
  undefined8 *in_FS_OFFSET;
  hkpVelocityAccumulator *local_88;
  hkpVelocityAccumulator *local_80;
  int local_4c;
  int local_3c [3];
  
  phVar25 = (hkpJacobianSchema *)((long)param_5 + (long)param_6);
  iVar16 = *(int *)(param_4 + 0x10);
  local_80 = (hkpVelocityAccumulator *)0x0;
  iVar18 = param_8 * 0x80 + 0x90;
  uVar6 = *(int *)(param_4 + 0x18) * 4 + 0x17U & 0xfffffff0;
  local_4c = iVar18 + iVar16 + 0x20 + uVar6;
  local_88 = param_5;
  if (param_5 == (void *)0x0) {
    local_3c[0] = local_4c;
    local_88 = (hkpVelocityAccumulator *)
               (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x68) + 0x20))
                         (*(long **)(*(long *)*in_FS_OFFSET + 0x68),local_3c);
    local_4c = local_3c[0];
    phVar25 = (hkpJacobianSchema *)(local_88 + local_3c[0]);
    local_80 = local_88;
  }
  iVar19 = 0;
  phVar7 = (hkpJacobianSchema *)0x0;
  phVar26 = (hkpJacobianSchema *)0x0;
  uVar11 = uVar6 + 0x7f & 0xffffff80;
LAB_01286624:
  phVar21 = (hkpJacobianSchema *)(local_88 + iVar18) + (iVar16 + 0x20);
  phVar17 = (hkpJacobianSchema *)(local_88 + iVar18);
  phVar22 = phVar21;
LAB_01286638:
  phVar14 = phVar22 + (int)uVar6;
  if (phVar25 < phVar14) {
    do {
      if (phVar25 <= phVar17) {
        iVar19 = (int)((long)phVar14 - (long)local_80);
        phVar7 = (hkpJacobianSchema *)
                 (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x50) + 0x10))
                           (*(long **)(*(long *)*in_FS_OFFSET + 0x50),
                            (long)phVar14 - (long)local_80 & 0xffffffff);
        phVar25 = phVar7 + iVar19;
        local_88 = (hkpVelocityAccumulator *)phVar7;
        goto LAB_01286624;
      }
      if (phVar21 < phVar25) {
        this = *(hkLifoAllocator **)*in_FS_OFFSET;
        phVar7 = *(hkpJacobianSchema **)(this + 0x18);
        if ((*(int *)(this + 0x10) < (int)uVar11) ||
           (*(hkpJacobianSchema **)(this + 0x20) < phVar7 + (int)uVar11)) {
          hkLifoAllocator::allocateFromNewSlab(this,uVar11);
          phVar7 = extraout_RAX;
        }
        else {
          *(hkpJacobianSchema **)(this + 0x18) = phVar7 + (int)uVar11;
        }
        phVar25 = phVar7 + (int)uVar6;
        phVar22 = phVar7;
        goto LAB_01286638;
      }
      iVar1 = *(int *)(param_4 + 0xc) + 0x10;
      iVar15 = ((int)phVar25 - (int)phVar17) - iVar1;
      iVar24 = *(int *)(param_4 + 0x10) + iVar1;
      if (iVar15 < 1) {
        iVar19 = uVar6 + iVar24;
        phVar7 = (hkpJacobianSchema *)
                 (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x50) + 0x10))
                           (*(long **)(*(long *)*in_FS_OFFSET + 0x50),iVar19);
        if (iVar15 != 0) goto code_r0x01286a2e;
      }
      else {
        iVar24 = iVar24 - iVar15;
        iVar19 = uVar6 + iVar24;
        phVar7 = (hkpJacobianSchema *)
                 (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x50) + 0x10))
                           (*(long **)(*(long *)*in_FS_OFFSET + 0x50),iVar19);
      }
      phVar22 = phVar7 + iVar24;
      phVar21 = phVar25 + -(long)iVar1;
      phVar25 = phVar7 + iVar19;
      phVar14 = phVar22 + (int)uVar6;
      phVar26 = phVar7;
      if (phVar14 <= phVar25) break;
    } while( true );
  }
  iVar16 = 0x80;
  *(undefined8 *)(local_88 + 0x30) = 0;
  *(undefined8 *)(local_88 + 0x38) = 0;
  *(undefined8 *)(local_88 + 0x10) = 0;
  *(undefined8 *)(local_88 + 0x18) = 0;
  *(undefined8 *)(local_88 + 0x20) = 0;
  *(undefined8 *)(local_88 + 0x28) = 0;
  *(undefined8 *)(local_88 + 0x70) = 0;
  *(undefined8 *)(local_88 + 0x78) = 0;
  local_88[1] = (hkpVelocityAccumulator)0x0;
  *(undefined8 *)(local_88 + 0x40) = 0x3f800000;
  *(undefined8 *)(local_88 + 0x48) = 0;
  *local_88 = (hkpVelocityAccumulator)0x1;
  *(undefined8 *)(local_88 + 0x50) = 0x3f80000000000000;
  *(undefined8 *)(local_88 + 0x58) = 0;
  lVar8 = 0;
  *(undefined4 *)(local_88 + 8) = 0;
  *(undefined8 *)(local_88 + 0x60) = 0;
  *(undefined8 *)(local_88 + 0x68) = 0x3f800000;
  if (0 < param_8) {
    do {
      if (*(int *)(param_7[lVar8] + 0xf0) != iVar16) {
        *(int *)(param_7[lVar8] + 0xf0) = iVar16;
      }
      lVar8 = lVar8 + 1;
      iVar16 = iVar16 + 0x80;
    } while ((int)lVar8 < param_8);
  }
  puVar9 = (undefined1 *)
           hkRigidMotionUtilApplyForcesAndBuildAccumulators
                     (param_1,param_7,param_8,0x150,local_88 + 0x80);
  *puVar9 = 3;
  uVar6 = *(uint *)(param_4 + 0x18);
  iVar16 = uVar6 - 1;
  if (-1 < iVar16) {
    uVar11 = -(((uint)phVar22 & 0xf) >> 2) & 3;
    if (uVar6 < uVar11) {
      uVar11 = uVar6;
    }
    if (uVar6 < 7) {
      uVar11 = uVar6;
    }
    phVar10 = (hkpSolverElemTemp *)phVar22;
    if (uVar11 != 0) {
      uVar12 = 0;
      do {
        uVar12 = uVar12 + 1;
        *(undefined4 *)phVar10 = 0;
        iVar16 = iVar16 + -1;
        phVar10 = phVar10 + 4;
      } while (uVar12 < uVar11);
      if (uVar6 == uVar11) goto LAB_0128686f;
    }
    uVar12 = uVar6 - uVar11 >> 2;
    if (uVar12 != 0) {
      phVar20 = (hkpSolverElemTemp *)(phVar22 + (ulong)uVar11 * 4);
      uVar13 = 0;
      do {
        uVar13 = uVar13 + 1;
        *(undefined1 (*) [16])phVar20 = (undefined1  [16])0x0;
        phVar20 = phVar20 + 0x10;
      } while (uVar13 < uVar12);
      iVar16 = iVar16 + uVar12 * -4;
      phVar10 = phVar10 + (ulong)(uVar12 * 4) * 4;
      if (uVar6 - uVar11 == uVar12 * 4) goto LAB_0128686f;
    }
    do {
      *(undefined4 *)phVar10 = 0;
      phVar10 = phVar10 + 4;
      iVar16 = iVar16 + -1;
    } while (-1 < iVar16);
  }
LAB_0128686f:
  _buildJacobianElements(param_3,param_7,param_8,local_88,phVar17,phVar21,phVar26);
  cVar5 = hkSolveConstraints(param_2,phVar17,local_88,phVar22);
  plVar2 = (long *)*in_FS_OFFSET;
  lVar8 = *plVar2;
  puVar3 = *(undefined8 **)(lVar8 + 8);
  if (puVar3 < *(undefined8 **)(lVar8 + 0x18)) {
    *puVar3 = "MiNumJacobians";
    lVar4 = *plVar2;
    *(float *)(puVar3 + 1) = (float)*(int *)(param_4 + 0x14);
    *(undefined8 **)(lVar8 + 8) = puVar3 + 2;
    puVar3 = *(undefined8 **)(lVar4 + 8);
    if (puVar3 < *(undefined8 **)(lVar4 + 0x18)) {
      *puVar3 = "MiNumEntities";
      *(float *)(puVar3 + 1) = (float)param_8;
      *(undefined8 **)(lVar4 + 8) = puVar3 + 2;
    }
  }
  uVar23 = 0;
  if (cVar5 != '\0') {
    hkSolverExport::hkExportImpulsesAndRhs(param_2,(hkpSolverElemTemp *)phVar22,phVar17,local_88);
    uVar23 = hkRigidMotionUtilApplyAccumulators
                       (param_2,param_1,local_88 + 0x80,param_7,param_8,0x150);
    hkpEntityAabbUtil::entityBatchRecalcAabb
              (*(hkpCollisionInput **)(*(long *)(*param_7 + 0x10) + 0xb8),param_7,param_8);
    if (*(int *)phVar17 != 0) {
      hkpWorldCallbackUtil::fireContactImpulseLimitBreached
                (*(hkpWorld **)(param_4 + 0x20),
                 (hkpContactImpulseLimitBreachedListenerInfo *)(phVar17 + 0x10),*(int *)phVar17);
    }
  }
  if (phVar7 != (hkpJacobianSchema *)0x0) {
    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x50) + 0x18))
              (*(long **)(*(long *)*in_FS_OFFSET + 0x50),phVar7,iVar19);
  }
  if (local_80 != (hkpVelocityAccumulator *)0x0) {
    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x68) + 0x28))
              (*(long **)(*(long *)*in_FS_OFFSET + 0x68),local_80,local_4c);
  }
  return uVar23;
code_r0x01286a2e:
  phVar25 = phVar7 + iVar19;
  phVar26 = (hkpJacobianSchema *)0x0;
  phVar21 = phVar7 + (long)*(int *)(param_4 + 0x10) + 0x20;
  phVar17 = phVar7;
  phVar22 = phVar21;
  goto LAB_01286638;
}

