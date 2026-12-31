// hkVersionPatchManager::preparePatches(hkDataWorld&, hkVersionPatchManager::ClassWrapper*, hkArray<hkVersionPatchManager::PatchInfo const*, hkContainerHeapAllocator>&) const  macOS 0x100861680

undefined8 FUN_100861680(long param_1,long *param_2,long *param_3,long *param_4)

{
  undefined8 *puVar1;
  char *pcVar2;
  long lVar3;
  undefined8 *puVar4;
  code *pcVar5;
  bool bVar6;
  char cVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  long *plVar14;
  long lVar15;
  char *pcVar16;
  undefined1 *puVar17;
  long lVar18;
  uint uVar19;
  ulong uVar20;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> local_458 [24];
  Dummy local_440 [24];
  long local_428;
  int local_420;
  int local_41c;
  undefined8 local_418;
  undefined8 local_410;
  char *local_408;
  undefined4 local_400;
  undefined8 local_3f8;
  undefined8 local_3f0;
  undefined4 local_3e8;
  uint local_3e4;
  long local_3e0;
  undefined1 local_3d8 [24];
  undefined1 local_3c0 [24];
  ulonglong *local_3a8;
  int local_3a0;
  int local_39c;
  undefined8 local_398;
  undefined4 local_390;
  undefined4 local_38c;
  undefined8 local_388;
  undefined4 local_380;
  int local_37c;
  undefined1 local_378 [32];
  undefined1 local_358 [256];
  long local_258;
  int local_250;
  int local_24c;
  long local_248;
  int local_240;
  int local_23c;
  undefined1 local_238 [512];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_248 = 0;
  local_240 = 0;
  local_23c = -0x80000000;
  (**(code **)(*param_2 + 0x50))(param_2,&local_248);
  local_258 = 0;
  local_250 = 0;
  local_24c = -0x80000000;
  if (0 < local_240) {
    FUN_1007fb270(&DAT_103b87f60,&local_258,local_240,0x10);
    lVar15 = 0;
    if (0 < local_240) {
      do {
        plVar14 = *(long **)(local_248 + lVar15 * 8);
        iVar8 = (**(code **)(*plVar14 + 0x20))(plVar14);
        if (-1 < iVar8) {
          uVar11 = (**(code **)(*plVar14 + 0x18))(plVar14);
          uVar9 = (**(code **)(*plVar14 + 0x20))(plVar14);
          *(undefined8 *)(local_258 + (long)local_250 * 0x10) = uVar11;
          *(undefined4 *)(local_258 + 8 + (long)local_250 * 0x10) = uVar9;
          local_250 = local_250 + 1;
        }
        lVar15 = lVar15 + 1;
      } while ((int)lVar15 < local_240);
    }
  }
  FUN_100865cb0(local_378);
  local_388 = 0;
  local_380 = 0;
  local_37c = -1;
  iVar8 = *(int *)(param_1 + 0x20);
  if (0 < iVar8) {
    lVar15 = 0;
    do {
      plVar14 = *(long **)(*(long *)(param_1 + 0x18) + lVar15 * 8);
      if ((int)plVar14[2] == -1) {
        uVar11 = 1;
        if ((*plVar14 != 0) || (iVar10 = *(int *)((long)plVar14 + 0x14), iVar10 == -1))
        goto LAB_10086213b;
        lVar18 = plVar14[1];
joined_r0x000100861851:
        uVar11 = 1;
        if (lVar18 == 0) goto LAB_10086213b;
      }
      else {
        iVar10 = *(int *)((long)plVar14 + 0x14);
        lVar18 = *plVar14;
        if (iVar10 != -1) goto joined_r0x000100861851;
        uVar11 = 1;
        if ((lVar18 == 0) || (iVar10 = -1, plVar14[1] != 0)) goto LAB_10086213b;
      }
      if ((int)plVar14[2] == -1) {
        uVar12 = FUN_10085ff10(*(undefined8 *)(param_1 + 0x10),plVar14[1],iVar10);
        iVar8 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                ::findKey((ulonglong)&local_388);
        uVar11 = 1;
        if (iVar8 <= local_37c) goto LAB_10086213b;
        hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::insert
                  ((hkMemoryAllocator *)&local_388,0x103b87f60,uVar12);
        iVar8 = *(int *)(param_1 + 0x20);
      }
      lVar15 = lVar15 + 1;
    } while ((int)lVar15 < iVar8);
  }
  local_398 = 0;
  local_390 = 0;
  local_38c = 0xffffffff;
  *(undefined4 *)(param_4 + 1) = 0;
  local_3a8 = (ulonglong *)0x0;
  local_3a0 = 0;
  local_39c = -0x80000000;
  bVar6 = false;
  lVar15 = 8;
  if (0 < local_250) {
    iVar8 = 0;
    do {
      FUN_100862220(&local_3a8,*(undefined8 *)(local_258 + -8 + lVar15),
                    *(undefined4 *)(local_258 + lVar15),param_2,param_1,&local_388,
                    (hkMemoryAllocator *)&local_398);
      lVar15 = lVar15 + 0x10;
      iVar8 = iVar8 + 1;
    } while (iVar8 < local_250);
    do {
      do {
        while( true ) {
          bVar6 = false;
          if (local_3a0 == 0) goto LAB_100861c4f;
          uVar12 = *local_3a8;
          iVar8 = (int)local_3a8[1];
          local_3a0 = local_3a0 + -1;
          if (0 < local_3a0 * 0x10) {
            lVar15 = 0;
            do {
              *(undefined8 *)((long)local_3a8 + lVar15) =
                   *(undefined8 *)((long)local_3a8 + lVar15 + 0x10);
              lVar15 = lVar15 + 8;
            } while ((int)lVar15 < local_3a0 * 0x10);
          }
          hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
          insert((hkMemoryAllocator *)&local_398,0x103b87f60,uVar12);
          if (iVar8 < 0) break;
          uVar11 = *(undefined8 *)(*(long *)(param_1 + 0x18) + (long)iVar8 * 8);
          uVar19 = *(uint *)(param_4 + 1);
          if (uVar19 == (*(uint *)((long)param_4 + 0xc) & 0x3fffffff)) {
            FUN_1007fb310(&DAT_103b87f60,param_4,8);
            uVar19 = *(uint *)(param_4 + 1);
          }
          *(undefined8 *)(*param_4 + (long)(int)uVar19 * 8) = uVar11;
          *(int *)(param_4 + 1) = (int)param_4[1] + 1;
          plVar14 = *(long **)(*(long *)(param_1 + 0x18) + (long)iVar8 * 8);
          lVar15 = plVar14[1];
          if (lVar15 == 0) {
            lVar15 = *plVar14;
          }
          FUN_100862220(&local_3a8,lVar15,*(undefined4 *)((long)plVar14 + 0x14),param_2,param_1,
                        &local_388,(hkMemoryAllocator *)&local_398);
        }
        iVar8 = (int)(uVar12 >> 0x20);
      } while (iVar8 == -1);
      uVar11 = *(undefined8 *)(*(long *)(*(long *)(param_1 + 0x10) + 0x18) + (long)(int)uVar12 * 8);
      plVar14 = (long *)(**(code **)(*param_3 + 0x28))(param_3,local_378,uVar11);
      if (plVar14 == (long *)0x0) {
        puVar17 = local_3c0;
        FUN_1007f0e10(puVar17,local_238,0x200);
        uVar13 = FUN_1008177c0(puVar17,"Class ");
        uVar11 = FUN_1008177c0(uVar13,uVar11);
        FUN_1008177c0(uVar11,
                      " is not registered. If this is a Havok class, make sure the class\'s product reflection is enabled near where hkProductFeatures.cxx is included. Otherwise, check your own class registration."
                     );
        FUN_1008121e0(0x3f79ddb0,local_238,
                      "/Users/buildmaster/NightlyJobs/20141121-02/Source/Common/Serialize/Version/hkVersionPatchManager.cpp"
                      ,0x346);
        goto LAB_100861c45;
      }
      iVar10 = (**(code **)(*plVar14 + 0x20))(plVar14);
    } while (iVar10 == iVar8);
    puVar17 = local_3d8;
    FUN_1007f0e10(puVar17,local_238,0x200);
    uVar13 = FUN_1008177c0(puVar17,"Source contains ");
    uVar11 = FUN_1008177c0(uVar13,uVar11);
    uVar11 = FUN_1008177c0(uVar11," version ");
    uVar11 = FUN_100817820(uVar11,iVar8);
    uVar11 = FUN_1008177c0(uVar11,", but  ");
    uVar9 = (**(code **)(*plVar14 + 0x20))(plVar14);
    uVar11 = FUN_100817820(uVar11,uVar9);
    uVar11 = FUN_1008177c0(uVar11," is the current version.\n");
    FUN_1008177c0(uVar11,"Make sure required patches are registered to update this class.");
    FUN_1008121e0(0x3f79ddb1,local_238,
                  "/Users/buildmaster/NightlyJobs/20141121-02/Source/Common/Serialize/Version/hkVersionPatchManager.cpp"
                  ,0x34d);
LAB_100861c45:
    FUN_1007f0eb0(puVar17);
    bVar6 = true;
  }
LAB_100861c4f:
  local_3a0 = 0;
  if (-1 < local_39c) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_3a8,local_39c << 4);
  }
  local_3a8 = (ulonglong *)0x0;
  local_39c = 0x80000000;
  uVar11 = 1;
  if (!bVar6) {
    lVar15 = (long)(int)param_4[1];
    if (0 < lVar15) {
      do {
        puVar1 = *(undefined8 **)(*param_4 + -8 + lVar15 * 8);
        pcVar2 = (char *)*puVar1;
        pcVar16 = (char *)puVar1[1];
        if ((char *)puVar1[1] == (char *)0x0) {
          pcVar16 = pcVar2;
        }
        local_3e0 = FUN_100866f80(local_378);
        if (local_3e0 == 0) {
          local_3f0 = 0;
          local_3e8 = 0;
          local_3e4 = 0x80000000;
          local_400 = *(undefined4 *)(puVar1 + 2);
          local_3f8 = 0;
          local_408 = pcVar16;
          local_3e0 = FUN_100866020(local_378,&local_408);
          local_3e8 = 0;
          if (-1 < (int)local_3e4) {
            (**(code **)(DAT_103b87f60 + 0x28))
                      (&DAT_103b87f60,local_3f0,(local_3e4 & 0x3fffffff) * 0x18);
          }
        }
        uVar20 = (ulong)*(int *)(puVar1 + 4);
        if (0 < (long)uVar20) {
          lVar18 = uVar20 * 0x10 + -8;
          do {
            lVar3 = puVar1[3];
            switch(*(undefined4 *)(lVar3 + -8 + lVar18)) {
            case 1:
              FUN_100867860(local_378,&local_3e0,**(undefined8 **)(lVar3 + lVar18));
              break;
            case 2:
              puVar4 = *(undefined8 **)(lVar3 + lVar18);
              uVar11 = FUN_100851f20(local_358,*(undefined4 *)(puVar4 + 1),puVar4[2],
                                     *(undefined4 *)(puVar4 + 3));
              FUN_1008673b0(local_378,&local_3e0,*puVar4,uVar11,0);
              break;
            case 3:
              FUN_1008675e0(local_378,&local_3e0,(*(undefined8 **)(lVar3 + lVar18))[1],
                            **(undefined8 **)(lVar3 + lVar18));
              break;
            case 7:
              FUN_100866f80(local_378,**(undefined8 **)(lVar3 + lVar18));
              break;
            case 8:
              if (**(long **)(lVar3 + lVar18) == 0) {
                local_418 = 0;
                FUN_1008671a0(local_378,&local_3e0,&local_418);
              }
              else {
                local_410 = FUN_100866f80(local_378);
                FUN_1008671a0(local_378,&local_3e0,&local_410);
              }
            }
            lVar18 = lVar18 + -0x10;
            uVar19 = (int)uVar20 - 1;
            uVar20 = (ulong)uVar19;
          } while (0 < (int)uVar19);
        }
        lVar15 = lVar15 + -1;
        if (*(int *)(puVar1 + 2) == -1) {
          FUN_100867110(local_378,&local_3e0);
        }
        else {
          if ((pcVar16 != pcVar2) && (iVar8 = _strcmp(pcVar16,pcVar2), iVar8 != 0)) {
            FUN_100866fc0(local_378,&local_3e0,pcVar2);
          }
          FUN_100867190(local_378,&local_3e0,*(undefined4 *)(puVar1 + 2));
        }
      } while (0 < (int)lVar15);
    }
    local_428 = 0;
    local_420 = 0;
    local_41c = -0x80000000;
    FUN_100866800(local_378,&local_428);
    hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(local_440);
    hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(local_458);
    lVar15 = 0;
    if (0 < local_420) {
      do {
        uVar20 = (**(code **)(**(long **)(local_428 + lVar15 * 8) + 0x18))();
        hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
                  ((ulong)local_440,uVar20);
        lVar15 = lVar15 + 1;
      } while ((int)lVar15 < local_420);
    }
    lVar15 = 0;
    if (0 < local_240) {
      do {
        plVar14 = *(long **)(local_248 + lVar15 * 8);
        uVar20 = (**(code **)(*plVar14 + 0x18))(plVar14);
        lVar18 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                           ((ulong)local_440,uVar20);
        if (lVar18 == 0) {
          (**(code **)(*plVar14 + 0x20))(plVar14);
        }
        else {
          (**(code **)(*plVar14 + 0x18))(plVar14);
          hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::remove((ulong)local_440);
        }
        lVar15 = lVar15 + 1;
      } while ((int)lVar15 < local_240);
    }
    hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getIterator();
    cVar7 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid(local_440);
    if (cVar7 != '\0') {
      do {
        pcVar5 = *(code **)(*param_2 + 200);
        plVar14 = (long *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getValue
                                    (local_440);
        uVar11 = (**(code **)(*plVar14 + 0x18))(plVar14);
        (*pcVar5)(param_2,uVar11,local_378);
        hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getNext(local_440);
        cVar7 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid(local_440);
      } while (cVar7 != '\0');
    }
    hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap(local_458);
    hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap
              ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)local_440);
    local_420 = 0;
    if (-1 < local_41c) {
      (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,local_428,local_41c << 3);
    }
    local_428 = 0;
    local_41c = 0x80000000;
    uVar11 = 0;
  }
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
  clearAndDeallocate((hkMemoryAllocator *)&local_398);
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::~hkMapBase
            ((hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>> *
             )&local_398);
LAB_10086213b:
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
  clearAndDeallocate((hkMemoryAllocator *)&local_388);
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::~hkMapBase
            ((hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>> *
             )&local_388);
  FUN_100865dc0(local_378);
  local_250 = 0;
  if (-1 < local_24c) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_258,local_24c << 4);
  }
  local_258 = 0;
  local_24c = 0x80000000;
  local_240 = 0;
  if (-1 < local_23c) {
    (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,local_248,local_23c << 3);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar11;
}

