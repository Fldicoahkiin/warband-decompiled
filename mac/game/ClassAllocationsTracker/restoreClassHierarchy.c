// hkBindingClassNameRegistry::ClassAllocationsTracker::restoreClassHierarchy(hkClass const&, hkBindingClassNameRegistry const*, hkStringMap<char const*, hkContainerHeapAllocator> const&, hkStringMap<hkClass*, hkContainerHeapAllocator>&)  macOS 0x100595ed0

undefined8
FUN_100595ed0(undefined8 param_1,undefined8 param_2,long *param_3,ulong param_4,ulong param_5)

{
  ulonglong uVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined8 local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined8 local_58;
  undefined4 local_50;
  int local_4c;
  long *local_48;
  uint local_40;
  int iStack_3c;
  undefined4 local_38;
  
  local_58 = 0;
  local_50 = 0;
  local_4c = -0x80000000;
  local_48 = (long *)0x0;
  local_40 = 0;
  iStack_3c = -1;
  local_38 = 0xffffffff;
  uVar2 = FUN_10080e230(param_2);
  FUN_10080e230(param_2);
  uVar3 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                    (param_4,uVar2);
  uVar3 = FUN_100596240(param_1,param_2,uVar3,&local_58);
  uVar2 = FUN_10080e230(uVar3);
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert(param_5,uVar2);
  uVar2 = CONCAT44(iStack_3c,local_40);
  if ((local_40 & 0x7fffffff) != 0) {
    local_68 = 0;
    local_60 = 0;
    local_5c = 0xffffffff;
    uVar2 = 0;
    if (-1 < iStack_3c) {
      plVar5 = local_48;
      uVar7 = 0;
      do {
        uVar2 = uVar7;
        if (*plVar5 != -1) break;
        uVar2 = uVar7 + 1;
        iVar6 = (int)uVar7;
        plVar5 = plVar5 + 2;
        uVar7 = uVar2;
      } while (iVar6 < iStack_3c);
    }
    if ((int)uVar2 <= iStack_3c) {
      do {
        iVar6 = (int)uVar2;
        uVar1 = local_48[(long)iVar6 * 2];
        uVar7 = FUN_10080e230(uVar1);
        FUN_10080e230(uVar1);
        uVar7 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                          (param_4,uVar7);
        lVar4 = (**(code **)(*param_3 + 0x68))(param_3,uVar7);
        if ((lVar4 != 0) ||
           (lVar4 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                              (param_5,uVar7), lVar4 != 0)) {
          hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
          insert((hkMemoryAllocator *)&local_68,0x103b87f60,uVar1);
        }
        plVar5 = local_48 + (long)iVar6 * 2 + 2;
        uVar7 = uVar2 & 0xffffffff;
        uVar2 = (long)iVar6;
        do {
          uVar2 = uVar2 + 1;
          if (iStack_3c <= (int)uVar7) break;
          uVar7 = (ulong)((int)uVar7 + 1);
          lVar4 = *plVar5;
          plVar5 = plVar5 + 2;
        } while (lVar4 == -1);
      } while ((int)uVar2 <= iStack_3c);
    }
    FUN_100595b90(&local_58,&local_68);
    hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
    clearAndDeallocate((hkMemoryAllocator *)&local_68);
    hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::~hkMapBase
              ((hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                *)&local_68);
    uVar2 = CONCAT44(iStack_3c,local_40);
  }
  if ((uVar2 & 0x7fffffff) != 0) {
    local_78 = 0;
    local_70 = 0;
    local_6c = 0xffffffff;
    uVar2 = 0;
    if (-1 < iStack_3c) {
      plVar5 = local_48;
      uVar7 = 0;
      do {
        uVar2 = uVar7;
        if (*plVar5 != -1) break;
        uVar2 = uVar7 + 1;
        iVar6 = (int)uVar7;
        plVar5 = plVar5 + 2;
        uVar7 = uVar2;
      } while (iVar6 < iStack_3c);
    }
    if ((int)uVar2 <= iStack_3c) {
      do {
        uVar7 = (ulong)(int)uVar2;
        uVar1 = local_48[uVar7 * 2];
        FUN_100595ed0(param_1,uVar1,param_3,param_4,param_5);
        hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::insert
                  ((hkMemoryAllocator *)&local_78,0x103b87f60,uVar1);
        plVar5 = local_48 + uVar7 * 2 + 2;
        uVar8 = uVar2 & 0xffffffff;
        uVar2 = uVar7;
        do {
          uVar2 = uVar2 + 1;
          if (iStack_3c <= (int)uVar8) break;
          uVar8 = (ulong)((int)uVar8 + 1);
          lVar4 = *plVar5;
          plVar5 = plVar5 + 2;
        } while (lVar4 == -1);
      } while ((int)uVar2 <= iStack_3c);
    }
    FUN_100595b90(&local_58,&local_78);
    hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
    clearAndDeallocate((hkMemoryAllocator *)&local_78);
    hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::~hkMapBase
              ((hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                *)&local_78);
  }
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
  clearAndDeallocate((hkMemoryAllocator *)&local_48);
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::~hkMapBase
            ((hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>> *
             )&local_48);
  local_50 = 0;
  if (-1 < local_4c) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_58,local_4c << 4);
  }
  return uVar3;
}

