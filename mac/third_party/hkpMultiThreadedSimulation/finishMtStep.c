// hkpMultiThreadedSimulation::finishMtStep(hkJobQueue*, hkThreadPool*)  macOS 0x1007cb830

undefined4 FUN_1007cb830(long *param_1,long param_2,long *param_3)

{
  long *plVar1;
  long *plVar2;
  int *piVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int iVar8;
  void *pvVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  undefined4 local_310c;
  int local_30f0;
  float local_30e8;
  float local_30e4;
  float local_30e0;
  float local_30dc;
  undefined1 *local_30d8;
  long local_30d0;
  undefined1 local_30c8 [12320];
  float local_a8;
  undefined4 local_88;
  undefined4 local_84;
  undefined8 local_48;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar9 = _pthread_getspecific(DAT_103b87b40);
  puVar5 = *(undefined8 **)((long)pvVar9 + 8);
  if (puVar5 < *(undefined8 **)((long)pvVar9 + 0x18)) {
    *puVar5 = "TtPhysics 2012";
    uVar7 = rdtsc();
    *(int *)(puVar5 + 1) = (int)uVar7;
    *(undefined8 **)((long)pvVar9 + 8) = puVar5 + 2;
  }
  FUN_1007bfe10(param_1[2]);
  local_310c = 0;
  if ((param_2 != 0) && (param_3 != (long *)0x0)) {
    local_310c = FUN_1007f40a0(param_2);
    FUN_1007f4010(param_2,1);
    FUN_1007f40b0(param_2,0x2002);
    (**(code **)(*param_3 + 0x28))(param_3,param_2,0xf);
  }
  lVar17 = param_1[2];
  iVar4 = *(int *)(lVar17 + 0x48);
  iVar8 = *(int *)((long)param_1 + 0x15c);
  if (1 < iVar4 - iVar8) {
    hkAlgorithm::
    quickSortRecursive<hkpSimulationIsland*,hkBool(*)(hkpSimulationIsland_const*,hkpSimulationIsland_const*)>
              ((hkpSimulationIsland **)(*(long *)(lVar17 + 0x40) + (long)iVar8 * 8),0,
               (iVar4 - iVar8) + -1,FUN_1007cc0d0);
    iVar8 = *(int *)((long)param_1 + 0x15c);
    lVar17 = param_1[2];
    iVar4 = *(int *)(lVar17 + 0x48);
  }
  if (iVar8 < iVar4) {
    lVar12 = (long)iVar8 << 3;
    do {
      *(short *)(*(long *)(*(long *)(lVar17 + 0x40) + lVar12) + 0x2c) = (short)iVar8;
      lVar17 = param_1[2];
      iVar8 = iVar8 + 1;
      lVar12 = lVar12 + 8;
    } while (iVar8 < *(int *)(lVar17 + 0x48));
  }
  FUN_1007bfe50();
  if ((int)param_1[0x16] + (int)param_1[0x21] != 0) {
    plVar1 = param_1 + 0x15;
    plVar2 = param_1 + 0x20;
    pvVar9 = _pthread_getspecific(DAT_103b87b40);
    puVar5 = *(undefined8 **)((long)pvVar9 + 8);
    if (puVar5 < *(undefined8 **)((long)pvVar9 + 0x18)) {
      *puVar5 = "LtInterIsland";
      puVar5[2] = "Stduplicates";
      uVar7 = rdtsc();
      *(int *)(puVar5 + 1) = (int)uVar7;
      *(undefined8 **)((long)pvVar9 + 8) = puVar5 + 3;
    }
    FUN_10087d430(plVar1,plVar2);
    pvVar9 = _pthread_getspecific(DAT_103b87b40);
    puVar5 = *(undefined8 **)((long)pvVar9 + 8);
    if (puVar5 < *(undefined8 **)((long)pvVar9 + 0x18)) {
      *puVar5 = "StsortPairs";
      uVar7 = rdtsc();
      *(int *)(puVar5 + 1) = (int)uVar7;
      *(undefined8 **)((long)pvVar9 + 8) = puVar5 + 2;
    }
    if (0 < (long)(int)param_1[0x16]) {
      plVar13 = (long *)param_1[0x15];
      plVar10 = plVar13 + (long)(int)param_1[0x16] * 2;
      do {
        lVar17 = *plVar13;
        lVar12 = plVar13[1];
        if (*(int *)((long)*(char *)(lVar12 + 5) + 0x24 + lVar12) <
            *(int *)((long)*(char *)(lVar17 + 5) + 0x24 + lVar17)) {
          *plVar13 = lVar12;
          plVar13[1] = lVar17;
        }
        plVar13 = plVar13 + 2;
      } while (plVar13 < plVar10);
      if (1 < (int)param_1[0x16]) {
        hkAlgorithm::
        quickSortRecursive<hkpTypedBroadPhaseHandlePair,bool(*)(hkpTypedBroadPhaseHandlePair_const&,hkpTypedBroadPhaseHandlePair_const&)>
                  ((hkpTypedBroadPhaseHandlePair *)*plVar1,0,(int)param_1[0x16] + -1,FUN_1007cb190);
      }
    }
    if (0 < (long)(int)param_1[0x21]) {
      plVar13 = (long *)param_1[0x20];
      plVar10 = plVar13 + (long)(int)param_1[0x21] * 2;
      do {
        lVar17 = *plVar13;
        lVar12 = plVar13[1];
        if (*(int *)((long)*(char *)(lVar12 + 5) + 0x24 + lVar12) <
            *(int *)((long)*(char *)(lVar17 + 5) + 0x24 + lVar17)) {
          *plVar13 = lVar12;
          plVar13[1] = lVar17;
        }
        plVar13 = plVar13 + 2;
      } while (plVar13 < plVar10);
      if (1 < (int)param_1[0x21]) {
        hkAlgorithm::
        quickSortRecursive<hkpTypedBroadPhaseHandlePair,bool(*)(hkpTypedBroadPhaseHandlePair_const&,hkpTypedBroadPhaseHandlePair_const&)>
                  ((hkpTypedBroadPhaseHandlePair *)*plVar2,0,(int)param_1[0x21] + -1,FUN_1007cb190);
      }
    }
    pvVar9 = _pthread_getspecific(DAT_103b87b40);
    puVar5 = *(undefined8 **)((long)pvVar9 + 8);
    if (puVar5 < *(undefined8 **)((long)pvVar9 + 0x18)) {
      *puVar5 = "StaddAgt";
      uVar7 = rdtsc();
      *(int *)(puVar5 + 1) = (int)uVar7;
      *(undefined8 **)((long)pvVar9 + 8) = puVar5 + 2;
    }
    local_a8 = 3.40282e+38;
    local_88 = 0;
    local_84 = 0;
    local_30d0 = 0;
    if (0 < (int)param_1[0x16]) {
      local_30f0 = 0;
      lVar17 = 8;
      do {
        lVar12 = *(long *)(*plVar1 + -8 + lVar17);
        lVar15 = *(long *)(*plVar1 + lVar17);
        lVar18 = (long)*(char *)(lVar12 + 5);
        lVar19 = (long)*(char *)(lVar15 + 5);
        lVar11 = (long)*(char *)(lVar12 + 0x20 + lVar18);
        lVar16 = *(long *)(lVar12 + 0x128 + lVar18 + lVar11);
        if (lVar16 != *(long *)(lVar15 + 0x128 + *(char *)(lVar15 + 0x20 + lVar19) + lVar19)) {
          FUN_1007aea00(param_1[2]);
          lVar16 = *(long *)(lVar12 + lVar18 + 0x128 + lVar11);
        }
        lVar11 = **(long **)(param_1[2] + 0xb8);
        lVar14 = (long)*(char *)((long)*(char *)(lVar19 + 0x2a + lVar15) + 0x26b0 +
                                lVar11 + (long)*(char *)(lVar18 + 0x2a + lVar12) * 10);
        local_30d0 = lVar16;
        if (lVar14 != 0) {
          *(undefined4 *)(*(long **)(param_1[2] + 0xb8) + 5) =
               *(undefined4 *)(lVar11 + 0x2730 + lVar14 * 0x40);
          lVar12 = FUN_1007a9550(lVar12 + lVar18,lVar15 + lVar19);
          if (lVar12 != 0) {
            plVar13 = *(long **)(param_1[2] + 0xb8);
            uVar7 = *(undefined8 *)(lVar12 + 0x18);
            uVar6 = *(undefined8 *)(lVar12 + 0x20);
            lVar15 = (long)*(char *)(lVar12 + 0x10) * 0x40;
            plVar13[0xe] = *plVar13 + 0x2720 + lVar15;
            *(undefined4 *)(plVar13 + 5) = *(undefined4 *)(*plVar13 + 0x2730 + lVar15);
            local_a8 = 3.40282e+38;
            local_48 = 0;
            local_30d8 = local_30c8;
            FUN_1008bd090(lVar12,plVar13,&local_30d8,*(undefined8 *)(lVar12 + 8));
            if (local_30d8 != local_30c8) {
              (**(code **)(**(long **)(lVar12 + 8) + 0x40))
                        (*(long **)(lVar12 + 8),uVar7,uVar6,plVar13,&local_30d8);
            }
            if ((local_a8 != 3.40282e+38) || (NAN(local_a8))) {
              FUN_1007cc130(param_1,&local_30d8,lVar12,param_1 + 0x30);
            }
          }
        }
        if (DAT_103b8a920 == 1) break;
        lVar17 = lVar17 + 0x10;
        local_30f0 = local_30f0 + 1;
      } while (local_30f0 < (int)param_1[0x16]);
    }
    *(undefined4 *)(param_1 + 0x16) = 0;
    pvVar9 = _pthread_getspecific(DAT_103b87b40);
    puVar5 = *(undefined8 **)((long)pvVar9 + 8);
    if (puVar5 < *(undefined8 **)((long)pvVar9 + 0x18)) {
      *puVar5 = "StremoveAgt";
      uVar7 = rdtsc();
      *(int *)(puVar5 + 1) = (int)uVar7;
      *(undefined8 **)((long)pvVar9 + 8) = puVar5 + 2;
    }
    lVar17 = 8;
    if (0 < (int)param_1[0x21]) {
      iVar8 = 0;
      do {
        lVar12 = *(long *)(*plVar2 + -8 + lVar17);
        lVar15 = *(long *)(*plVar2 + lVar17);
        lVar12 = FUN_1008bd930(*(char *)(lVar12 + 5) + lVar12,*(char *)(lVar15 + 5) + lVar15);
        if (lVar12 != 0) {
          FUN_1007a9920(lVar12);
        }
        lVar17 = lVar17 + 0x10;
        iVar8 = iVar8 + 1;
      } while (iVar8 < (int)param_1[0x21]);
    }
    *(undefined4 *)(param_1 + 0x21) = 0;
    pvVar9 = _pthread_getspecific(DAT_103b87b40);
    puVar5 = *(undefined8 **)((long)pvVar9 + 8);
    if (puVar5 < *(undefined8 **)((long)pvVar9 + 0x18)) {
      *puVar5 = "lt";
      uVar7 = rdtsc();
      *(int *)(puVar5 + 1) = (int)uVar7;
      *(undefined8 **)((long)pvVar9 + 8) = puVar5 + 2;
    }
  }
  *(undefined1 *)(param_1 + 0x14) = 0;
  FUN_1007c1c00(param_1[2]);
  *(float *)(param_1 + 4) = *(float *)(param_1 + 4) + *(float *)((long)param_1 + 0x24);
  lVar17 = param_1[2];
  piVar3 = (int *)(lVar17 + 0xe8);
  *piVar3 = *piVar3 + -1;
  if ((*piVar3 == 0) && (*(char *)(lVar17 + 0xf0) == '\0')) {
    if (*(int *)(lVar17 + 0xe0) != 0) {
      FUN_1007c1bc0(lVar17);
    }
    if ((*(int *)(lVar17 + 0x100) == 1) && (*(int *)(lVar17 + 0xe4) != 0)) {
      FUN_1007c1be0(lVar17);
    }
  }
  if (DAT_103b8a920 == 1) {
    *(float *)(param_1 + 4) = *(float *)(param_1 + 4) - *(float *)((long)param_1 + 0x24);
    FUN_1007bfe30(param_1[2]);
    pvVar9 = _pthread_getspecific(DAT_103b87b40);
    puVar5 = *(undefined8 **)((long)pvVar9 + 8);
    iVar8 = 2;
    if (puVar5 < *(undefined8 **)((long)pvVar9 + 0x18)) {
      *puVar5 = "Et";
      uVar7 = rdtsc();
      *(int *)(puVar5 + 1) = (int)uVar7;
      *(undefined8 **)((long)pvVar9 + 8) = puVar5 + 2;
    }
  }
  else {
    if (*(int *)(param_1[2] + 0x220) != 0) {
      pvVar9 = _pthread_getspecific(DAT_103b87b40);
      puVar5 = *(undefined8 **)((long)pvVar9 + 8);
      if (puVar5 < *(undefined8 **)((long)pvVar9 + 0x18)) {
        *puVar5 = "TtPostCollideCB";
        uVar7 = rdtsc();
        *(int *)(puVar5 + 1) = (int)uVar7;
        *(undefined8 **)((long)pvVar9 + 8) = puVar5 + 2;
      }
      local_30e4 = *(float *)(param_1 + 4);
      local_30e8 = local_30e4 - *(float *)((long)param_1 + 0x24);
      local_30e0 = local_30e4 - local_30e8;
      local_30dc = 0.0;
      if ((local_30e0 != 0.0) || (NAN(local_30e0))) {
        local_30dc = 1.0 / local_30e0;
      }
      FUN_1007d08c0(param_1[2],&local_30e8);
      pvVar9 = _pthread_getspecific(DAT_103b87b40);
      puVar5 = *(undefined8 **)((long)pvVar9 + 8);
      if (puVar5 < *(undefined8 **)((long)pvVar9 + 0x18)) {
        *puVar5 = "Et";
        uVar7 = rdtsc();
        *(int *)(puVar5 + 1) = (int)uVar7;
        *(undefined8 **)((long)pvVar9 + 8) = puVar5 + 2;
      }
    }
    FUN_1007bfe50(param_1[2]);
    pvVar9 = _pthread_getspecific(DAT_103b87b40);
    puVar5 = *(undefined8 **)((long)pvVar9 + 8);
    if (puVar5 < *(undefined8 **)((long)pvVar9 + 0x18)) {
      *puVar5 = "Et";
      uVar7 = rdtsc();
      *(int *)(puVar5 + 1) = (int)uVar7;
      *(undefined8 **)((long)pvVar9 + 8) = puVar5 + 2;
    }
    if (*(char *)(param_1[2] + 0x158) != '\0') {
      param_1[0x2d] = param_2;
    }
    FUN_1007bfe30();
    (**(code **)(*param_1 + 0x40))(param_1);
    param_1[0x2d] = 0;
    iVar8 = 3;
    if (DAT_103b8a920 != 1) {
      iVar8 = 0;
    }
  }
  if (param_3 != (long *)0x0) {
    pvVar9 = _pthread_getspecific(DAT_103b87b40);
    puVar5 = *(undefined8 **)((long)pvVar9 + 8);
    if (puVar5 < *(undefined8 **)((long)pvVar9 + 0x18)) {
      *puVar5 = "TtWaitForWorkerThreads";
      uVar7 = rdtsc();
      *(int *)(puVar5 + 1) = (int)uVar7;
      *(undefined8 **)((long)pvVar9 + 8) = puVar5 + 2;
    }
    FUN_1007f4010(param_2,0);
    FUN_1007f40b0(param_2,local_310c);
    (**(code **)(*param_3 + 0x40))();
    pvVar9 = _pthread_getspecific(DAT_103b87b40);
    puVar5 = *(undefined8 **)((long)pvVar9 + 8);
    if (puVar5 < *(undefined8 **)((long)pvVar9 + 0x18)) {
      *puVar5 = "Et";
      uVar7 = rdtsc();
      *(int *)(puVar5 + 1) = (int)uVar7;
      *(undefined8 **)((long)pvVar9 + 8) = puVar5 + 2;
    }
  }
  *(int *)(param_1 + 6) = iVar8;
  if ((iVar8 != 0) && (lVar17 = FUN_1007bfe60(param_1[2]), lVar17 != 0)) {
    FUN_1007cdf90(param_1[2]);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return (int)param_1[6];
}

