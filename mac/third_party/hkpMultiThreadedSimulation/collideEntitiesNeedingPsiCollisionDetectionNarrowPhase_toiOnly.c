// hkpMultiThreadedSimulation::collideEntitiesNeedingPsiCollisionDetectionNarrowPhase_toiOnly(hkpProcessCollisionInput const&, hkPointerMap<unsigned int, hkpEntity*, hkContainerHeapAllocator>&)  macOS 0x1007ccbd0

void FUN_1007ccbd0(long param_1,undefined8 param_2,long *param_3)

{
  int *piVar1;
  long lVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  bool bVar5;
  undefined8 uVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  void *pvVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  long *plVar17;
  uint uVar18;
  long lVar19;
  long lVar20;
  ulong uVar21;
  long lVar22;
  long lVar23;
  uint local_78;
  long local_70;
  int local_68;
  int local_64;
  long *local_60;
  uint local_58;
  uint uStack_54;
  long local_50;
  uint local_48;
  uint uStack_44;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 local_34;
  
  pvVar10 = _pthread_getspecific(DAT_103b87b40);
  puVar3 = *(undefined8 **)((long)pvVar10 + 8);
  if (puVar3 < *(undefined8 **)((long)pvVar10 + 0x18)) {
    *puVar3 = "LtPhysics 2012";
    puVar3[2] = "StRecollide PSI";
    uVar6 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar6;
    *(undefined8 **)((long)pvVar10 + 8) = puVar3 + 3;
  }
  piVar1 = (int *)(*(long *)(param_1 + 0x10) + 0xe8);
  *piVar1 = *piVar1 + 1;
  local_40 = 0;
  local_38 = 0;
  local_34 = 0xffffffff;
  local_50 = 0;
  local_48 = 0;
  uStack_44 = 0x80000000;
  local_60 = (long *)0x0;
  local_58 = 0;
  uStack_54 = 0x80000000;
  iVar16 = *(int *)((long)param_3 + 0xc);
  iVar9 = 0;
  iVar8 = 0;
  if (-1 < iVar16) {
    plVar17 = (long *)*param_3;
    iVar14 = 0;
    do {
      iVar8 = iVar14;
      if (*plVar17 != -1) break;
      iVar8 = iVar14 + 1;
      plVar17 = plVar17 + 2;
      bVar5 = iVar14 < iVar16;
      iVar14 = iVar8;
    } while (bVar5);
  }
  if (iVar8 <= iVar16) {
    lVar22 = (long)iVar8;
    iVar9 = 0;
    do {
      lVar23 = lVar22 * 0x10;
      plVar17 = *(long **)(*param_3 + 8 + lVar23);
      local_70 = 0;
      local_68 = 0;
      local_64 = -0x80000000;
      FUN_1008cc270(plVar17 + 4,&local_70);
      iVar16 = local_68;
      if (0 < local_68) {
        lVar19 = 0;
        do {
          uVar4 = *(ulonglong *)(local_70 + lVar19 * 0x10);
          iVar8 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                  ::getWithDefault((ulonglong)&local_40,uVar4);
          if (iVar8 == 0) {
            lVar13 = *(long *)(*(long *)(param_1 + 0x10) + 200);
            lVar20 = (long)*(char *)(uVar4 + 0x10) * 0x40;
            if ((*(int *)(lVar13 + 0x2730 + lVar20) == 0) ||
               (*(char *)(lVar13 + 0x2734 + lVar20) != '\0' &&
                *(float *)((long)plVar17 + 0x1cc) == 0.0)) {
              plVar11 = plVar17;
              if (*(char *)((long)plVar17 + 0x15c) == '\x05') {
                plVar11 = (long *)((long)*(char *)(*(long *)(uVar4 + 0x18) + 0x20) +
                                   *(long *)(uVar4 + 0x18) ^ (ulong)plVar17 ^
                                  (long)*(char *)(*(long *)(uVar4 + 0x20) + 0x20) +
                                  *(long *)(uVar4 + 0x20));
              }
              lVar13 = plVar11[0x25];
              hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
              insert((hkMemoryAllocator *)&local_40,0x103b87f60,uVar4);
              if (local_48 == (uStack_44 & 0x3fffffff)) {
                FUN_1007fb310(&DAT_103b87f60,&local_50,0x18);
              }
              lVar20 = (long)(int)local_48;
              local_48 = local_48 + 1;
              *(ulonglong *)(local_50 + lVar20 * 0x18) = uVar4;
              *(long *)(local_50 + 8 + lVar20 * 0x18) = lVar13;
              uVar15 = *(byte *)(uVar4 + 0x12) - 1;
              *(uint *)(local_50 + 0x10 + lVar20 * 0x18) = uVar15;
              if (0 < (int)local_58) {
                iVar8 = 0;
                plVar11 = local_60;
                do {
                  if (*plVar11 == lVar13) goto LAB_1007ccf06;
                  iVar8 = iVar8 + 1;
                  plVar11 = plVar11 + 4;
                } while (iVar8 < (int)local_58);
              }
              lVar2 = local_50 + 0x10;
              uVar15 = local_58;
              if (local_58 == (uStack_54 & 0x3fffffff)) {
                FUN_1007fb310(&DAT_103b87f60,&local_60,0x20);
                uVar15 = local_58;
              }
              lVar12 = (long)(int)uVar15;
              local_60[lVar12 * 4 + 3] = 0;
              local_60[lVar12 * 4 + 2] = 0;
              local_60[lVar12 * 4 + 1] = 0;
              local_60[lVar12 * 4] = 0;
              local_58 = uVar15 + 1;
              local_60[lVar12 * 4 + 3] = 0;
              local_60[lVar12 * 4 + 2] = 0;
              local_60[lVar12 * 4 + 1] = 0;
              local_60[lVar12 * 4] = 0;
              local_60[lVar12 * 4] = lVar13;
              plVar11 = local_60 + (long)(int)uVar15 * 4;
              uVar15 = *(uint *)(lVar2 + lVar20 * 0x18);
LAB_1007ccf06:
              piVar1 = (int *)((long)plVar11 + (ulong)uVar15 * 4 + 8);
              *piVar1 = *piVar1 + 1;
              iVar9 = iVar9 + 1;
            }
          }
          lVar19 = lVar19 + 1;
        } while ((int)lVar19 != iVar16);
      }
      if (0xffff < *(uint *)(plVar17 + 1)) {
        do {
          uVar15 = *(uint *)(plVar17 + 1);
          uVar18 = uVar15 + 0xffff & 0xffff;
          cVar7 = _OSAtomicCompareAndSwap32(uVar15,uVar15 & 0xffff0000 | uVar18,plVar17 + 1);
        } while (cVar7 == '\0');
        if (uVar18 == 0) {
          (**(code **)(*plVar17 + 0x20))();
        }
      }
      iVar16 = *(int *)((long)param_3 + 0xc);
      iVar8 = (int)lVar22 + -1;
      lVar19 = lVar22 << 0x20;
      do {
        lVar23 = lVar23 + 0x10;
        lVar19 = lVar19 + 0x100000000;
        iVar8 = iVar8 + 1;
        if (iVar16 <= iVar8) break;
      } while (*(long *)(*param_3 + lVar23) == -1);
      local_68 = 0;
      if (-1 < local_64) {
        (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_70,local_64 << 4);
        iVar16 = *(int *)((long)param_3 + 0xc);
      }
      local_70 = 0;
      local_64 = 0x80000000;
      lVar22 = lVar19 >> 0x20;
    } while ((int)((ulong)lVar19 >> 0x20) <= iVar16);
  }
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::clear();
  lVar22 = 0x1c;
  if (0 < (int)local_58) {
    iVar16 = 0;
    iVar8 = 0;
    do {
      *(int *)((long)local_60 + lVar22 + -0xc) = iVar8;
      *(int *)((long)local_60 + lVar22 + -4) = iVar8;
      iVar8 = iVar8 + *(int *)((long)local_60 + lVar22 + -0x14);
      *(int *)((long)local_60 + lVar22 + -8) = iVar8;
      *(int *)((long)local_60 + lVar22) = iVar8;
      iVar8 = iVar8 + *(int *)((long)local_60 + lVar22 + -0x10);
      lVar22 = lVar22 + 0x20;
      iVar16 = iVar16 + 1;
    } while (iVar16 < (int)local_58);
  }
  pvVar10 = _pthread_getspecific(DAT_103b88b88);
  local_78 = iVar9 * 8 + 0x7f;
  uVar15 = local_78 & 0xffffff80;
  if ((int)uVar15 <= *(int *)((long)pvVar10 + 0x10)) {
    lVar22 = *(long *)((long)pvVar10 + 0x18);
    uVar21 = lVar22 + (int)uVar15;
    if (uVar21 <= *(ulong *)((long)pvVar10 + 0x20)) {
      *(ulong *)((long)pvVar10 + 0x18) = uVar21;
      goto LAB_1007cd0b5;
    }
  }
  lVar22 = FUN_1008137f0(pvVar10);
LAB_1007cd0b5:
  local_78 = local_78 & 0xffffff80;
  if (0 < (int)local_48) {
    lVar23 = 0;
    do {
      uVar6 = *(undefined8 *)(local_50 + lVar23 * 0x18);
      lVar19 = *(long *)(local_50 + 8 + lVar23 * 0x18);
      uVar21 = (ulong)*(uint *)(local_50 + 0x10 + lVar23 * 0x18);
      if (0 < (int)local_58) {
        iVar16 = 0;
        plVar17 = local_60;
        do {
          if (*plVar17 == lVar19) goto LAB_1007cd1ac;
          iVar16 = iVar16 + 1;
          plVar17 = plVar17 + 4;
        } while (iVar16 < (int)local_58);
      }
      uVar18 = local_58;
      if (local_58 == (uStack_54 & 0x3fffffff)) {
        FUN_1007fb310(&DAT_103b87f60,&local_60,0x20);
        uVar18 = local_58;
      }
      lVar13 = (long)(int)uVar18;
      local_60[lVar13 * 4 + 3] = 0;
      local_60[lVar13 * 4 + 2] = 0;
      local_60[lVar13 * 4 + 1] = 0;
      local_60[lVar13 * 4] = 0;
      local_58 = uVar18 + 1;
      local_60[lVar13 * 4 + 3] = 0;
      local_60[lVar13 * 4 + 2] = 0;
      local_60[lVar13 * 4 + 1] = 0;
      local_60[lVar13 * 4] = 0;
      local_60[lVar13 * 4] = lVar19;
      plVar17 = local_60 + (long)(int)uVar18 * 4;
LAB_1007cd1ac:
      iVar16 = *(int *)((long)plVar17 + uVar21 * 4 + 0x18);
      *(int *)((long)plVar17 + uVar21 * 4 + 0x18) = iVar16 + 1;
      *(undefined8 *)(lVar22 + (long)iVar16 * 8) = uVar6;
      lVar23 = lVar23 + 1;
    } while ((int)lVar23 < (int)local_48);
  }
  FUN_1007cd350(param_1,lVar22,iVar9,local_60,local_58,
                *(undefined8 *)(*(long *)(param_1 + 0x10) + 0xb8),1);
  lVar23 = *(long *)(param_1 + 0x10);
  piVar1 = (int *)(lVar23 + 0xe8);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(char *)(lVar23 + 0xf0) == '\0')) {
    if (*(int *)(lVar23 + 0xe0) != 0) {
      FUN_1007c1bc0(lVar23);
    }
    if ((*(int *)(lVar23 + 0x100) == 1) && (*(int *)(lVar23 + 0xe4) != 0)) {
      FUN_1007c1be0(lVar23);
    }
  }
  pvVar10 = _pthread_getspecific(DAT_103b87b40);
  puVar3 = *(undefined8 **)((long)pvVar10 + 8);
  if (puVar3 < *(undefined8 **)((long)pvVar10 + 0x18)) {
    *puVar3 = "lt";
    uVar6 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar6;
    *(undefined8 **)((long)pvVar10 + 8) = puVar3 + 2;
  }
  pvVar10 = _pthread_getspecific(DAT_103b88b88);
  if (((*(int *)((long)pvVar10 + 0x10) < (int)local_78) ||
      ((int)uVar15 + lVar22 != *(long *)((long)pvVar10 + 0x18))) ||
     (*(long *)((long)pvVar10 + 0x28) == lVar22)) {
    FUN_100813ba0(pvVar10,lVar22);
  }
  else {
    *(long *)((long)pvVar10 + 0x18) = lVar22;
  }
  local_58 = 0;
  if (-1 < (int)uStack_54) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_60,uStack_54 << 5);
  }
  local_60 = (long *)0x0;
  uStack_54 = 0x80000000;
  local_48 = 0;
  if (-1 < (int)uStack_44) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_50,(uStack_44 & 0x3fffffff) * 0x18);
  }
  local_50 = 0;
  uStack_44 = 0x80000000;
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
  clearAndDeallocate((hkMemoryAllocator *)&local_40);
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::~hkMapBase
            ((hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>> *
             )&local_40);
  return;
}

