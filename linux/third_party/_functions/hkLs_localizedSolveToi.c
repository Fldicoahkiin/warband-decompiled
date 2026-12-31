// hkLs_localizedSolveToi(hkpToiResources const&, hkpConstraintSolverResources&, hkpToiEvent&, hkpToiResourceMgr&, hkpWorld*, hkArray<hkpEntity*, hkContainerHeapAllocator>&, hkFixedArray<unsigned char>&, float)  Linux 0x12501d0

/* hkLs_localizedSolveToi(hkpToiResources const&, hkpConstraintSolverResources&, hkpToiEvent&,
   hkpToiResourceMgr&, hkpWorld*, hkArray<hkpEntity*, hkContainerHeapAllocator>&,
   hkFixedArray<unsigned char>&, float) */

undefined8
hkLs_localizedSolveToi
          (hkpToiResources *param_1,hkpConstraintSolverResources *param_2,hkpToiEvent *param_3,
          hkpToiResourceMgr *param_4,hkpWorld *param_5,hkArray *param_6,hkFixedArray *param_7,
          float param_8)

{
  long *plVar1;
  hkLifoAllocator *phVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  undefined8 *puVar8;
  char cVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  hkpEntity **extraout_RAX;
  hkpEntity hVar13;
  int iVar14;
  hkpEntity *phVar15;
  long lVar16;
  int iVar17;
  undefined8 uVar18;
  uint uVar19;
  uint uVar20;
  undefined8 *in_FS_OFFSET;
  int local_fec;
  hkpSimulationIsland *local_fe8;
  long local_fd8;
  int local_fc8 [4];
  int local_fb8 [4];
  hkpEntity **local_fa8;
  int local_fa0;
  uint local_f9c;
  hkpEntity **local_f98;
  uint local_f90;
  undefined8 *local_f88;
  int local_f80;
  int local_f7c;
  undefined8 local_f78 [64];
  hkpEntity **local_d78;
  int local_d70;
  int local_d6c;
  hkpEntity *local_d68 [64];
  hkpConstraintInstance **local_b68;
  int local_b60;
  int local_b5c;
  hkpConstraintInstance *local_b58 [64];
  undefined1 *local_958;
  undefined4 local_950;
  undefined4 local_94c;
  undefined1 local_948 [768];
  undefined1 *local_648;
  int local_640;
  int local_63c;
  undefined1 local_638 [1544];
  
  phVar15 = *(hkpEntity **)(param_3 + 0x10);
  local_648 = local_638;
  hVar13 = phVar15[0x15c];
  local_640 = 0;
  local_63c = -0x7fffffc0;
  local_fc8[0] = 0;
  if (hVar13 == (hkpEntity)0x5) {
    local_fe8 = *(hkpSimulationIsland **)(*(long *)(param_3 + 0x18) + 0x128);
  }
  else {
    local_fe8 = *(hkpSimulationIsland **)(phVar15 + 0x128);
  }
  local_fa8 = (hkpEntity **)0x0;
  uVar20 = *(uint *)(local_fe8 + 0x68);
  local_f98 = (hkpEntity **)0x0;
  local_fa0 = 0;
  local_f9c = 0x80000000;
  local_f90 = uVar20;
  if (uVar20 != 0) {
    uVar19 = uVar20 * 8 + 0x7f & 0xffffff80;
    phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
    local_f98 = *(hkpEntity ***)(phVar2 + 0x18);
    if ((*(int *)(phVar2 + 0x10) < (int)uVar19) ||
       (*(ulong *)(phVar2 + 0x20) < (ulong)((long)(int)uVar19 + (long)local_f98))) {
      hkLifoAllocator::allocateFromNewSlab(phVar2,uVar19);
      local_f98 = extraout_RAX;
    }
    else {
      *(long *)(phVar2 + 0x18) = (long)(int)uVar19 + (long)local_f98;
    }
    phVar15 = *(hkpEntity **)(param_3 + 0x10);
    hVar13 = phVar15[0x15c];
  }
  local_f9c = uVar20 | 0x80000000;
  local_fa8 = local_f98;
  if (hVar13 != (hkpEntity)0x5) {
    local_f98[local_fa0] = phVar15;
    local_fa0 = local_fa0 + 1;
    hkSweptTransformUtil::lerp2
              ((hkSweptTransformf *)(*(long *)(param_3 + 0x10) + 0x1b0),*(float *)param_3,
               (hkTransformf *)(*(long *)(param_3 + 0x10) + 0x170));
    *(undefined1 *)(*(long *)param_7 + (ulong)*(ushort *)(*(long *)(param_3 + 0x10) + 0xf4)) = 2;
  }
  if ((*(hkpEntity **)(param_3 + 0x18))[0x15c] != (hkpEntity)0x5) {
    local_fa8[local_fa0] = *(hkpEntity **)(param_3 + 0x18);
    local_fa0 = local_fa0 + 1;
    hkSweptTransformUtil::lerp2
              ((hkSweptTransformf *)(*(long *)(param_3 + 0x18) + 0x1b0),*(float *)param_3,
               (hkTransformf *)(*(long *)(param_3 + 0x18) + 0x170));
    *(undefined1 *)(*(long *)param_7 + (ulong)*(ushort *)(*(long *)(param_3 + 0x18) + 0xf4)) = 2;
  }
  local_f80 = 0;
  local_f88 = local_f78;
  local_f7c = -0x7fffffc0;
  (**(code **)(**(long **)(param_3 + 0x20) + 0xa0))
            (param_8,*(long **)(param_3 + 0x20),param_3,&local_f88);
  if (local_f80 == 0) {
    lVar16 = *(long *)(param_3 + 0x10);
    if (*(char *)(lVar16 + 0x15c) == '\x05') {
      lVar16 = *(long *)(param_3 + 0x18);
      cVar9 = *(char *)(lVar16 + 0x15c);
    }
    else {
      hkRotationf::set((hkRotationf *)(lVar16 + 0x170),(hkQuaternionf *)(lVar16 + 0x1e0));
      fVar4 = *(float *)(lVar16 + 0x1f0);
      fVar5 = *(float *)(lVar16 + 500);
      fVar6 = *(float *)(lVar16 + 0x1f8);
      *(float *)(lVar16 + 0x1a0) =
           *(float *)(lVar16 + 0x1c0) -
           (fVar4 * *(float *)(lVar16 + 0x170) + fVar5 * *(float *)(lVar16 + 0x180) +
           fVar6 * *(float *)(lVar16 + 400));
      *(float *)(lVar16 + 0x1a4) =
           *(float *)(lVar16 + 0x1c4) -
           (fVar4 * *(float *)(lVar16 + 0x174) + fVar5 * *(float *)(lVar16 + 0x184) +
           fVar6 * *(float *)(lVar16 + 0x194));
      *(float *)(lVar16 + 0x1a8) =
           *(float *)(lVar16 + 0x1c8) -
           (fVar4 * *(float *)(lVar16 + 0x178) + fVar5 * *(float *)(lVar16 + 0x188) +
           fVar6 * *(float *)(lVar16 + 0x198));
      *(float *)(lVar16 + 0x1ac) =
           *(float *)(lVar16 + 0x1cc) -
           (fVar4 * *(float *)(lVar16 + 0x17c) + fVar5 * *(float *)(lVar16 + 0x18c) +
           fVar6 * *(float *)(lVar16 + 0x19c));
      lVar16 = *(long *)(param_3 + 0x18);
      cVar9 = *(char *)(lVar16 + 0x15c);
    }
    if (cVar9 != '\x05') {
      hkRotationf::set((hkRotationf *)(lVar16 + 0x170),(hkQuaternionf *)(lVar16 + 0x1e0));
      fVar4 = *(float *)(lVar16 + 0x1f0);
      fVar5 = *(float *)(lVar16 + 500);
      fVar6 = *(float *)(lVar16 + 0x1f8);
      *(float *)(lVar16 + 0x1a0) =
           *(float *)(lVar16 + 0x1c0) -
           (fVar4 * *(float *)(lVar16 + 0x170) + fVar5 * *(float *)(lVar16 + 0x180) +
           fVar6 * *(float *)(lVar16 + 400));
      *(float *)(lVar16 + 0x1a4) =
           *(float *)(lVar16 + 0x1c4) -
           (fVar4 * *(float *)(lVar16 + 0x174) + fVar5 * *(float *)(lVar16 + 0x184) +
           fVar6 * *(float *)(lVar16 + 0x194));
      *(float *)(lVar16 + 0x1a8) =
           *(float *)(lVar16 + 0x1c8) -
           (fVar4 * *(float *)(lVar16 + 0x178) + fVar5 * *(float *)(lVar16 + 0x188) +
           fVar6 * *(float *)(lVar16 + 0x198));
      *(float *)(lVar16 + 0x1ac) =
           *(float *)(lVar16 + 0x1cc) -
           (fVar4 * *(float *)(lVar16 + 0x17c) + fVar5 * *(float *)(lVar16 + 0x18c) +
           fVar6 * *(float *)(lVar16 + 0x19c));
    }
    uVar18 = 1;
  }
  else {
    local_fd8 = 0;
    uVar18 = *local_f88;
    if (1 < local_f80) {
      local_fd8 = local_f88[1];
    }
    hkpConstraintSolverSetup::internalAddAccumulators(param_2,local_fa8,local_fa0);
    bVar7 = true;
    local_d78 = local_d68;
    local_d70 = 0;
    local_b68 = local_b58;
    local_d6c = -0x7fffffc0;
    local_fec = *(int *)(param_1 + 0x10);
    local_b60 = 0;
    local_b5c = -0x7fffffc0;
    if (0 < local_fec) {
      do {
        while( true ) {
          local_b60 = 0;
          local_d70 = 0;
          local_fb8[0] = local_fc8[0];
          if (!bVar7) break;
LAB_0125065b:
          hkLs_toiActivateEntitiesAndCheckConstraints
                    (*(undefined8 *)(param_5 + 0xb8),*(undefined4 *)param_1,&local_f88,param_7,
                     &local_d78,&local_b68);
          cVar9 = hkpConstraintSolverSetup::internalIsMemoryOkForNewAccumulators
                            (param_2,local_d78,local_d70);
          if ((((cVar9 == '\0') ||
               (cVar9 = hkpConstraintSolverSetup::internalIsMemoryOkForNewJacobianSchemas
                                  (param_2,local_b68,local_b60), cVar9 == '\0')) ||
              (*(int *)(param_1 + 0xc) < local_640 + local_b60)) ||
             ((*(int *)(param_1 + 4) < local_fa0 + *(int *)(param_6 + 8) + local_d70 ||
              (*(int *)(param_1 + 8) < *(int *)(param_6 + 8) + local_f80)))) {
            lVar16 = 0;
            iVar10 = 0;
            if (0 < local_f80) {
              do {
                iVar10 = iVar10 + 1;
                plVar1 = (long *)((long)local_f88 + lVar16);
                lVar16 = lVar16 + 8;
                *(undefined1 *)(*(long *)param_7 + (ulong)*(ushort *)(*plVar1 + 0xf4)) = 8;
              } while (iVar10 < local_f80);
            }
            lVar16 = 0;
            iVar10 = 0;
            if (0 < local_d70) {
              do {
                iVar10 = iVar10 + 1;
                plVar1 = (long *)((long)local_d78 + lVar16);
                lVar16 = lVar16 + 8;
                *(undefined1 *)(*(long *)param_7 + (ulong)*(ushort *)(*plVar1 + 0xf4)) = 1;
              } while (iVar10 < local_d70);
            }
            iVar10 = (**(code **)(*(long *)param_4 + 0x38))(param_4);
            if (iVar10 != 2) goto LAB_01250750;
            lVar16 = 0;
            hkLs_backstepAndFreezeEntireIsland(*(float *)param_3,local_fe8,param_7,param_6);
            if (0 < *(int *)(param_6 + 8)) {
              do {
                hkpWorldAgentUtil::invalidateTim
                          (*(hkpEntity **)(*(long *)param_6 + lVar16 * 8),
                           *(hkpCollisionInput **)(param_5 + 0xb8));
                iVar10 = (int)lVar16;
                lVar16 = lVar16 + 1;
              } while (iVar10 + 1 < *(int *)(param_6 + 8));
            }
            *(undefined4 *)(param_6 + 8) = 0;
            goto LAB_0125089c;
          }
          hkpConstraintSolverSetup::internalAddAccumulators(param_2,local_d78,local_d70);
          hkpConstraintSolverSetup::internalAddJacobianSchemas
                    (param_2,local_b68,local_b60,(hkArray *)&local_648);
          iVar10 = local_f80;
          puVar8 = local_f88;
          local_fc8[0] = local_fb8[0];
          if (local_fa0 < 1) {
            iVar11 = *(int *)(param_6 + 8);
            lVar16 = (long)iVar11;
            iVar17 = local_f80 + iVar11;
            uVar20 = *(uint *)(param_6 + 0xc) & 0x3fffffff;
            if ((int)uVar20 < iVar17) goto LAB_01250c00;
          }
          else {
            iVar11 = 0;
            do {
              while (*(char *)(*(long *)param_7 + (ulong)*(ushort *)(local_fa8[iVar11] + 0xf4)) !=
                     '\x10') {
LAB_012509f7:
                iVar11 = iVar11 + 1;
                if (local_fa0 <= iVar11) goto LAB_01250a50;
              }
              local_fa0 = local_fa0 + -1;
              if (iVar11 == local_fa0) {
                iVar11 = iVar11 + -1;
                goto LAB_012509f7;
              }
              local_fa8[iVar11] = local_fa8[local_fa0];
            } while (iVar11 < local_fa0);
LAB_01250a50:
            iVar11 = *(int *)(param_6 + 8);
            lVar16 = (long)iVar11;
            iVar17 = local_f80 + iVar11;
            uVar20 = *(uint *)(param_6 + 0xc) & 0x3fffffff;
            if ((int)uVar20 < iVar17) {
LAB_01250c00:
              iVar14 = iVar17;
              if (iVar17 <= (int)(uVar20 * 2)) {
                iVar14 = uVar20 * 2;
              }
              hkArrayUtil::_reserve
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_6,iVar14,8);
              lVar16 = (long)iVar11;
            }
          }
          hkMemUtil::memMove((void *)(*(long *)param_6 + (lVar16 + iVar10) * 8),
                             (void *)(*(long *)param_6 + lVar16 * 8),0);
          lVar12 = 0;
          lVar3 = *(long *)param_6;
          if (0 < iVar10) {
            do {
              *(undefined8 *)(lVar16 * 8 + lVar3 + lVar12 * 8) = puVar8[lVar12];
              lVar12 = lVar12 + 1;
            } while ((int)lVar12 < iVar10);
          }
          *(int *)(param_6 + 8) = iVar17;
          iVar10 = local_fa0 + local_d70;
          if ((int)(local_f9c & 0x3fffffff) < iVar10) {
            iVar11 = (local_f9c & 0x3fffffff) * 2;
            if (iVar10 <= iVar11) {
              iVar10 = iVar11;
            }
            hkArrayUtil::_reserve
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_fa8,iVar10,8);
          }
          lVar16 = 0;
          iVar10 = 0;
          if (0 < local_d70) {
            do {
              if ((*(hkpEntity **)((long)local_d78 + lVar16))[0x15c] != (hkpEntity)0x4) {
                local_fa8[local_fa0] = *(hkpEntity **)((long)local_d78 + lVar16);
                local_fa0 = local_fa0 + 1;
              }
              iVar10 = iVar10 + 1;
              lVar16 = lVar16 + 8;
            } while (iVar10 < local_d70);
          }
          hkLs_toiActivateConstraintsLinkingToFixedAndKeyframedEntities
                    ((hkArray *)&local_648,local_fc8,local_b60);
          hkLs_toiActivateConstraintsLinkingActivatedEntities
                    ((hkArray *)&local_648,local_fc8,param_7);
          hkpConstraintSolverSetup::subSolve(param_2,1);
          if ((local_b60 == 0) && (local_d70 == 0)) goto LAB_01250750;
          bVar7 = false;
        }
        if (local_fc8[0] < local_640) {
          local_f80 = 0;
          hkLs_toiCheckValidityOfConstraints
                    (param_2,*(undefined8 *)(param_5 + 0xb8),&local_648,local_fb8,
                     *(undefined4 *)param_1,param_7,&local_fa8,&local_f88);
          if (local_f80 != 0) goto LAB_0125065b;
        }
LAB_01250750:
        hkpConstraintSolverSetup::subSolve(param_2,0);
        bVar7 = false;
        local_fec = local_fec + -1;
      } while (local_fec != 0);
    }
    if (*(long *)(param_2 + 0x80) != *(long *)(param_2 + 0x90)) {
      hkLs_toiResetVelocityAccumulatorsForEntities(param_2,(hkArray *)&local_fa8);
      cVar9 = hkLs_toiCheckFinalValidityOfCriticalConstraints
                        (param_2,(hkArray *)&local_648,
                         *(hkpProcessCollisionInput **)(param_5 + 0xb8),(hkArray *)0x0);
      if (cVar9 == '\0') {
        iVar10 = *(int *)(param_1 + 0x14);
LAB_012507b2:
        iVar10 = iVar10 + -1;
        if (-1 < iVar10) goto code_r0x012507bb;
        local_958 = local_948;
        local_950 = 0;
        local_94c = 0x80000020;
        hkLs_toiCheckFinalValidityOfCriticalConstraints
                  (param_2,(hkArray *)&local_648,*(hkpProcessCollisionInput **)(param_5 + 0xb8),
                   (hkArray *)&local_958);
        iVar10 = (**(code **)(*(long *)param_4 + 0x30))(param_4,&local_958);
        if (iVar10 == 2) {
          lVar16 = 0;
          hkLs_backstepAndFreezeEntireIsland(*(float *)param_3,local_fe8,param_7,param_6);
          if (0 < *(int *)(param_6 + 8)) {
            do {
              hkpWorldAgentUtil::invalidateTim
                        (*(hkpEntity **)(*(long *)param_6 + lVar16 * 8),
                         *(hkpCollisionInput **)(param_5 + 0xb8));
              iVar10 = (int)lVar16;
              lVar16 = lVar16 + 1;
            } while (iVar10 + 1 < *(int *)(param_6 + 8));
          }
          *(undefined4 *)(param_6 + 8) = 0;
          hkArray<hkpToiResourceMgr::ConstraintViolationInfo,hkContainerHeapAllocator>::
          clearAndDeallocate((hkArray<hkpToiResourceMgr::ConstraintViolationInfo,hkContainerHeapAllocator>
                              *)&local_958);
          goto LAB_0125089c;
        }
        hkArray<hkpToiResourceMgr::ConstraintViolationInfo,hkContainerHeapAllocator>::
        clearAndDeallocate((hkArray<hkpToiResourceMgr::ConstraintViolationInfo,hkContainerHeapAllocator>
                            *)&local_958);
      }
    }
LAB_01250807:
    iVar10 = *(int *)(param_6 + 8);
    if (iVar10 == 0) {
      if ((*(uint *)(param_6 + 0xc) & 0x3fffffff) == 0) {
        hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_6,1,8);
      }
      hkMemUtil::memMove((void *)((long)*(void **)param_6 + 8),*(void **)param_6,0);
      **(undefined8 **)param_6 = uVar18;
      *(undefined4 *)(param_6 + 8) = 1;
      *(undefined1 *)(*(long *)param_7 + (ulong)*(ushort *)(**(long **)param_6 + 0xf4)) = 0x10;
      if (local_fd8 != 0) {
        iVar11 = *(int *)(param_6 + 8);
        iVar10 = iVar11 + 1;
        if ((int)(*(uint *)(param_6 + 0xc) & 0x3fffffff) < iVar10) {
          iVar17 = (*(uint *)(param_6 + 0xc) & 0x3fffffff) * 2;
          iVar14 = iVar10;
          if (iVar10 <= iVar17) {
            iVar14 = iVar17;
          }
          hkArrayUtil::_reserve
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_6,iVar14,8);
        }
        hkMemUtil::memMove((void *)(*(long *)param_6 + 0x10),(void *)(*(long *)param_6 + 8),
                           (iVar11 + -1) * 8);
        *(long *)(*(long *)param_6 + 8) = local_fd8;
        *(int *)(param_6 + 8) = iVar10;
        *(undefined1 *)
         (*(long *)param_7 + (ulong)*(ushort *)(*(long *)(*(long *)param_6 + 8) + 0xf4)) = 0x10;
      }
      iVar10 = *(int *)(param_6 + 8);
    }
    if (0 < iVar10) {
      lVar16 = 0;
      do {
        hkSweptTransformUtil::backStepMotionState
                  (*(float *)param_3,
                   (hkMotionState *)(*(long *)(*(long *)param_6 + lVar16 * 8) + 0x170));
        iVar10 = *(int *)(param_6 + 8);
        iVar11 = (int)lVar16;
        lVar16 = lVar16 + 1;
      } while (iVar11 + 1 < iVar10);
    }
    lVar16 = 0;
    hkpConstraintSolverSetup::oneStepIntegrate
              (*(hkpSolverInfo **)(param_2 + 8),*(hkStepInfo **)param_2,
               *(hkpVelocityAccumulator **)(param_2 + 0x18),*(hkpEntity ***)param_6,iVar10);
    hkLs_restoreTransformOnBodiesWithUpdatedTransform(local_fe8,param_7,param_2);
    if (0 < *(int *)(param_6 + 8)) {
      do {
        hkpWorldAgentUtil::invalidateTim
                  (*(hkpEntity **)(*(long *)param_6 + lVar16 * 8),
                   *(hkpCollisionInput **)(param_5 + 0xb8));
        iVar10 = (int)lVar16;
        lVar16 = lVar16 + 1;
      } while (iVar10 + 1 < *(int *)(param_6 + 8));
    }
LAB_0125089c:
    uVar18 = 0;
    local_b60 = 0;
    if (-1 < local_b5c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_b68,local_b5c * 8);
    }
    local_b68 = (hkpConstraintInstance **)0x0;
    local_b5c = 0x80000000;
    local_d70 = 0;
    if (-1 < local_d6c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_d78,local_d6c * 8);
    }
    local_d78 = (hkpEntity **)0x0;
    local_d6c = 0x80000000;
  }
  local_f80 = 0;
  if (-1 < local_f7c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_f88,local_f7c * 8);
  }
  local_f88 = (undefined8 *)0x0;
  local_f7c = 0x80000000;
  iVar10 = 0;
  if (local_fa8 != local_f98) {
    iVar10 = local_fa0;
  }
  uVar20 = local_f90 * 8 + 0x7f & 0xffffff80;
  phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar2 + 0x10) < (int)uVar20) ||
      (*(long *)(phVar2 + 0x18) != (long)(int)uVar20 + (long)local_f98)) ||
     (local_f98 == *(hkpEntity ***)(phVar2 + 0x28))) {
    local_fa0 = iVar10;
    hkLifoAllocator::slowBlockFree(phVar2,local_f98,uVar20);
  }
  else {
    *(hkpEntity ***)(phVar2 + 0x18) = local_f98;
  }
  local_fa0 = 0;
  if (-1 < (int)local_f9c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_fa8,local_f9c * 8);
  }
  local_fa8 = (hkpEntity **)0x0;
  local_f9c = 0x80000000;
  local_640 = 0;
  if (-1 < local_63c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_648,local_63c * 0x18);
  }
  return uVar18;
code_r0x012507bb:
  hkSolveStepJacobians
            (*(undefined8 *)(param_2 + 8),*(undefined8 *)(param_2 + 0x80),
             *(undefined8 *)(param_2 + 0x18));
  hkLs_toiResetVelocityAccumulatorsForEntities(param_2,(hkArray *)&local_fa8);
  cVar9 = hkLs_toiCheckFinalValidityOfCriticalConstraints
                    (param_2,(hkArray *)&local_648,*(hkpProcessCollisionInput **)(param_5 + 0xb8),
                     (hkArray *)0x0);
  if (cVar9 != '\0') goto LAB_01250807;
  goto LAB_012507b2;
}

