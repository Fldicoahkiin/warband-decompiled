// hkVersionUtil::updateSingleVersion(hkArray<hkVariant, hkContainerHeapAllocator>&, hkObjectUpdateTracker&, hkVersionRegistry::UpdateDescription const&, hkClassNameRegistry const*)  macOS 0x1001904c0

undefined8 FUN_1001904c0(long *param_1,long *param_2,long *param_3,long *param_4)

{
  uint *puVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  undefined *puVar5;
  ulong *puVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  undefined8 *puVar10;
  char *pcVar11;
  long lVar12;
  undefined8 uVar13;
  char *pcVar14;
  undefined8 uVar15;
  int iVar16;
  int iVar17;
  undefined8 *puVar18;
  long *plVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  long lVar23;
  uint uVar24;
  long lVar25;
  undefined8 local_110;
  undefined4 local_108;
  undefined4 local_104;
  long local_100;
  uint local_f8;
  uint uStack_f4;
  long local_f0;
  uint local_e8;
  uint uStack_e4;
  long local_e0;
  uint local_d8;
  int local_d4;
  long local_d0;
  uint local_c8;
  uint uStack_c4;
  long local_c0;
  uint local_b8;
  uint uStack_b4;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> local_b0 [24];
  int *local_98;
  uint local_90;
  uint uStack_8c;
  undefined *local_88;
  undefined4 local_80;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> local_78 [24];
  long *local_60;
  long *local_58;
  int local_50;
  uint local_4c;
  long local_48 [3];
  
  puVar6 = (ulong *)*param_3;
  local_80 = 0xffff0001;
  puVar5 = PTR_vtable_100c104a8 + 0x10;
  local_88 = puVar5;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(local_78);
  local_60 = (long *)0x0;
  if ((param_4 != (long *)0x0) && (0xffff < *(uint *)(param_4 + 1))) {
    do {
      uVar24 = *(uint *)(param_4 + 1);
      cVar3 = _OSAtomicCompareAndSwap32
                        (uVar24,uVar24 + 1 & 0xffff | uVar24 & 0xffff0000,param_4 + 1);
      plVar19 = local_60;
    } while (cVar3 == '\0');
    if ((local_60 != (long *)0x0) && (0xffff < *(uint *)(local_60 + 1))) {
      puVar1 = (uint *)(local_60 + 1);
      do {
        uVar24 = *puVar1;
        uVar21 = uVar24 + 0xffff & 0xffff;
        cVar3 = _OSAtomicCompareAndSwap32(uVar24,uVar24 & 0xffff0000 | uVar21,puVar1);
      } while (cVar3 == '\0');
      if (uVar21 == 0) {
        (**(code **)(*plVar19 + 0x20))();
      }
    }
  }
  local_60 = param_4;
  if (puVar6 != (ulong *)0x0) {
    uVar7 = *puVar6;
    while (uVar7 != 0) {
      puVar6 = puVar6 + 2;
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert((ulong)local_78,uVar7)
      ;
      uVar7 = *puVar6;
    }
  }
  for (plVar19 = (long *)param_3[3]; plVar19 != (long *)0x0; plVar19 = (long *)plVar19[3]) {
    puVar6 = (ulong *)*plVar19;
    if (puVar6 != (ulong *)0x0) {
      uVar7 = *puVar6;
      while (uVar7 != 0) {
        puVar6 = puVar6 + 2;
        hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
                  ((ulong)local_78,uVar7);
        uVar7 = *puVar6;
      }
    }
  }
  local_98 = (int *)0x0;
  local_90 = 0;
  uStack_8c = 0x80000000;
  if (0 < (int)param_1[1]) {
    FUN_1007fb270(&DAT_103b87f50,&local_98,(int)param_1[1],4);
  }
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(local_b0);
  local_58 = (long *)0x0;
  local_50 = 0;
  local_4c = 0x80000000;
  if (param_3 != (long *)0x0) {
    iVar4 = 0;
    do {
      if (param_3[1] != 0) {
        iVar22 = iVar4 + 1;
        if ((int)(local_4c & 0x3fffffff) < iVar22) {
          iVar17 = (local_4c & 0x3fffffff) * 2;
          if (iVar17 < iVar22) {
            iVar17 = iVar22;
          }
          FUN_1007fb270(&DAT_103b87f50,&local_58,iVar17,8);
        }
        FUN_10080f170(local_58 + 1,local_58,iVar4 << 3);
        *local_58 = param_3[1];
        local_50 = iVar22;
        iVar4 = iVar22;
      }
      param_3 = (long *)param_3[3];
    } while (param_3 != (long *)0x0);
  }
  uVar24 = *(uint *)(param_1 + 1);
  if (0 < (int)uVar24) {
    lVar25 = 0;
    do {
      lVar12 = *(long *)(*param_1 + 8 + lVar25 * 0x10);
      puVar6 = (ulong *)FUN_10080e230(lVar12);
      iVar4 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::get
                        ((ulong)local_b0,puVar6);
      if (iVar4 == 0) {
        lVar8 = local_48[0];
      }
      else {
        hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap
                  ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)local_48);
        lVar8 = lVar12;
        iVar4 = local_50;
        while (local_50 = iVar4, lVar8 != 0) {
          uVar7 = FUN_10080e230(lVar8);
          hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
                    ((ulong)local_48,uVar7);
          lVar8 = FUN_10080e270(lVar8);
          iVar4 = local_50;
        }
        lVar23 = 0;
        lVar8 = 0;
        if (0 < iVar4) {
          do {
            lVar8 = local_58[lVar23];
            uVar7 = *(ulong *)(lVar8 + 0x10);
            if (uVar7 != 0) {
              do {
                lVar9 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::
                        getWithDefault((ulong)local_48,uVar7);
                if (lVar9 != 0) goto LAB_100190850;
                uVar7 = *(ulong *)(lVar8 + 0x30);
                lVar8 = lVar8 + 0x20;
              } while (uVar7 != 0);
              iVar4 = local_50;
            }
            lVar23 = lVar23 + 1;
            lVar8 = 0;
          } while ((int)lVar23 < iVar4);
        }
LAB_100190850:
        hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap
                  ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)local_48);
        uVar7 = FUN_10080e230(lVar12);
        hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
                  ((ulong)local_b0,uVar7);
      }
      if (lVar8 != 0) {
        if (local_90 == (uStack_8c & 0x3fffffff)) {
          FUN_1007fb310(&DAT_103b87f50,&local_98,4);
        }
        local_98[(int)local_90] = (int)lVar25;
        local_90 = local_90 + 1;
      }
      lVar25 = lVar25 + 1;
      uVar24 = *(uint *)(param_1 + 1);
    } while ((int)lVar25 < (int)uVar24);
  }
  local_50 = 0;
  if (-1 < (int)local_4c) {
    (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,local_58,local_4c << 3);
    uVar24 = *(uint *)(param_1 + 1);
  }
  local_c0 = 0;
  local_b8 = 0;
  uStack_b4 = 0x80000000;
  if (0 < (int)uVar24) {
    FUN_1007fb270(&DAT_103b87f50,&local_c0,uVar24,4);
    uVar24 = *(uint *)(param_1 + 1);
  }
  local_d0 = 0;
  local_c8 = 0;
  uStack_c4 = 0x80000000;
  if (0 < (int)uVar24) {
    FUN_1007fb270(&DAT_103b87f50,&local_d0,uVar24,4);
    uVar24 = *(uint *)(param_1 + 1);
  }
  local_e0 = 0;
  local_d8 = 0;
  local_d4 = -0x80000000;
  uVar21 = uVar24;
  if (0 < (int)uVar24) {
    uVar21 = 0;
    FUN_1007fb270(&DAT_103b87f50,&local_e0,uVar24,0x10);
  }
  if (0 < (int)(uVar24 - uVar21)) {
    uVar21 = 0xffffffff;
    if (-2 < (int)~uVar24) {
      uVar21 = ~uVar24;
    }
    iVar4 = uVar24 + 1 + uVar21;
    puVar10 = (undefined8 *)(local_e0 + (long)(int)~uVar21 * 0x10);
    puVar18 = (undefined8 *)((long)(int)~uVar21 * 0x10 + *param_1);
    do {
      uVar13 = *puVar18;
      puVar10[1] = puVar18[1];
      *puVar10 = uVar13;
      puVar18 = puVar18 + 2;
      puVar10 = puVar10 + 2;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  local_f0 = 0;
  local_e8 = 0;
  uStack_e4 = 0x80000000;
  local_d8 = uVar24;
  if (0 < (int)local_90) {
    FUN_1007fb270(&DAT_103b87f50,&local_f0,local_90,4);
  }
  local_100 = 0;
  local_f8 = 0;
  uStack_f4 = 0x80000000;
  if ((0 < (int)local_90) &&
     (FUN_1007fb270(&DAT_103b87f50,&local_100,local_90,4), 0 < (int)local_90)) {
    lVar25 = 0;
    do {
      iVar4 = local_98[lVar25];
      lVar23 = (long)iVar4 * 0x10;
      pcVar11 = (char *)FUN_10080e230(*(undefined8 *)(*param_1 + 8 + lVar23));
      lVar12 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                         ((ulong)local_b0,(ulong)pcVar11);
      uVar13 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                         ((ulong)local_78,(ulong)pcVar11);
      lVar8 = 0;
      if (local_60 != (long *)0x0) {
        lVar8 = (**(code **)(*local_60 + 0x30))(local_60,uVar13);
      }
      lVar9 = local_e0;
      if ((*(byte *)(lVar12 + 8) & 0x10) == 0) {
        *(long *)(*param_1 + 8 + lVar23) = lVar8;
        if (lVar8 == 0) {
          local_f8 = 0;
          if (-1 < (int)uStack_f4) {
            (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,local_100,uStack_f4 << 2);
          }
          local_100 = 0;
          uStack_f4 = 0x80000000;
          local_e8 = 0;
          if (-1 < (int)uStack_e4) {
            (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,local_f0,uStack_e4 << 2);
          }
          local_f0 = 0;
          uStack_e4 = 0x80000000;
          uVar13 = 1;
          goto LAB_1001911f7;
        }
        uVar24 = *(uint *)(lVar12 + 8);
        if ((uVar24 & 2) == 0) {
          if ((uVar24 & 8) == 0) {
            if ((uVar24 & 4) != 0) {
              FUN_100849690(*(undefined8 *)(local_e0 + lVar23),
                            *(undefined8 *)(local_e0 + 8 + lVar23),lVar8);
              (**(code **)(*param_2 + 0x50))(param_2,*(undefined8 *)(lVar9 + lVar23));
              pcVar2 = *(code **)(*param_2 + 0x48);
              uVar13 = *(undefined8 *)(lVar9 + lVar23);
              uVar15 = FUN_10080e230(lVar8);
              (*pcVar2)(param_2,uVar13,uVar15);
            }
          }
          else {
            if (local_b8 == (uStack_b4 & 0x3fffffff)) {
              FUN_1007fb310(&DAT_103b87f50,&local_c0,4);
            }
            *(int *)(local_c0 + (long)(int)local_b8 * 4) = iVar4;
            local_b8 = local_b8 + 1;
          }
        }
        uVar24 = *(uint *)(lVar12 + 8);
        if ((uVar24 & 0x20) != 0) {
          if (local_e8 == (uStack_e4 & 0x3fffffff)) {
            FUN_1007fb310(&DAT_103b87f50,&local_f0,4);
          }
          *(int *)(local_f0 + (long)(int)local_e8 * 4) = iVar4;
          local_e8 = local_e8 + 1;
          uVar24 = *(uint *)(lVar12 + 8);
        }
        if ((uVar24 & 0x40) != 0) {
          if (local_f8 == (uStack_f4 & 0x3fffffff)) {
            FUN_1007fb310(&DAT_103b87f50,&local_100,4);
          }
          *(int *)(local_100 + (long)(int)local_f8 * 4) = iVar4;
          local_f8 = local_f8 + 1;
        }
        pcVar14 = (char *)FUN_10080e230(lVar8);
        iVar4 = _strcmp(pcVar14,pcVar11);
        lVar12 = local_e0;
        if (iVar4 != 0) {
          (**(code **)(*param_2 + 0x50))(param_2,*(undefined8 *)(local_e0 + lVar23));
          pcVar2 = *(code **)(*param_2 + 0x48);
          uVar13 = *(undefined8 *)(lVar12 + lVar23);
          uVar15 = FUN_10080e230(lVar8);
          (*pcVar2)(param_2,uVar13,uVar15);
        }
      }
      else {
        (**(code **)(*param_2 + 0x50))(param_2,*(undefined8 *)(*param_1 + lVar23));
        if (local_c8 == (uStack_c4 & 0x3fffffff)) {
          FUN_1007fb310(&DAT_103b87f50,&local_d0,4);
        }
        *(int *)(local_d0 + (long)(int)local_c8 * 4) = iVar4;
        local_c8 = local_c8 + 1;
      }
      lVar25 = lVar25 + 1;
    } while ((int)lVar25 < (int)local_90);
  }
  FUN_100190120(&local_e0,param_1,&local_c0,param_2);
  local_110 = 0;
  local_108 = 0;
  local_104 = 0xffffffff;
  if (0 < (int)local_e8) {
    lVar25 = 0;
    do {
      lVar12 = (long)*(int *)(local_f0 + lVar25 * 4) * 0x10;
      FUN_100191390(param_2,*(undefined8 *)(*param_1 + lVar12),
                    *(undefined8 *)(*param_1 + 8 + lVar12),&local_88,1,&local_110);
      lVar25 = lVar25 + 1;
    } while ((int)lVar25 < (int)local_e8);
  }
  if (0 < (int)local_f8) {
    lVar25 = 0;
    do {
      lVar12 = (long)*(int *)(local_100 + lVar25 * 4) * 0x10;
      FUN_1001916a0(param_2,*(undefined8 *)(*param_1 + lVar12),
                    *(undefined8 *)(*param_1 + 8 + lVar12),&local_88,1,&local_110);
      lVar25 = lVar25 + 1;
    } while ((int)lVar25 < (int)local_f8);
  }
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
  clearAndDeallocate((hkMemoryAllocator *)&local_110);
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::~hkMapBase
            ((hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>> *
             )&local_110);
  local_f8 = 0;
  if (-1 < (int)uStack_f4) {
    (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,local_100,uStack_f4 << 2);
  }
  local_100 = 0;
  uStack_f4 = 0x80000000;
  local_e8 = 0;
  if (-1 < (int)uStack_e4) {
    (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,local_f0,uStack_e4 << 2);
  }
  local_f0 = 0;
  uStack_e4 = 0x80000000;
  iVar22 = (int)param_1[1];
  iVar4 = iVar22 + 1;
  iVar17 = iVar4;
  if (local_90 != 0) {
    iVar17 = *local_98;
  }
  if (0 < iVar22) {
    iVar20 = 0;
    lVar25 = 8;
    iVar16 = 0;
    do {
      if (iVar20 < iVar17) {
        lVar12 = *param_1;
        uVar7 = FUN_10080e230(*(undefined8 *)(lVar12 + lVar25));
        lVar8 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                          ((ulong)local_78,uVar7);
        if (lVar8 != 0) {
          (**(code **)(*param_2 + 0x50))(param_2,*(undefined8 *)(lVar12 + -8 + lVar25));
          (**(code **)(*param_2 + 0x48))(param_2,*(undefined8 *)(lVar12 + -8 + lVar25),lVar8);
        }
        uVar7 = FUN_10080e230(*(undefined8 *)(lVar12 + lVar25));
        uVar13 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                           ((ulong)local_78,uVar7);
        if (local_60 == (long *)0x0) {
          *(undefined8 *)(lVar12 + lVar25) = 0;
          uVar13 = 1;
          goto LAB_1001911f7;
        }
        lVar8 = (**(code **)(*local_60 + 0x30))(local_60,uVar13);
        *(long *)(lVar12 + lVar25) = lVar8;
        uVar13 = 1;
        if (lVar8 == 0) goto LAB_1001911f7;
        iVar22 = (int)param_1[1];
      }
      else if (iVar20 == iVar17) {
        iVar16 = iVar16 + 1;
        if (iVar16 < (int)local_90) {
          iVar17 = local_98[iVar16];
        }
        else {
          iVar17 = iVar4;
        }
      }
      iVar20 = iVar20 + 1;
      lVar25 = lVar25 + 0x10;
    } while (iVar20 < iVar22);
  }
  lVar25 = 0;
  if (0 < (int)local_90) {
    do {
      lVar8 = local_e0;
      lVar9 = (long)local_98[lVar25] * 0x10;
      lVar12 = *param_1;
      uVar7 = FUN_10080e230(*(undefined8 *)(local_e0 + 8 + lVar9));
      lVar23 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                         ((ulong)local_b0,uVar7);
      if ((lVar23 != 0) && (*(code **)(lVar23 + 0x18) != (code *)0x0)) {
        (**(code **)(lVar23 + 0x18))(lVar8 + lVar9,lVar12 + lVar9,param_2);
      }
      lVar25 = lVar25 + 1;
    } while ((int)lVar25 < (int)local_90);
  }
  if (0 < (int)local_b8) {
    lVar25 = 0;
    do {
      lVar12 = (long)*(int *)(local_c0 + lVar25 * 4) * 0x10;
      (**(code **)(*param_2 + 0x40))
                (param_2,*(undefined8 *)(local_e0 + lVar12),*(undefined8 *)(*param_1 + lVar12),
                 *(undefined8 *)(*param_1 + 8 + lVar12));
      lVar25 = lVar25 + 1;
    } while ((int)lVar25 < (int)local_b8);
  }
  uVar7 = (ulong)(int)local_c8;
  uVar13 = 0;
  if (0 < (long)uVar7) {
    lVar25 = uVar7 * 4;
    do {
      lVar25 = lVar25 + -4;
      iVar4 = *(int *)(local_d0 + lVar25);
      lVar12 = (long)iVar4 * 0x10;
      (**(code **)(*param_2 + 0x40))(param_2,*(undefined8 *)(local_e0 + lVar12),0,0);
      iVar22 = (int)param_1[1] + -1;
      *(int *)(param_1 + 1) = iVar22;
      if (iVar22 != iVar4) {
        lVar8 = *param_1;
        *(undefined8 *)(lVar8 + lVar12) = *(undefined8 *)(lVar8 + (long)iVar22 * 0x10);
        *(undefined8 *)(lVar8 + 8 + lVar12) = *(undefined8 *)(lVar8 + 8 + (long)iVar22 * 0x10);
      }
      uVar24 = (int)uVar7 - 1;
      uVar7 = (ulong)uVar24;
      uVar13 = 0;
    } while (0 < (int)uVar24);
  }
LAB_1001911f7:
  local_d8 = 0;
  if (-1 < local_d4) {
    (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,local_e0,local_d4 << 4);
  }
  local_e0 = 0;
  local_d4 = 0x80000000;
  local_c8 = 0;
  if (-1 < (int)uStack_c4) {
    (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,local_d0,uStack_c4 << 2);
  }
  local_d0 = 0;
  uStack_c4 = 0x80000000;
  local_b8 = 0;
  if (-1 < (int)uStack_b4) {
    (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,local_c0,uStack_b4 << 2);
  }
  local_c0 = 0;
  uStack_b4 = 0x80000000;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap(local_b0);
  local_90 = 0;
  if (-1 < (int)uStack_8c) {
    (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,local_98,uStack_8c << 2);
  }
  plVar19 = local_60;
  local_98 = (int *)0x0;
  uStack_8c = 0x80000000;
  local_88 = puVar5;
  if ((local_60 != (long *)0x0) && (0xffff < *(uint *)(local_60 + 1))) {
    puVar1 = (uint *)(local_60 + 1);
    do {
      uVar24 = *puVar1;
      uVar21 = uVar24 + 0xffff & 0xffff;
      cVar3 = _OSAtomicCompareAndSwap32(uVar24,uVar24 & 0xffff0000 | uVar21,puVar1);
    } while (cVar3 == '\0');
    if (uVar21 == 0) {
      (**(code **)(*plVar19 + 0x20))(plVar19);
    }
  }
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap(local_78);
  return uVar13;
}

