// hkBindingClassNameRegistry::getClassByName(char const*) const  macOS 0x100596e60

long FUN_100596e60(long *param_1,ulong param_2)

{
  char cVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  byte *pbVar5;
  Dummy local_60 [24];
  undefined8 local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 local_38 [8];
  
  lVar2 = (**(code **)(*param_1 + 0x68))();
  if ((lVar2 == 0) && (lVar2 = 0, param_1[6] != 0)) {
    uVar3 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                      ((ulong)(param_1 + 9),param_2);
    lVar4 = FUN_1008636d0(param_1,uVar3);
    lVar2 = 0;
    if (lVar4 != 0) {
      pbVar5 = (byte *)FUN_10080ece0(lVar4);
      lVar2 = 0;
      if ((*pbVar5 & 1) == 0) {
        hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(local_60);
        lVar2 = FUN_100595ed0(param_1 + 7,lVar4,param_1,param_1 + 0xc,local_60);
        FUN_100855df0(local_38);
        local_48 = 0;
        local_40 = 0;
        local_3c = 0xffffffff;
        hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getIterator();
        cVar1 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid(local_60);
        if (cVar1 != '\0') {
          do {
            uVar3 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getValue
                              (local_60);
            FUN_100855e10(local_38,uVar3,&local_48,1);
            hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getNext(local_60);
            cVar1 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid
                              (local_60);
          } while (cVar1 != '\0');
        }
        hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
        clearAndDeallocate((hkMemoryAllocator *)&local_48);
        hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
        ~hkMapBase((hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                    *)&local_48);
        (**(code **)(*param_1 + 0x58))
                  (param_1,(hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)
                           local_60);
        hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap
                  ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)local_60);
      }
    }
  }
  return lVar2;
}

