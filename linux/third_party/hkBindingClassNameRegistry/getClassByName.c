// hkBindingClassNameRegistry::getClassByName(char const*) const  Linux 0x11cac60

/* hkBindingClassNameRegistry::getClassByName(char const*) const */

long __thiscall
hkBindingClassNameRegistry::getClassByName(hkBindingClassNameRegistry *this,char *param_1)

{
  char cVar1;
  long lVar2;
  char *pcVar3;
  hkClass *phVar4;
  byte *pbVar5;
  Dummy *pDVar6;
  hkStructureLayout local_58 [16];
  undefined8 local_48;
  undefined4 local_40;
  undefined4 local_3c;
  hkStringMap local_38 [32];
  
  lVar2 = (**(code **)(*(long *)this + 0x68))();
  if ((lVar2 == 0) && (*(long *)(this + 0x30) != 0)) {
    pcVar3 = (char *)getNewName(this,param_1);
    phVar4 = (hkClass *)
             hkChainedClassNameRegistry::getClassByName((hkChainedClassNameRegistry *)this,pcVar3);
    if (phVar4 != (hkClass *)0x0) {
      pbVar5 = (byte *)hkClass::getFlags(phVar4);
      if ((*pbVar5 & 1) == 0) {
        hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(local_38);
        lVar2 = ClassAllocationsTracker::restoreClassHierarchy
                          ((ClassAllocationsTracker *)(this + 0x38),phVar4,this,
                           (hkStringMap *)(this + 0x60),local_38);
        hkStructureLayout::hkStructureLayout(local_58);
        local_48 = 0;
        local_40 = 0;
        local_3c = 0xffffffff;
        pDVar6 = (Dummy *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::
                          getIterator((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>
                                       *)local_38);
        while( true ) {
          cVar1 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid
                            ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)
                             local_38,pDVar6);
          if (cVar1 == '\0') break;
          phVar4 = (hkClass *)
                   hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getValue
                             ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)
                              local_38,pDVar6);
          hkStructureLayout::computeMemberOffsetsInplace
                    (local_58,phVar4,(hkPointerMap *)&local_48,1);
          pDVar6 = (Dummy *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getNext
                                      ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>
                                        *)local_38,pDVar6);
        }
        hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
                  ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                   &local_48,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
        hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
                  ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                   &local_48);
        (**(code **)(*(long *)this + 0x58))(this,local_38);
        hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap
                  ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)local_38);
        return lVar2;
      }
    }
  }
  return lVar2;
}

