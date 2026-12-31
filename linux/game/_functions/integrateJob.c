// integrateJob(hkpMtThreadStructure&, hkJobQueue&, hkJobQueue::JobQueueEntry&, hkBool&)  Linux 0x1289e80

/* integrateJob(hkpMtThreadStructure&, hkJobQueue&, hkJobQueue::JobQueueEntry&, hkBool&) */

undefined8
integrateJob(hkpMtThreadStructure *param_1,hkJobQueue *param_2,JobQueueEntry *param_3,
            hkBool *param_4)

{
  short *psVar1;
  long *plVar2;
  undefined8 *puVar3;
  hkpSimulationIsland hVar4;
  char cVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  hkpSimulationIsland *phVar8;
  hkpEntity **pphVar9;
  hkpSimulationIsland hVar10;
  short sVar11;
  short sVar12;
  ushort uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  hkpBuildJacobianTaskHeader *phVar17;
  undefined8 uVar18;
  void *pvVar19;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *this;
  ulong *puVar20;
  long *extraout_RAX;
  undefined4 *puVar21;
  long *plVar22;
  undefined8 *puVar23;
  long *plVar24;
  undefined8 *extraout_RAX_00;
  undefined8 *puVar25;
  undefined1 (*pauVar26) [16];
  long *plVar27;
  long lVar28;
  uint uVar29;
  uint uVar30;
  undefined4 *puVar31;
  undefined8 *puVar32;
  char *pcVar33;
  long *plVar34;
  ulong uVar35;
  hkpMtThreadStructure *phVar36;
  JobQueueEntry *pJVar37;
  int iVar38;
  hkLifoAllocator *phVar39;
  ulong uVar40;
  long lVar41;
  ulong uVar42;
  int iVar43;
  long lVar44;
  undefined8 *in_FS_OFFSET;
  bool bVar45;
  byte bVar46;
  undefined1 auVar47 [16];
  int local_548;
  long *local_540;
  undefined8 *local_538;
  long *local_530;
  long local_528;
  int *local_520;
  ulong local_500;
  undefined8 *local_4f8;
  long *local_4f0;
  int local_4e0;
  int local_4dc;
  short *local_4d8;
  bool local_4cd;
  int local_4cc;
  ulong *local_4c8;
  undefined8 *local_4c0;
  undefined8 *local_4b8;
  undefined8 *local_4b0;
  uint local_498;
  undefined8 *local_490;
  int local_488;
  uint local_460;
  int local_45c;
  int local_450;
  int local_438 [4];
  undefined8 *local_428;
  short local_420 [4];
  ulong local_418;
  int local_410;
  int local_40c;
  ulong local_408;
  int local_400;
  int local_3fc;
  undefined8 local_3f8;
  short local_3f0;
  undefined6 uStack_3ee;
  undefined8 local_3e8;
  hkpBuildJacobianTaskHeader *local_3e0;
  undefined8 local_3d8;
  JobQueueEntry local_368;
  JobQueueEntry aJStack_367 [255];
  undefined1 local_268;
  undefined1 local_267;
  long local_40;
  
  bVar46 = 0;
  local_40 = in_FS_OFFSET[5];
  phVar8 = *(hkpSimulationIsland **)(param_3 + 0x10);
  *param_4 = 0;
  if (*(int *)(phVar8 + 0x10) == 0) {
    pcVar33 = (char *)0x0;
    local_548 = 0;
    pJVar37 = param_3;
    iVar14 = 0;
  }
  else {
    local_548 = hkpConstraintSolverSetup::calcBufferSize(phVar8);
    local_438[0] = local_548;
    auVar47 = (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x68) + 0x20))
                        (*(long **)(*(long *)*in_FS_OFFSET + 0x68),local_438);
    pJVar37 = auVar47._8_8_;
    pcVar33 = auVar47._0_8_;
    iVar14 = local_438[0];
    if (pcVar33 == (char *)0x0) {
      do {
        iVar14 = local_438[0];
        puVar21 = (undefined4 *)*in_FS_OFFSET;
        uVar7 = *puVar21;
        *puVar21 = 1;
        iVar43 = hkJobQueue::getNextJob(param_2,&local_368,1);
        *puVar21 = uVar7;
        if (iVar43 == 0) {
          hkJobQueue::addJob(param_2,param_3,1);
          local_267 = 0;
          local_268 = 0x10;
          hkJobQueue::finishJob(param_2,&local_268,0);
          uVar29 = 0xf8;
          uVar18 = 0;
          pJVar37 = &local_368;
          bVar45 = ((ulong)param_3 & 1) != 0;
          if (bVar45) {
            pJVar37 = aJStack_367;
            *param_3 = local_368;
            param_3 = param_3 + 1;
            uVar29 = 0xf7;
          }
          if (((ulong)param_3 & 2) != 0) {
            uVar6 = *(undefined2 *)pJVar37;
            uVar29 = uVar29 - 2;
            pJVar37 = pJVar37 + 2;
            *(undefined2 *)param_3 = uVar6;
            param_3 = param_3 + 2;
          }
          if (((ulong)param_3 & 4) != 0) {
            uVar7 = *(undefined4 *)pJVar37;
            uVar29 = uVar29 - 4;
            pJVar37 = pJVar37 + 4;
            *(undefined4 *)param_3 = uVar7;
            param_3 = param_3 + 4;
          }
          for (uVar42 = (ulong)(uVar29 >> 3); uVar42 != 0; uVar42 = uVar42 - 1) {
            *(undefined8 *)param_3 = *(undefined8 *)pJVar37;
            pJVar37 = pJVar37 + ((ulong)bVar46 * -2 + 1) * 8;
            param_3 = param_3 + (ulong)bVar46 * -0x10 + 8;
          }
          lVar28 = 0;
          if ((uVar29 & 4) != 0) {
            *(undefined4 *)param_3 = *(undefined4 *)pJVar37;
            lVar28 = 4;
          }
          if ((uVar29 & 2) != 0) {
            *(undefined2 *)(param_3 + lVar28) = *(undefined2 *)(pJVar37 + lVar28);
            lVar28 = lVar28 + 2;
          }
          if (bVar45) {
            param_3[lVar28] = pJVar37[lVar28];
          }
          *param_4 = 1;
          goto LAB_0128a2c9;
        }
        iVar43 = 0;
        do {
          iVar43 = iVar43 + 1;
        } while (iVar43 != 4000);
        local_438[0] = iVar14;
        auVar47 = (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x68) + 0x20))
                            (*(long **)(*(long *)*in_FS_OFFSET + 0x68),local_438);
        pJVar37 = auVar47._8_8_;
        pcVar33 = auVar47._0_8_;
      } while (pcVar33 == (char *)0x0);
      iVar14 = local_438[0];
    }
  }
  lVar28 = *(long *)*in_FS_OFFSET;
  puVar23 = *(undefined8 **)(lVar28 + 8);
  if (puVar23 < *(undefined8 **)(lVar28 + 0x18)) {
    *puVar23 = "LtIntegrate";
    puVar23[2] = "StInit";
    uVar42 = rdtsc();
    pJVar37 = (JobQueueEntry *)(uVar42 >> 0x20);
    *(int *)(puVar23 + 1) = (int)uVar42;
    *(undefined8 **)(lVar28 + 8) = puVar23 + 3;
  }
  lVar28 = *(long *)param_1;
  if (*(char *)(lVar28 + 0x110) == '\0') {
    lVar44 = *(long *)*in_FS_OFFSET;
    puVar23 = *(undefined8 **)(lVar44 + 8);
    if (puVar23 < *(undefined8 **)(lVar44 + 0x18)) {
      *puVar23 = "StActions";
      uVar42 = rdtsc();
      pJVar37 = (JobQueueEntry *)(uVar42 >> 0x20);
      *(int *)(puVar23 + 1) = (int)uVar42;
      *(undefined8 **)(lVar44 + 8) = puVar23 + 2;
    }
    if (0 < *(int *)(phVar8 + 0x50)) {
      lVar44 = 0;
      do {
        plVar27 = *(long **)(*(long *)(phVar8 + 0x48) + lVar44 * 8);
        if (plVar27 != (long *)0x0) {
          (**(code **)(*plVar27 + 0x28))(plVar27,lVar28 + 0x2a0);
        }
        uVar29 = (int)lVar44 + 1;
        pJVar37 = (JobQueueEntry *)(ulong)uVar29;
        lVar44 = lVar44 + 1;
      } while ((int)uVar29 < *(int *)(phVar8 + 0x50));
    }
  }
  phVar17 = (hkpBuildJacobianTaskHeader *)
            (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0xd0,pJVar37);
  *(undefined8 *)(phVar17 + 0x10) = 1;
  *(undefined4 *)(phVar17 + 0x18) = 1;
  *(undefined8 *)(phVar17 + 0x20) = 0;
  *(undefined4 *)(phVar17 + 0x28) = 0;
  *(undefined4 *)(phVar17 + 0x2c) = 0;
  *(undefined8 *)(phVar17 + 0x88) = 0;
  *(undefined4 *)(phVar17 + 0x90) = 0;
  *(undefined4 *)(phVar17 + 0x94) = 0x80000000;
  *(undefined8 *)(phVar17 + 0x98) = 0;
  *(undefined4 *)(phVar17 + 0xa0) = 0;
  *(undefined8 *)(phVar17 + 0xa8) = 0;
  *(undefined4 *)(phVar17 + 0xb0) = 0;
  *(undefined8 *)(phVar17 + 0xb8) = 0;
  *(undefined2 *)(phVar17 + 0xc0) = 0;
  lVar44 = *(long *)*in_FS_OFFSET;
  puVar23 = *(undefined8 **)(lVar44 + 8);
  if (puVar23 < *(undefined8 **)(lVar44 + 0x18)) {
    *puVar23 = "StIsland Splitting";
    uVar18 = rdtsc();
    *(int *)(puVar23 + 1) = (int)uVar18;
    *(undefined8 **)(lVar44 + 8) = puVar23 + 2;
  }
  pphVar9 = *(hkpEntity ***)(phVar8 + 0x60);
  iVar43 = *(int *)(phVar8 + 0x68);
  *(hkpEntity ***)(phVar17 + 0x78) = pphVar9;
  *(short *)(phVar17 + 0x80) = (short)iVar43;
  uVar7 = *(undefined4 *)(phVar8 + 0x6c);
  *(undefined4 *)(phVar17 + 4) = 0;
  *(undefined4 *)(phVar17 + 8) = 1;
  *(undefined8 *)(phVar17 + 0x20) = 0;
  *(undefined4 *)(phVar17 + 0x28) = 0;
  *(short *)(phVar17 + 0x82) = (short)uVar7;
  *(undefined8 *)(phVar17 + 0x38) = 0;
  *(undefined8 *)(phVar17 + 0x98) = 0;
  *(undefined8 *)(phVar17 + 0x40) = 0;
  lVar44 = *(long *)*in_FS_OFFSET;
  puVar23 = *(undefined8 **)(lVar44 + 8);
  if (puVar23 < *(undefined8 **)(lVar44 + 0x18)) {
    *puVar23 = "StSplitIslands";
    uVar18 = rdtsc();
    *(int *)(puVar23 + 1) = (int)uVar18;
    *(undefined8 **)(lVar44 + 8) = puVar23 + 2;
  }
  hVar10 = (hkpSimulationIsland)((char)phVar8[0x30] + '\x01');
  hVar4 = phVar8[0x31];
  phVar8[0x30] = hVar10;
  if (((byte)hVar4 & 4) == 0) {
    uVar29 = 0;
    if ((((byte)hVar4 & 1) == 0) || (((byte)hVar10 & 7) != 0)) goto LAB_0128a183;
    uVar29 = (uint)(*(char *)(*(long *)param_1 + 0x138) != '\0');
    if (*(int *)(phVar8 + 0x10) == 0) goto LAB_0128a193;
LAB_0128a328:
    uVar15 = *(uint *)(phVar8 + 0x28);
    if ((int)*(uint *)(phVar8 + 0x28) <= (int)*(uint *)(phVar8 + 0x68)) {
      uVar15 = *(uint *)(phVar8 + 0x68);
    }
    if (*(uint *)(*(long *)(param_1 + 0x140) + 0x128) <= uVar15) {
      lVar44 = *(long *)*in_FS_OFFSET;
      puVar23 = *(undefined8 **)(lVar44 + 8);
      if (puVar23 < *(undefined8 **)(lVar44 + 0x18)) {
        *puVar23 = "StSetupJobs";
        uVar18 = rdtsc();
        *(int *)(puVar23 + 1) = (int)uVar18;
        *(undefined8 **)(lVar44 + 8) = puVar23 + 2;
      }
      hkpConstraintSolverSetup::calcBufferOffsetsForSolve(phVar8,pcVar33,local_548,phVar17);
      *(undefined4 *)(phVar17 + 0x68) = *(undefined4 *)(phVar8 + 0x14);
      uVar7 = *(undefined4 *)(phVar8 + 0x18);
      *(hkpMtThreadStructure **)(phVar17 + 0x70) = param_1 + 0x10;
      *(int *)(phVar17 + 0x2c) = iVar14;
      phVar17[0x30] = (hkpBuildJacobianTaskHeader)0x0;
      phVar17[0x31] = SUB41(uVar29,0);
      *(undefined4 *)(phVar17 + 0x6c) = uVar7;
      uVar15 = iVar43 - 1U >> 7;
      *(uint *)(phVar17 + 4) = uVar15 + 1 + uVar29;
      *(uint *)phVar17 = uVar15 + 2;
      *(hkpBuildJacobianTaskHeader **)(param_3 + 0x18) = phVar17;
      *param_3 = (JobQueueEntry)0x1;
      *(undefined2 *)(param_3 + 0x30) = 0;
      *(short *)(param_3 + 0x32) = (short)iVar43;
      *(hkpEntity ***)(param_3 + 0x28) = pphVar9;
      param_3[2] = (JobQueueEntry)0x1;
      hkJobQueue::addJob(param_2,param_3,0);
      cVar5 = *(char *)(lVar28 + 0x3ec);
      local_428 = (undefined8 *)0x0;
      local_420[0] = 0;
      lVar28 = *(long *)*in_FS_OFFSET;
      puVar23 = *(undefined8 **)(lVar28 + 8);
      if (puVar23 < *(undefined8 **)(lVar28 + 0x18)) {
        *puVar23 = "TtBuildJacTask";
        uVar18 = rdtsc();
        *(int *)(puVar23 + 1) = (int)uVar18;
        *(undefined8 **)(lVar28 + 8) = puVar23 + 2;
      }
      local_410 = 0;
      local_418 = 0;
      local_40c = -0x80000000;
      local_530 = *(long **)(phVar8 + 0x60);
      uVar29 = *(uint *)(phVar8 + 0x68);
      plVar27 = local_530 + (int)uVar29;
      iVar14 = *(int *)(phVar8 + 0x28);
      if (iVar14 < 1) {
LAB_0128a7e4:
        local_3fc = -0x80000000;
        local_400 = 0;
        local_408 = 0;
        if (iVar14 == 0) goto LAB_0128a7ec;
LAB_0128b4bc:
        phVar39 = *(hkLifoAllocator **)*in_FS_OFFSET;
        local_460 = iVar14 * 0x18 + 0x7fU & 0xffffff80;
        local_4c0 = *(undefined8 **)(phVar39 + 0x18);
        if ((*(int *)(phVar39 + 0x10) < (int)local_460) ||
           (*(ulong *)(phVar39 + 0x20) < (ulong)((long)(int)local_460 + (long)local_4c0))) {
          hkLifoAllocator::allocateFromNewSlab(phVar39,local_460);
          phVar39 = *(hkLifoAllocator **)*in_FS_OFFSET;
          local_4c0 = extraout_RAX_00;
        }
        else {
          *(long *)(phVar39 + 0x18) = (long)(int)local_460 + (long)local_4c0;
        }
      }
      else {
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_418,iVar14,0x10);
        local_408 = 0;
        local_400 = 0;
        local_3fc = -0x80000000;
        iVar14 = *(int *)(phVar8 + 0x28);
        if (iVar14 < 1) goto LAB_0128a7e4;
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_408,iVar14,0x10);
        iVar14 = *(int *)(phVar8 + 0x28);
        if (iVar14 != 0) goto LAB_0128b4bc;
LAB_0128a7ec:
        local_460 = 0;
        local_4c0 = (undefined8 *)0x0;
        phVar39 = *(hkLifoAllocator **)*in_FS_OFFSET;
      }
      if ((int)uVar29 < 0x41) {
        local_450 = 0x800;
      }
      else {
        iVar14 = 0x40;
        do {
          local_450 = iVar14;
          iVar14 = local_450 * 2;
        } while (iVar14 < (int)uVar29);
        local_450 = local_450 << 6;
      }
      pvVar19 = (void *)(**(code **)(**(long **)(phVar39 + 0x50) + 0x10))
                                  (*(long **)(phVar39 + 0x50),local_450);
      this = (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
             (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                       (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x10);
      hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::hkMapBase
                (this,pvVar19,local_450);
      if (0 < (int)uVar29) {
        uVar42 = 0;
        do {
          uVar35 = uVar42 + 1;
          hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                    (this,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,local_530[uVar42],
                     uVar42);
          uVar42 = uVar35;
        } while ((int)uVar35 < (int)uVar29);
      }
      uVar15 = 0;
      sVar12 = 0;
      local_528._0_4_ = 0x80;
      if (local_530 < plVar27) {
        do {
          lVar44 = *local_530;
          if (*(int *)(lVar44 + 0xf0) != (int)local_528) {
            *(int *)(lVar44 + 0xf0) = (int)local_528;
          }
          uVar42 = *(ulong *)(lVar44 + 0xf8);
          local_528._0_4_ = (int)local_528 + 0x80;
          uVar35 = (ulong)*(ushort *)(lVar44 + 0x100) * 0x50 + uVar42;
          if (uVar42 < uVar35) {
            uVar40 = uVar42;
            do {
              while( true ) {
                bVar46 = *(byte *)(uVar40 + 0x30);
                (&local_3f0)[bVar46] = sVar12;
                lVar44 = (long)(int)(1 - (uint)bVar46);
                local_3f8 = uVar40;
                sVar11 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                         getWithDefault(this,*(ulong *)(uVar40 + 8 + lVar44 * 8),0xffff);
                (&local_3f0)[lVar44] = sVar11;
                uVar15 = uVar15 + *(byte *)((uVar40 - uVar42) + uVar42 + 0x31);
                if (*(byte *)((uVar40 - uVar42) + uVar42 + 0x23) < 4) break;
                uVar40 = uVar40 + 0x50;
                puVar20 = (ulong *)((long)local_400 * 0x10 + local_408);
                *puVar20 = local_3f8;
                puVar20[1] = CONCAT62(uStack_3ee,local_3f0);
                local_400 = local_400 + 1;
                if (uVar35 <= uVar40) goto LAB_0128aa4a;
              }
              uVar40 = uVar40 + 0x50;
              puVar20 = (ulong *)((long)local_410 * 0x10 + local_418);
              *puVar20 = local_3f8;
              puVar20[1] = CONCAT62(uStack_3ee,local_3f0);
              local_410 = local_410 + 1;
            } while (uVar40 < uVar35);
          }
LAB_0128aa4a:
          local_530 = local_530 + 1;
          sVar12 = sVar12 + 1;
        } while (local_530 < plVar27);
        local_4cd = uVar15 != 0;
        uVar15 = (uint)local_4cd;
        local_4cd = !local_4cd;
      }
      else {
        local_4cd = true;
      }
      plVar27 = (long *)*in_FS_OFFSET;
      lVar44 = *plVar27;
      puVar23 = *(undefined8 **)(lVar44 + 8);
      if (puVar23 < *(undefined8 **)(lVar44 + 0x18)) {
        *puVar23 = "MiNumEntities";
        *(float *)(puVar23 + 1) = (float)(int)uVar29;
        *(undefined8 **)(lVar44 + 8) = puVar23 + 2;
        lVar44 = *plVar27;
        puVar23 = *(undefined8 **)(lVar44 + 8);
        if (puVar23 < *(undefined8 **)(lVar44 + 0x18)) {
          *puVar23 = "MiNumConstraints";
          *(float *)(puVar23 + 1) = (float)*(int *)(phVar8 + 0x28);
          *(undefined8 **)(lVar44 + 8) = puVar23 + 2;
          lVar44 = *plVar27;
          puVar23 = *(undefined8 **)(lVar44 + 8);
          if (puVar23 < *(undefined8 **)(lVar44 + 0x18)) {
            *puVar23 = "MiNumJacobians";
            *(float *)(puVar23 + 1) = (float)*(int *)(phVar8 + 0x14);
            *(undefined8 **)(lVar44 + 8) = puVar23 + 2;
          }
        }
      }
      local_420[0] = 0;
      local_528 = *(long *)(phVar17 + 0x58);
      phVar17[0x85] = SUB41(uVar15,0);
      local_500 = *(ulong *)(phVar17 + 0x60);
      phVar17[0x84] = SUB41(uVar15,0);
      phVar39 = *(hkLifoAllocator **)*in_FS_OFFSET;
      local_4f0 = *(long **)(phVar39 + 0x18);
      if ((*(int *)(phVar39 + 0x10) < 0x500) || (*(long **)(phVar39 + 0x20) < local_4f0 + 0xa0)) {
        hkLifoAllocator::allocateFromNewSlab(phVar39,0x500);
        phVar39 = *(hkLifoAllocator **)*in_FS_OFFSET;
        local_4f0 = extraout_RAX;
      }
      else {
        *(long **)(phVar39 + 0x18) = local_4f0 + 0xa0;
      }
      puVar21 = (undefined4 *)
                (**(code **)(**(long **)(phVar39 + 0x50) + 0x10))
                          (*(long **)(phVar39 + 0x50),uVar29 << 2);
      local_498 = uVar29;
      if ((6 < uVar29) && (uVar15 = -(((uint)puVar21 & 0xf) >> 2) & 3, uVar15 <= uVar29)) {
        local_498 = uVar15;
      }
      bVar45 = false;
      local_4dc = 0;
      local_4d8 = local_420;
      local_4e0 = 0;
      local_490 = (undefined8 *)0x0;
      uVar15 = uVar29 - local_498 >> 2;
      local_4b8 = (undefined8 *)0x0;
      local_4b0 = (undefined8 *)0x0;
      local_4f8 = (undefined8 *)0x0;
      local_538 = (undefined8 *)0x0;
      local_488 = -1;
      local_4cc = -1;
      local_45c = 0;
      do {
        if (local_45c == 0) {
          local_4c8 = &local_418;
          local_538 = (undefined8 *)0x0;
        }
        else {
          local_4c8 = &local_408;
        }
        iVar14 = (int)local_4c8[1];
        while (iVar14 != 0) {
          if (0 < (int)uVar29) {
            if (local_498 == 0) {
              uVar16 = 0;
            }
            else {
              uVar16 = 0;
              puVar31 = puVar21;
              do {
                uVar16 = uVar16 + 1;
                *puVar31 = 0;
                puVar31 = puVar31 + 1;
              } while (uVar16 < local_498);
              if (uVar29 == local_498) goto LAB_0128ada1;
            }
            if (uVar15 != 0) {
              uVar30 = 0;
              pauVar26 = (undefined1 (*) [16])(puVar21 + local_498);
              do {
                uVar30 = uVar30 + 1;
                *pauVar26 = (undefined1  [16])0x0;
                pauVar26 = pauVar26 + 1;
              } while (uVar30 < uVar15);
              uVar16 = uVar16 + uVar15 * 4;
              if (uVar29 - local_498 == uVar15 * 4) goto LAB_0128ada1;
            }
            puVar31 = puVar21 + (int)uVar16;
            do {
              uVar16 = uVar16 + 1;
              *puVar31 = 0;
              puVar31 = puVar31 + 1;
            } while ((int)uVar16 < (int)uVar29);
          }
LAB_0128ada1:
          local_4cc = local_4cc + 1;
          plVar27 = (long *)*local_4c8;
          plVar22 = plVar27 + (long)(int)local_4c8[1] * 2;
          local_540 = plVar27;
          lVar44 = local_528;
          uVar42 = local_500;
          if (plVar27 < plVar22) {
            iVar14 = 0;
            iVar43 = 1;
LAB_0128adf0:
            local_438[0] = 0;
            if (*(ushort *)(plVar27 + 1) == 0xffff) {
              local_530 = (long *)local_438;
            }
            else {
              local_530 = (long *)(puVar21 + *(ushort *)(plVar27 + 1));
            }
            if (*(ushort *)((long)plVar27 + 10) == 0xffff) {
              local_520 = local_438;
            }
            else {
              local_520 = puVar21 + *(ushort *)((long)plVar27 + 10);
            }
            if (iVar14 == 0x50) {
LAB_0128ae3b:
              puVar23 = (undefined8 *)
                        (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                                  (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0xf80);
              *(undefined4 *)(puVar23 + 5) = 0;
              puVar23[4] = 0;
              *puVar23 = 0;
              if (local_538 == (undefined8 *)0x0) {
                local_4e0 = 1;
                local_490 = puVar23;
              }
              else {
                local_4e0 = local_4e0 + 1;
                *local_538 = puVar23;
                local_538[4] = local_528;
              }
              puVar23[1] = phVar17;
              *(int *)(puVar23 + 5) = iVar14;
              uVar18 = *(undefined8 *)(phVar17 + 0x40);
              puVar23[3] = local_528;
              puVar23[2] = uVar18;
              uVar42 = local_500;
              lVar44 = local_528;
              if (iVar14 != 0) {
                iVar38 = 0;
                plVar24 = local_4f0;
                do {
                  puVar25 = (undefined8 *)*plVar24;
                  puVar32 = puVar23 + ((long)iVar38 * 3 + 3) * 2;
                  if ((*(byte *)((long)puVar25 + 0x22) & 0xb) != 0) {
                    lVar41 = (long)local_4dc;
                    local_4dc = local_4dc + 1;
                    plVar34 = local_4c0 + lVar41 * 3;
                    *plVar34 = (long)puVar25;
                    lVar41 = plVar24[1];
                    plVar34[2] = (long)puVar32;
                    plVar34[1] = lVar41;
                  }
                  iVar38 = iVar38 + 1;
                  *puVar32 = puVar25[3];
                  *(undefined2 *)(puVar32 + 5) = *(undefined2 *)(puVar25 + 4);
                  puVar32[1] = *puVar25;
                  puVar32[2] = puVar25[7];
                  *(undefined2 *)((long)puVar32 + 0x2a) = *(undefined2 *)(puVar25 + 8);
                  psVar1 = (short *)((long)plVar24 + 10);
                  lVar41 = plVar24[1];
                  plVar24 = plVar24 + 2;
                  *(short *)((long)puVar32 + 0x2e) = *psVar1 + 1;
                  *(short *)((long)puVar32 + 0x2c) = (short)lVar41 + 1;
                  puVar32[3] = puVar25[1] + 0x170;
                  puVar32[4] = puVar25[2] + 0x170;
                  lVar44 = lVar44 + (ulong)*(uint *)(puVar25 + 5);
                  uVar42 = uVar42 + (ulong)*(uint *)((long)puVar25 + 0x2c) * 4;
                } while (iVar38 != iVar14);
              }
              lVar44 = lVar44 + 0x20;
              uVar42 = uVar42 + 0xf & 0xfffffffffffffff0;
              puVar23[4] = lVar44;
              if (local_4cd != false) {
                puVar25 = (undefined8 *)
                          (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                                    (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x40);
                *puVar25 = 0;
                *(undefined1 *)(puVar25 + 6) = 0;
                *(undefined2 *)((long)puVar25 + 0x32) = 0;
                puVar25[7] = 0;
                if (local_4f8 != (undefined8 *)0x0) {
                  *local_4f8 = puVar25;
                }
                if (local_4cc != local_488) {
                  if (local_4cc == 0) {
                    local_428 = puVar25;
                  }
                  if (local_4f8 != (undefined8 *)0x0) {
                    sVar12 = *local_4d8;
                    if ((local_4b0 != (undefined8 *)0x0) && (local_4b8 != local_4b0)) {
                      do {
                        *(short *)((long)local_4b0 + 0x32) = sVar12;
                        local_4b0[7] = local_4b8;
                        local_4b0 = (undefined8 *)*local_4b0;
                        if (local_4b0 == (undefined8 *)0x0) break;
                      } while (local_4b8 != local_4b0);
                    }
                    *(undefined1 *)(local_4f8 + 6) = 1;
                    local_4d8 = (short *)((long)local_4f8 + 0x32);
                  }
                  local_4b0 = local_4b8;
                  local_4b8 = puVar25;
                }
                *local_4d8 = *local_4d8 + 1;
                puVar25[1] = phVar17;
                uVar18 = *(undefined8 *)(phVar17 + 0x40);
                puVar25[3] = local_528;
                puVar25[4] = local_500;
                puVar25[2] = uVar18;
                *(int *)(puVar25 + 5) = (int)lVar44 - (int)local_528;
                *(int *)((long)puVar25 + 0x2c) = (int)uVar42 - (int)local_500;
                local_4f8 = puVar25;
                local_488 = local_4cc;
              }
              iVar43 = iVar43 + (uint)local_4cd;
              iVar14 = 0;
              local_538 = puVar23;
              local_528 = lVar44;
              local_500 = uVar42;
            }
            else if (bVar45 != false) goto LAB_0128ae3b;
            if ((cVar5 == '\0') || (iVar43 == 1)) {
              if (*(char *)(*plVar27 + 0x31) == '\x01') {
                lVar44 = *(long *)*plVar27;
                if (0 < *(int *)(lVar44 + 0x78)) {
                  lVar41 = 0;
                  iVar38 = 0;
                  do {
                    uVar13 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                             getWithDefault(this,*(ulong *)(*(long *)(lVar44 + 0x70) + lVar41),
                                            0xffff);
                    if (((uVar13 != 0xffff) && (iVar43 != puVar21[uVar13])) &&
                       (puVar21[uVar13] != 0)) goto LAB_0128b680;
                    iVar38 = iVar38 + 1;
                    lVar41 = lVar41 + 8;
                  } while (iVar38 < *(int *)(lVar44 + 0x78));
                }
LAB_0128ba10:
                lVar44 = (long)iVar14;
                iVar14 = iVar14 + 1;
                local_4f0[lVar44 * 2] = *plVar27;
                (local_4f0 + lVar44 * 2)[1] = plVar27[1];
                if (*(char *)(*plVar27 + 0x31) == '\x01') {
                  lVar44 = *(long *)*plVar27;
                  if (0 < *(int *)(lVar44 + 0x78)) {
                    lVar41 = 0;
                    do {
                      while( true ) {
                        uVar13 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                 ::getWithDefault(this,*(ulong *)(*(long *)(lVar44 + 0x70) +
                                                                 lVar41 * 8),0xffff);
                        iVar38 = (int)lVar41;
                        if (uVar13 != 0xffff) break;
                        local_438[0] = iVar43;
                        lVar41 = lVar41 + 1;
                        if (*(int *)(lVar44 + 0x78) <= iVar38 + 1) goto LAB_0128baa3;
                      }
                      puVar21[uVar13] = iVar43;
                      lVar41 = lVar41 + 1;
                    } while (iVar38 + 1 < *(int *)(lVar44 + 0x78));
                  }
LAB_0128baa3:
                  bVar45 = local_4cd;
                }
                else {
                  bVar45 = false;
                  *(int *)local_530 = iVar43;
                  *local_520 = iVar43;
                }
              }
              else {
                if ((((int)*local_530 == 0) || (iVar43 == (int)*local_530)) &&
                   ((*local_520 == 0 || (iVar43 == *local_520)))) goto LAB_0128ba10;
LAB_0128b680:
                *local_540 = *plVar27;
                local_540[1] = plVar27[1];
                local_540 = local_540 + 2;
                bVar45 = false;
              }
              plVar27 = plVar27 + 2;
              if (plVar22 <= plVar27) goto joined_r0x0128b064;
              goto LAB_0128adf0;
            }
            if (plVar27 < plVar22) {
              plVar24 = local_540;
              plVar34 = plVar27;
              do {
                *plVar24 = *plVar34;
                plVar2 = plVar34 + 1;
                plVar34 = plVar34 + 2;
                plVar24[1] = *plVar2;
                plVar24 = plVar24 + 2;
              } while (plVar34 < plVar22);
              local_540 = (long *)((long)local_540 +
                                  (~(ulong)plVar27 + (long)plVar22 & 0xfffffffffffffff0) + 0x10);
            }
            bVar45 = false;
joined_r0x0128b064:
            lVar44 = local_528;
            uVar42 = local_500;
            if (iVar14 == 0) goto LAB_0128b06a;
            puVar23 = (undefined8 *)
                      (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                                (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0xf80);
            *(undefined4 *)(puVar23 + 5) = 0;
            puVar23[4] = 0;
            *puVar23 = 0;
            if (local_538 == (undefined8 *)0x0) {
              local_4e0 = 1;
              local_490 = puVar23;
            }
            else {
              *local_538 = puVar23;
              local_4e0 = local_4e0 + 1;
              local_538[4] = local_528;
            }
            puVar23[1] = phVar17;
            *(int *)(puVar23 + 5) = iVar14;
            uVar18 = *(undefined8 *)(phVar17 + 0x40);
            puVar23[3] = local_528;
            puVar23[2] = uVar18;
            iVar43 = 0;
            plVar27 = local_4f0;
            do {
              puVar25 = (undefined8 *)*plVar27;
              puVar32 = puVar23 + ((long)iVar43 * 3 + 3) * 2;
              if ((*(byte *)((long)puVar25 + 0x22) & 0xb) != 0) {
                lVar41 = (long)local_4dc;
                local_4dc = local_4dc + 1;
                plVar22 = local_4c0 + lVar41 * 3;
                *plVar22 = (long)puVar25;
                lVar41 = plVar27[1];
                plVar22[2] = (long)puVar32;
                plVar22[1] = lVar41;
              }
              iVar43 = iVar43 + 1;
              *puVar32 = puVar25[3];
              *(undefined2 *)(puVar32 + 5) = *(undefined2 *)(puVar25 + 4);
              puVar32[1] = *puVar25;
              puVar32[2] = puVar25[7];
              *(undefined2 *)((long)puVar32 + 0x2a) = *(undefined2 *)(puVar25 + 8);
              psVar1 = (short *)((long)plVar27 + 10);
              lVar41 = plVar27[1];
              plVar27 = plVar27 + 2;
              *(short *)((long)puVar32 + 0x2e) = *psVar1 + 1;
              *(short *)((long)puVar32 + 0x2c) = (short)lVar41 + 1;
              puVar32[3] = puVar25[1] + 0x170;
              puVar32[4] = puVar25[2] + 0x170;
              lVar44 = lVar44 + (ulong)*(uint *)(puVar25 + 5);
              uVar42 = uVar42 + (ulong)*(uint *)((long)puVar25 + 0x2c) * 4;
            } while (iVar43 != iVar14);
            lVar44 = lVar44 + 0x20;
            uVar42 = uVar42 + 0xf & 0xfffffffffffffff0;
            puVar23[4] = lVar44;
            local_538 = puVar23;
            if (local_4cd != false) {
              puVar23 = (undefined8 *)
                        (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                                  (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x40);
              *puVar23 = 0;
              *(undefined1 *)(puVar23 + 6) = 0;
              *(undefined2 *)((long)puVar23 + 0x32) = 0;
              puVar23[7] = 0;
              if (local_4f8 != (undefined8 *)0x0) {
                *local_4f8 = puVar23;
              }
              if (local_4cc != local_488) {
                puVar25 = puVar23;
                if (local_4cc != 0) {
                  puVar25 = local_428;
                }
                local_428 = puVar25;
                if (local_4f8 != (undefined8 *)0x0) {
                  sVar12 = *local_4d8;
                  if ((local_4b0 != (undefined8 *)0x0) && (local_4b0 != local_4b8)) {
                    do {
                      *(short *)((long)local_4b0 + 0x32) = sVar12;
                      local_4b0[7] = local_4b8;
                      local_4b0 = (undefined8 *)*local_4b0;
                      if (local_4b0 == (undefined8 *)0x0) break;
                    } while (local_4b0 != local_4b8);
                  }
                  *(undefined1 *)(local_4f8 + 6) = 1;
                  local_4d8 = (short *)((long)local_4f8 + 0x32);
                }
                local_4b0 = local_4b8;
                local_4b8 = puVar23;
                local_488 = local_4cc;
              }
              *local_4d8 = *local_4d8 + 1;
              puVar23[1] = phVar17;
              uVar18 = *(undefined8 *)(phVar17 + 0x40);
              puVar23[3] = local_528;
              puVar23[4] = local_500;
              *(int *)(puVar23 + 5) = (int)lVar44 - (int)local_528;
              *(int *)((long)puVar23 + 0x2c) = (int)uVar42 - (int)local_500;
              puVar23[2] = uVar18;
              local_4f8 = puVar23;
            }
          }
LAB_0128b06a:
          local_500 = uVar42;
          local_528 = lVar44;
          iVar14 = (int)((long)((long)local_540 - *local_4c8) >> 4);
          *(int *)(local_4c8 + 1) = iVar14;
        }
        local_45c = local_45c + 1;
      } while (local_45c != 2);
      plVar27 = (long *)*in_FS_OFFSET;
      plVar22 = *(long **)(*plVar27 + 0x50);
      (**(code **)(*plVar22 + 0x18))(plVar22,puVar21,uVar29 << 2);
      if (this != (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)0x0) {
        hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
                  (this,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
        hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase(this);
        plVar27 = *(long **)(*plVar27 + 0x58);
        (**(code **)(*plVar27 + 0x18))(plVar27,this,0x10);
      }
      (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x50) + 0x18))
                (*(long **)(*(long *)*in_FS_OFFSET + 0x50),pvVar19,local_450);
      if (local_4cd != false) {
        sVar12 = *local_4d8;
        if ((local_4b0 != (undefined8 *)0x0) && (local_4b0 != local_4b8)) {
          do {
            *(short *)((long)local_4b0 + 0x32) = sVar12;
            local_4b0[7] = local_4b8;
            local_4b0 = (undefined8 *)*local_4b0;
            if (local_4b0 == (undefined8 *)0x0) break;
          } while (local_4b0 != local_4b8);
        }
        *(undefined1 *)(local_4f8 + 6) = 1;
        *(long *)(phVar17 + 0x48) =
             (long)(int)(*(ushort *)(phVar17 + 0x80) + 1) * 0x80 + *(long *)(phVar17 + 0x40);
        sVar12 = (*(ushort *)(phVar17 + 0x80) >> 7) + 1;
        *(short *)(phVar17 + 0x50) = sVar12;
        *(short *)(phVar17 + 0x52) = sVar12;
      }
      puVar23 = (undefined8 *)0x0;
      if (local_4dc != 0) {
        puVar23 = (undefined8 *)
                  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),local_4dc << 4);
        puVar25 = puVar23;
        puVar32 = local_4c0;
        do {
          *puVar25 = *puVar32;
          puVar3 = puVar32 + 2;
          puVar32 = puVar32 + 3;
          puVar25[1] = *puVar3;
          puVar25 = puVar25 + 2;
        } while (puVar25 != puVar23 + (ulong)(local_4dc - 1) * 2 + 2);
      }
      phVar39 = *(hkLifoAllocator **)*in_FS_OFFSET;
      iVar14 = *(int *)(phVar39 + 0x10);
      if (((iVar14 < 0x500) || (*(long **)(phVar39 + 0x18) != local_4f0 + 0xa0)) ||
         (local_4f0 == *(long **)(phVar39 + 0x28))) {
        hkLifoAllocator::slowBlockFree(phVar39,local_4f0,0x500);
        phVar39 = *(hkLifoAllocator **)*in_FS_OFFSET;
        iVar14 = *(int *)(phVar39 + 0x10);
      }
      else {
        *(long **)(phVar39 + 0x18) = local_4f0;
      }
      if (((iVar14 < (int)local_460) ||
          (*(long *)(phVar39 + 0x18) != (long)(int)local_460 + (long)local_4c0)) ||
         (local_4c0 == *(undefined8 **)(phVar39 + 0x28))) {
        hkLifoAllocator::slowBlockFree(phVar39,local_4c0,local_460);
      }
      else {
        *(undefined8 **)(phVar39 + 0x18) = local_4c0;
      }
      local_400 = 0;
      if (-1 < local_3fc) {
        (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                  (&hkContainerTempAllocator::s_alloc,local_408,local_3fc << 4);
      }
      local_408 = 0;
      local_3fc = 0x80000000;
      local_410 = 0;
      if (-1 < local_40c) {
        (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                  (&hkContainerTempAllocator::s_alloc,local_418,local_40c << 4);
      }
      local_40c = 0x80000000;
      local_418 = 0;
      puVar25 = *(undefined8 **)(lVar28 + 8);
      if (puVar25 < *(undefined8 **)(lVar28 + 0x18)) {
        *puVar25 = &DAT_01448397;
        uVar18 = rdtsc();
        *(int *)(puVar25 + 1) = (int)uVar18;
        *(undefined8 **)(lVar28 + 8) = puVar25 + 2;
      }
      lVar28 = *(long *)*in_FS_OFFSET;
      puVar25 = *(undefined8 **)(lVar28 + 8);
      if (puVar25 < *(undefined8 **)(lVar28 + 0x18)) {
        *puVar25 = &DAT_014f5411;
        uVar18 = rdtsc();
        *(int *)(puVar25 + 1) = (int)uVar18;
        *(undefined8 **)(lVar28 + 8) = puVar25 + 2;
      }
      *(undefined8 **)(phVar17 + 0xa8) = puVar23;
      *(undefined8 **)(phVar17 + 0x98) = local_490;
      *(int *)(phVar17 + 0xa0) = local_4e0;
      *(int *)(phVar17 + 0xb0) = local_4dc;
      *(undefined8 **)(phVar17 + 0xb8) = local_428;
      *(short *)(phVar17 + 0xc0) = local_420[0];
      local_3f0 = *(short *)(param_3 + 8);
      local_3f8 = CONCAT53(local_3f8._3_5_,0x10002);
      local_3f8._0_6_ = CONCAT24(0x40,(undefined4)local_3f8);
      local_3e8 = *(undefined8 *)(param_3 + 0x10);
      local_3f8 = CONCAT26(0xffff,(undefined6)local_3f8);
      local_3d8 = *(undefined8 *)(param_3 + 0x20);
      local_3e0 = phVar17;
      uVar18 = hkJobQueue::finishJobAndGetNextJob(param_2,&local_3f8,param_3,0);
      goto LAB_0128a2c9;
    }
    lVar44 = *(long *)*in_FS_OFFSET;
    puVar23 = *(undefined8 **)(lVar44 + 8);
    if (puVar23 < *(undefined8 **)(lVar44 + 0x18)) {
      *puVar23 = "StSolver 1Cpu";
      uVar18 = rdtsc();
      *(int *)(puVar23 + 1) = (int)uVar18;
      *(undefined8 **)(lVar44 + 8) = puVar23 + 2;
    }
    phVar36 = param_1 + 0x10;
    puVar23 = &local_3f8;
    for (lVar44 = 0x12; lVar44 != 0; lVar44 = lVar44 + -1) {
      *puVar23 = *(undefined8 *)phVar36;
      phVar36 = phVar36 + (ulong)bVar46 * -0x10 + 8;
      puVar23 = puVar23 + (ulong)bVar46 * -2 + 1;
    }
    iVar43 = hkpConstraintSolverSetup::solve
                       ((hkStepInfo *)(lVar28 + 0x2a0),(hkpSolverInfo *)(lVar28 + 0x2b0),
                        (hkpConstraintQueryIn *)&local_3f8,phVar8,pcVar33,local_548,pphVar9,iVar43);
    if (iVar43 < 6) {
      *(undefined4 *)(phVar17 + 8) = 0;
    }
    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x68) + 0x28))
              (*(long **)(*(long *)*in_FS_OFFSET + 0x68),pcVar33,iVar14);
  }
  else {
    iVar38 = *(int *)(phVar8 + 0x28);
    if (*(int *)(phVar8 + 0x28) <= *(int *)(phVar8 + 0x68)) {
      iVar38 = *(int *)(phVar8 + 0x68);
    }
    if (iVar38 < *(int *)(*(long *)param_1 + 0x114)) {
      uVar29 = (uint)(((byte)hVar10 & 7) == 0);
    }
    else {
      uVar29 = (uint)(((byte)hVar10 & 3) == 0);
      phVar8[0x31] = (hkpSimulationIsland)((byte)hVar4 & 0xf3);
    }
LAB_0128a183:
    if (*(int *)(phVar8 + 0x10) != 0) goto LAB_0128a328;
LAB_0128a193:
    if (*(char *)(*(long *)param_1 + 0x111) != '\0') {
      iVar43 = (iVar43 - 1U >> 7) + 1;
      *(undefined8 *)(phVar17 + 0x20) = 0;
      *(undefined8 *)(phVar17 + 0x40) = 0;
      *(undefined8 *)(phVar17 + 0x58) = 0;
      *(undefined8 *)(phVar17 + 0x60) = 0;
      *(undefined4 *)(phVar17 + 0x28) = 0;
      *(undefined4 *)(phVar17 + 0x2c) = 0;
      *(undefined4 *)(phVar17 + 0x68) = *(undefined4 *)(phVar8 + 0x14);
      uVar7 = *(undefined4 *)(phVar8 + 0x18);
      *(int *)(phVar17 + 0x2c) = iVar14;
      *(hkpMtThreadStructure **)(phVar17 + 0x70) = param_1 + 0x10;
      phVar17[0x31] = SUB41(uVar29,0);
      *(undefined8 *)(phVar17 + 0xb8) = 0;
      *(undefined4 *)(phVar17 + 0x6c) = uVar7;
      *(uint *)(phVar17 + 4) = iVar43 + uVar29;
      *param_3 = (JobQueueEntry)0xb;
      param_3[1] = (JobQueueEntry)0x0;
      param_3[2] = (JobQueueEntry)0x2;
      *(undefined2 *)(param_3 + 4) = 0x60;
      *(undefined2 *)(param_3 + 6) = 0xffff;
      uVar18 = *(undefined8 *)(phVar17 + 0xb8);
      *(undefined2 *)(param_3 + 0x4a) = 0;
      *(undefined8 *)(param_3 + 0x28) = uVar18;
      *(undefined2 *)(param_3 + 0x48) = *(undefined2 *)(phVar17 + 0x80);
      uVar18 = *(undefined8 *)(phVar17 + 0x20);
      *(hkpBuildJacobianTaskHeader **)(param_3 + 0x18) = phVar17;
      param_3[0x50] = (JobQueueEntry)0x1;
      *(undefined8 *)(param_3 + 0x40) = uVar18;
      param_3[2] = (JobQueueEntry)0x1;
      phVar17[0x30] = (hkpBuildJacobianTaskHeader)0x1;
      *(int *)phVar17 = iVar43;
      lVar28 = *(long *)*in_FS_OFFSET;
      puVar23 = *(undefined8 **)(lVar28 + 8);
      if (puVar23 < *(undefined8 **)(lVar28 + 0x18)) {
        *puVar23 = &DAT_014f5411;
        uVar18 = rdtsc();
        *(int *)(puVar23 + 1) = (int)uVar18;
        *(undefined8 **)(lVar28 + 8) = puVar23 + 2;
      }
      if (uVar29 != 0) {
        uVar18 = hkJobQueue::lockQueue((char *)param_2);
        local_3f8 = CONCAT53(local_3f8._3_5_,0x20005);
        local_3f8._0_6_ = CONCAT24(0x30,(undefined4)local_3f8);
        local_3f0 = *(short *)(param_3 + 8);
        local_3f8 = CONCAT26(0xffff,(undefined6)local_3f8);
        local_3e8 = *(undefined8 *)(param_3 + 0x10);
        local_3e0 = *(hkpBuildJacobianTaskHeader **)(param_3 + 0x18);
        local_3d8 = *(undefined8 *)(param_3 + 0x20);
        hkJobQueue::addJobQueueLocked(param_2,uVar18,&local_3f8,0);
        hkJobQueue::unlockQueue((DynamicData *)param_2);
      }
      uVar18 = hkJobQueue::finishAddAndGetNextJob(param_2,0,0,param_3,0);
      goto LAB_0128a2c9;
    }
    lVar44 = *(long *)*in_FS_OFFSET;
    puVar23 = *(undefined8 **)(lVar44 + 8);
    if (puVar23 < *(undefined8 **)(lVar44 + 0x18)) {
      *puVar23 = "StSingleObj";
      uVar18 = rdtsc();
      *(int *)(puVar23 + 1) = (int)uVar18;
      *(undefined8 **)(lVar44 + 8) = puVar23 + 2;
    }
    iVar14 = hkRigidMotionUtilApplyForcesAndStep
                       (lVar28 + 0x2b0,lVar28 + 0x2a0,lVar28 + 0x2d0,*(undefined8 *)(phVar8 + 0x60),
                        *(undefined4 *)(phVar8 + 0x68),0x150);
    hkpEntityAabbUtil::entityBatchRecalcAabb
              (*(hkpCollisionInput **)(*(long *)(phVar8 + 0x20) + 0xb8),
               *(hkpEntity ***)(phVar8 + 0x60),*(int *)(phVar8 + 0x68));
    if (iVar14 < 6) {
      *(undefined4 *)(phVar17 + 8) = 0;
    }
  }
  if (uVar29 != 0) {
    hkCpuSplitSimulationIslandJobImpl(phVar8,(hkArray *)(phVar17 + 0x88));
  }
  lVar28 = *(long *)*in_FS_OFFSET;
  puVar23 = *(undefined8 **)(lVar28 + 8);
  if (puVar23 < *(undefined8 **)(lVar28 + 0x18)) {
    *puVar23 = &DAT_014f5411;
    uVar18 = rdtsc();
    *(int *)(puVar23 + 1) = (int)uVar18;
    *(undefined8 **)(lVar28 + 8) = puVar23 + 2;
  }
  phVar17[0x30] = (hkpBuildJacobianTaskHeader)0x1;
  *param_3 = (JobQueueEntry)0xc;
  param_3[1] = (JobQueueEntry)0x0;
  param_3[2] = (JobQueueEntry)0x2;
  *(undefined2 *)(param_3 + 4) = 0x30;
  *(undefined2 *)(param_3 + 6) = 0xffff;
  *(hkpBuildJacobianTaskHeader **)(param_3 + 0x18) = phVar17;
  *(undefined2 *)(param_3 + 0x28) = 1;
  hkJobQueue::finishAddAndGetNextJob(param_2,0,0,param_3,0);
  uVar18 = 0;
LAB_0128a2c9:
  if (local_40 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar18;
}

