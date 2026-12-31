// hkpContinuousSimulation::collideEntitiesOfOneIslandNarrowPhaseContinuous_toiOnly(hkpEntity**, int, hkpProcessCollisionInput const&, hkPointerMap<unsigned int, hkpEntity*, hkContainerHeapAllocator>&)  macOS 0x1007dbe60

void FUN_1007dbe60(long param_1,long *param_2,int param_3,long *param_4,hkMemoryAllocator *param_5)

{
  uint *puVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 uVar6;
  char cVar7;
  void *pvVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  uint uVar15;
  long lVar16;
  long local_30e8;
  int local_30e0;
  int iStack_30dc;
  undefined1 *local_30d8;
  long local_30d0;
  undefined1 local_30c8 [12320];
  float local_a8;
  undefined4 local_88;
  undefined4 local_84;
  undefined8 local_48;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  lVar3 = *(long *)(*param_2 + 0x128);
  iVar2 = *(int *)(lVar3 + 0x68);
  lVar9 = 0;
  if (iVar2 != 0) {
    pvVar8 = _pthread_getspecific(DAT_103b88b88);
    uVar15 = iVar2 + 0x7fU & 0xffffff80;
    if ((int)uVar15 <= *(int *)((long)pvVar8 + 0x10)) {
      lVar9 = *(long *)((long)pvVar8 + 0x18);
      uVar11 = (int)uVar15 + lVar9;
      if (uVar11 <= *(ulong *)((long)pvVar8 + 0x20)) {
        *(ulong *)((long)pvVar8 + 0x18) = uVar11;
        goto LAB_1007dbef0;
      }
    }
    lVar9 = FUN_1008137f0(pvVar8);
  }
LAB_1007dbef0:
  FUN_10080c4d0(lVar9,0,iVar2);
  local_a8 = 3.40282e+38;
  local_88 = 0;
  local_84 = 0;
  local_30d0 = lVar3;
  pvVar8 = _pthread_getspecific(DAT_103b87b40);
  puVar4 = *(undefined8 **)((long)pvVar8 + 8);
  if (puVar4 < *(undefined8 **)((long)pvVar8 + 0x18)) {
    *puVar4 = "TtNarrowPhaseTOI";
    uVar6 = rdtsc();
    *(int *)(puVar4 + 1) = (int)uVar6;
    *(undefined8 **)((long)pvVar8 + 8) = puVar4 + 2;
  }
  if (0 < param_3) {
    lVar14 = 0;
    do {
      lVar5 = param_2[lVar14];
      *(undefined1 *)(lVar9 + (ulong)*(ushort *)(lVar5 + 0xf4)) = 1;
      local_30e8 = 0;
      local_30e0 = 0;
      iStack_30dc = -0x80000000;
      FUN_1008cc270(lVar5 + 0x20,&local_30e8);
      uVar11 = CONCAT44(iStack_30dc,local_30e0);
      if (0 < local_30e0) {
        puVar1 = (uint *)(lVar5 + 8);
        lVar16 = 0;
        do {
          lVar10 = *(long *)(local_30e8 + 8 + lVar16 * 0x10);
          if ((*(long *)((long)*(char *)(lVar10 + 0x20) + 0x128 + lVar10) != lVar3) ||
             (*(char *)(lVar9 + (ulong)*(ushort *)((long)*(char *)(lVar10 + 0x20) + 0xf4 + lVar10))
              == '\0')) {
            lVar10 = *(long *)(local_30e8 + lVar16 * 0x10);
            lVar13 = *(long *)(*(long *)(param_1 + 0x10) + 200);
            lVar12 = (long)*(char *)(lVar10 + 0x10) * 0x40;
            if ((*(int *)(lVar13 + 0x2730 + lVar12) == 0) ||
               (*(char *)(lVar13 + 0x2734 + lVar12) != '\0')) {
              lVar10 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                       ::getWithDefault((ulonglong)param_5,(ulong)*(uint *)(lVar5 + 0x134));
              if (lVar10 == 0) {
                if (0xffff < *puVar1) {
                  do {
                    uVar15 = *puVar1;
                    cVar7 = _OSAtomicCompareAndSwap32
                                      (uVar15,uVar15 + 1 & 0xffff | uVar15 & 0xffff0000,puVar1);
                  } while (cVar7 == '\0');
                }
                hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                ::insert(param_5,0x103b87f60,(ulong)*(uint *)(lVar5 + 0x134));
              }
            }
            else {
              local_a8 = 3.40282e+38;
              local_48 = 0;
              lVar13 = (long)*(char *)(lVar10 + 0x10) * 0x40;
              param_4[0xe] = *param_4 + 0x2720 + lVar13;
              *(undefined4 *)(param_4 + 5) = *(undefined4 *)(*param_4 + 0x2730 + lVar13);
              local_30d8 = local_30c8;
              FUN_1008bd090(lVar10,param_4,&local_30d8,*(undefined8 *)(lVar10 + 8));
              if (DAT_103b8a920 == 1) {
                local_30e0 = 0;
                if (-1 < iStack_30dc) {
                  (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_30e8,iStack_30dc << 4);
                }
                local_30e8 = 0;
                iStack_30dc = 0x80000000;
                goto LAB_1007dc20c;
              }
              if (local_30d8 != local_30c8) {
                (**(code **)(**(long **)(lVar10 + 8) + 0x40))
                          (*(long **)(lVar10 + 8),*(undefined8 *)(lVar10 + 0x18),
                           *(undefined8 *)(lVar10 + 0x20),param_4,&local_30d8);
              }
              if ((local_a8 != 3.40282e+38) || (NAN(local_a8))) {
                FUN_1007dbbf0(param_1,&local_30d8,lVar10);
              }
            }
          }
          lVar16 = lVar16 + 1;
          uVar11 = CONCAT44(iStack_30dc,local_30e0);
        } while ((int)lVar16 < local_30e0);
      }
      local_30e0 = 0;
      if (-1 < (long)uVar11) {
        (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_30e8,(uVar11 >> 0x20) << 4);
      }
      local_30e8 = 0;
      iStack_30dc = 0x80000000;
      lVar14 = lVar14 + 1;
    } while ((int)lVar14 < param_3);
  }
LAB_1007dc20c:
  pvVar8 = _pthread_getspecific(DAT_103b87b40);
  puVar4 = *(undefined8 **)((long)pvVar8 + 8);
  if (puVar4 < *(undefined8 **)((long)pvVar8 + 0x18)) {
    *puVar4 = "Et";
    uVar6 = rdtsc();
    *(int *)(puVar4 + 1) = (int)uVar6;
    *(undefined8 **)((long)pvVar8 + 8) = puVar4 + 2;
  }
  pvVar8 = _pthread_getspecific(DAT_103b88b88);
  uVar15 = iVar2 + 0x7fU & 0xffffff80;
  if (((*(int *)((long)pvVar8 + 0x10) < (int)uVar15) ||
      ((int)uVar15 + lVar9 != *(long *)((long)pvVar8 + 0x18))) ||
     (*(long *)((long)pvVar8 + 0x28) == lVar9)) {
    FUN_100813ba0(pvVar8,lVar9);
  }
  else {
    *(long *)((long)pvVar8 + 0x18) = lVar9;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

