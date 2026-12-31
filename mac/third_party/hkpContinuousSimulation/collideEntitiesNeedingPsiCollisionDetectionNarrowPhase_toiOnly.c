// hkpContinuousSimulation::collideEntitiesNeedingPsiCollisionDetectionNarrowPhase_toiOnly(hkpProcessCollisionInput const&, hkPointerMap<unsigned int, hkpEntity*, hkContainerHeapAllocator>&)  macOS 0x1007dc2b0

void FUN_1007dc2b0(long param_1,long *param_2,long *param_3)

{
  int *piVar1;
  uint uVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  long lVar5;
  undefined8 uVar6;
  char cVar7;
  int iVar8;
  void *pvVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  ulong uVar13;
  int iVar14;
  uint uVar15;
  long lVar16;
  int iVar17;
  ulong uVar18;
  long lVar19;
  long local_30f8;
  uint local_30f0;
  uint uStack_30ec;
  undefined8 local_30e8;
  undefined4 local_30e0;
  undefined4 local_30dc;
  undefined1 *local_30d8;
  undefined8 local_30d0;
  undefined1 local_30c8 [12320];
  undefined4 local_a8;
  undefined4 local_88;
  undefined4 local_84;
  undefined8 local_48;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar9 = _pthread_getspecific(DAT_103b87b40);
  puVar3 = *(undefined8 **)((long)pvVar9 + 8);
  if (puVar3 < *(undefined8 **)((long)pvVar9 + 0x18)) {
    *puVar3 = "TtRecollide PSI";
    uVar6 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar6;
    *(undefined8 **)((long)pvVar9 + 8) = puVar3 + 2;
  }
  piVar1 = (int *)(*(long *)(param_1 + 0x10) + 0xe8);
  *piVar1 = *piVar1 + 1;
  local_30e8 = 0;
  local_30e0 = 0;
  local_30dc = 0xffffffff;
  local_30f8 = 0;
  local_30f0 = 0;
  uStack_30ec = 0x80000000;
  iVar14 = *(int *)((long)param_3 + 0xc);
  uVar18 = 0;
  if (-1 < iVar14) {
    plVar12 = (long *)*param_3;
    uVar13 = 0;
    do {
      uVar18 = uVar13;
      if (*plVar12 != -1) break;
      uVar18 = uVar13 + 1;
      iVar17 = (int)uVar13;
      plVar12 = plVar12 + 2;
      uVar13 = uVar18;
    } while (iVar17 < iVar14);
  }
  if ((int)uVar18 <= iVar14) {
    do {
      iVar17 = (int)uVar18;
      plVar12 = *(long **)(*param_3 + 8 + (long)iVar17 * 0x10);
      plVar10 = (long *)FUN_1008cc3b0(plVar12 + 4);
      iVar14 = (int)plVar10[1];
      if (0 < iVar14) {
        lVar19 = 0;
        do {
          uVar4 = *(ulonglong *)(*plVar10 + lVar19);
          iVar8 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                  ::getWithDefault((ulonglong)&local_30e8,uVar4);
          if (iVar8 == 0) {
            lVar5 = *(long *)(*(long *)(param_1 + 0x10) + 200);
            lVar16 = (long)*(char *)(uVar4 + 0x10) * 0x40;
            if ((*(int *)(lVar5 + 0x2730 + lVar16) == 0) ||
               (*(char *)(lVar5 + 0x2734 + lVar16) != '\0' &&
                *(float *)((long)plVar12 + 0x1cc) == 0.0)) {
              plVar11 = plVar12;
              if (*(char *)((long)plVar12 + 0x15c) == '\x05') {
                plVar11 = (long *)((long)*(char *)(*(long *)(uVar4 + 0x18) + 0x20) +
                                   *(long *)(uVar4 + 0x18) ^ (ulong)plVar12 ^
                                  (long)*(char *)(*(long *)(uVar4 + 0x20) + 0x20) +
                                  *(long *)(uVar4 + 0x20));
              }
              lVar5 = plVar11[0x25];
              hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
              insert((hkMemoryAllocator *)&local_30e8,0x103b87f60,uVar4);
              if (local_30f0 == (uStack_30ec & 0x3fffffff)) {
                FUN_1007fb310(&DAT_103b87f60,&local_30f8,0x10);
              }
              lVar16 = (long)(int)local_30f0;
              local_30f0 = local_30f0 + 1;
              *(ulonglong *)(local_30f8 + lVar16 * 0x10) = uVar4;
              *(long *)(local_30f8 + 8 + lVar16 * 0x10) = lVar5;
            }
          }
          lVar19 = lVar19 + 0x10;
          iVar14 = iVar14 + -1;
        } while (iVar14 != 0);
      }
      if (0xffff < *(uint *)(plVar12 + 1)) {
        do {
          uVar2 = *(uint *)(plVar12 + 1);
          uVar15 = uVar2 + 0xffff & 0xffff;
          cVar7 = _OSAtomicCompareAndSwap32(uVar2,uVar2 & 0xffff0000 | uVar15,plVar12 + 1);
        } while (cVar7 == '\0');
        if (uVar15 == 0) {
          (**(code **)(*plVar12 + 0x20))();
        }
      }
      lVar19 = (long)iVar17 * 0x10;
      uVar13 = uVar18 & 0xffffffff;
      uVar18 = (long)iVar17;
      do {
        uVar18 = uVar18 + 1;
        lVar19 = lVar19 + 0x10;
        if (*(int *)((long)param_3 + 0xc) <= (int)uVar13) break;
        uVar13 = (ulong)((int)uVar13 + 1);
      } while (*(long *)(*param_3 + lVar19) == -1);
    } while ((int)uVar18 <= *(int *)((long)param_3 + 0xc));
  }
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::clear();
  if (0 < (int)local_30f0) {
    iVar14 = 0;
    lVar19 = 8;
    do {
      lVar5 = *(long *)(local_30f8 + -8 + lVar19);
      local_30d0 = *(undefined8 *)(local_30f8 + lVar19);
      local_88 = 0;
      local_84 = 0;
      local_a8 = 0x7f7fffee;
      local_48 = 0;
      param_2[0xe] = *param_2 + 0x2760;
      *(undefined4 *)(param_2 + 5) =
           *(undefined4 *)(*param_2 + 0x2730 + (long)*(char *)(lVar5 + 0x10) * 0x40);
      local_30d8 = local_30c8;
      FUN_1008bd090(lVar5,param_2,&local_30d8,*(undefined8 *)(lVar5 + 8));
      if (DAT_103b8a920 == 1) break;
      if (local_30d8 != local_30c8) {
        (**(code **)(**(long **)(lVar5 + 8) + 0x40))
                  (*(long **)(lVar5 + 8),*(undefined8 *)(lVar5 + 0x18),*(undefined8 *)(lVar5 + 0x20)
                   ,param_2,&local_30d8);
      }
      lVar19 = lVar19 + 0x10;
      iVar14 = iVar14 + 1;
    } while (iVar14 < (int)local_30f0);
  }
  lVar19 = *(long *)(param_1 + 0x10);
  piVar1 = (int *)(lVar19 + 0xe8);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(char *)(lVar19 + 0xf0) == '\0')) {
    if (*(int *)(lVar19 + 0xe0) != 0) {
      FUN_1007c1bc0(lVar19);
    }
    if ((*(int *)(lVar19 + 0x100) == 1) && (*(int *)(lVar19 + 0xe4) != 0)) {
      FUN_1007c1be0(lVar19);
    }
  }
  pvVar9 = _pthread_getspecific(DAT_103b87b40);
  puVar3 = *(undefined8 **)((long)pvVar9 + 8);
  if (puVar3 < *(undefined8 **)((long)pvVar9 + 0x18)) {
    *puVar3 = "Et";
    uVar6 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar6;
    *(undefined8 **)((long)pvVar9 + 8) = puVar3 + 2;
  }
  local_30f0 = 0;
  if (-1 < (int)uStack_30ec) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_30f8,uStack_30ec << 4);
  }
  local_30f8 = 0;
  uStack_30ec = 0x80000000;
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
  clearAndDeallocate((hkMemoryAllocator *)&local_30e8);
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::~hkMapBase
            ((hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>> *
             )&local_30e8);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

