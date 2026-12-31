// hkBindingClassNameRegistry::ClassAllocationsTracker::restoreClassHierarchy(hkClass const&, hkBindingClassNameRegistry const*, hkStringMap<char const*, hkContainerHeapAllocator> const&, hkStringMap<hkClass*, hkContainerHeapAllocator>&)  Linux 0x11ca8f0

/* hkBindingClassNameRegistry::ClassAllocationsTracker::restoreClassHierarchy(hkClass const&,
   hkBindingClassNameRegistry const*, hkStringMap<char const*, hkContainerHeapAllocator> const&,
   hkStringMap<hkClass*, hkContainerHeapAllocator>&) */

hkClass * __thiscall
hkBindingClassNameRegistry::ClassAllocationsTracker::restoreClassHierarchy
          (ClassAllocationsTracker *this,hkClass *param_1,hkBindingClassNameRegistry *param_2,
          hkStringMap *param_3,hkStringMap *param_4)

{
  hkClass *phVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  char *pcVar5;
  hkClass *this_00;
  long lVar6;
  long *plVar7;
  undefined8 local_78;
  undefined4 local_70;
  undefined4 local_6c;
  UnresolvedClassPointerTracker local_68 [16];
  long *local_58;
  int local_4c;
  
  UnresolvedClassPointerTracker::UnresolvedClassPointerTracker(local_68);
  uVar3 = hkClass::getName(param_1);
  uVar4 = hkClass::getName(param_1);
  pcVar5 = (char *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                             ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)
                              param_3,uVar4,uVar3);
  this_00 = (hkClass *)allocateClass(this,param_1,pcVar5,local_68);
  uVar3 = hkClass::getName(this_00);
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
            ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)param_4,uVar3,
             (ulong)this_00);
  iVar2 = UnresolvedClassPointerTracker::getSize(local_68);
  if (0 < iVar2) {
    local_70 = 0;
    local_78 = 0;
    local_6c = 0xffffffff;
    if (-1 < local_4c) {
      if (*local_58 == -1) {
        iVar2 = 0;
        plVar7 = local_58;
        do {
          iVar2 = iVar2 + 1;
          if (local_4c < iVar2) goto LAB_011ca9e8;
          plVar7 = plVar7 + 2;
        } while (*plVar7 == -1);
        lVar6 = (long)iVar2;
      }
      else {
        iVar2 = 0;
        lVar6 = 0;
      }
      while( true ) {
        phVar1 = (hkClass *)local_58[lVar6 * 2];
        uVar3 = hkClass::getName(phVar1);
        uVar4 = hkClass::getName(phVar1);
        uVar3 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                          ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)
                           param_3,uVar4,uVar3);
        uVar4 = (**(code **)(*(long *)param_2 + 0x68))(param_2,uVar3);
        if ((uVar4 != 0) ||
           (uVar4 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                              ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)
                               param_4,uVar3,0), uVar4 != 0)) {
          hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                    ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                     &local_78,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(ulong)phVar1
                     ,uVar4);
        }
        iVar2 = iVar2 + 1;
        if (local_4c < iVar2) break;
        lVar6 = (long)iVar2;
        if (local_58[lVar6 * 2] == -1) {
          plVar7 = local_58 + (lVar6 + 1) * 2;
          do {
            iVar2 = iVar2 + 1;
            if (local_4c < iVar2) goto LAB_011ca9e8;
            lVar6 = *plVar7;
            plVar7 = plVar7 + 2;
          } while (lVar6 == -1);
          lVar6 = (long)iVar2;
        }
      }
    }
LAB_011ca9e8:
    UnresolvedClassPointerTracker::resolveClasses(local_68,(hkPointerMap *)&local_78);
    hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
              ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_78,
               (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
    hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
              ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_78);
  }
  iVar2 = UnresolvedClassPointerTracker::getSize(local_68);
  if (0 < iVar2) {
    local_70 = 0;
    local_78 = 0;
    local_6c = 0xffffffff;
    if (-1 < local_4c) {
      if (*local_58 == -1) {
        iVar2 = 0;
        plVar7 = local_58;
        do {
          iVar2 = iVar2 + 1;
          if (local_4c < iVar2) goto LAB_011caa70;
          plVar7 = plVar7 + 2;
        } while (*plVar7 == -1);
        lVar6 = (long)iVar2;
      }
      else {
        iVar2 = 0;
        lVar6 = 0;
      }
      while( true ) {
        phVar1 = (hkClass *)local_58[lVar6 * 2];
        iVar2 = iVar2 + 1;
        uVar3 = restoreClassHierarchy(this,phVar1,param_2,param_3,param_4);
        hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                  ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                   &local_78,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(ulong)phVar1,
                   uVar3);
        if (local_4c < iVar2) break;
        lVar6 = (long)iVar2;
        if (local_58[lVar6 * 2] == -1) {
          plVar7 = local_58 + (lVar6 + 1) * 2;
          do {
            iVar2 = iVar2 + 1;
            if (local_4c < iVar2) goto LAB_011caa70;
            lVar6 = *plVar7;
            plVar7 = plVar7 + 2;
          } while (lVar6 == -1);
          lVar6 = (long)iVar2;
        }
      }
    }
LAB_011caa70:
    UnresolvedClassPointerTracker::resolveClasses(local_68,(hkPointerMap *)&local_78);
    hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
              ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_78,
               (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
    hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
              ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_78);
  }
  UnresolvedClassPointerTracker::~UnresolvedClassPointerTracker(local_68);
  return this_00;
}

