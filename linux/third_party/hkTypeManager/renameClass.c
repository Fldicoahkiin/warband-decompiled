// hkTypeManager::renameClass(char const*, char const*)  Linux 0x136a180

/* hkTypeManager::renameClass(char const*, char const*) */

void __thiscall hkTypeManager::renameClass(hkTypeManager *this,char *param_1,char *param_2)

{
  long lVar1;
  char *pcVar2;
  char cVar3;
  ulong uVar4;
  Dummy *pDVar5;
  ulong uVar6;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *this_00;
  
  uVar4 = getClass(this,param_1);
  if (uVar4 != 0) {
    lVar1 = getClass(this,param_2);
    if (lVar1 == 0) {
      this_00 = (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(this + 0x68);
      pDVar5 = (Dummy *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::findKey
                                  (this_00,(ulong)param_1);
      cVar3 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid
                        (this_00,pDVar5);
      if (cVar3 != '\0') {
        pcVar2 = (char *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getKey
                                   (this_00,pDVar5);
        hkString::strFree(pcVar2,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
        hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::remove(this_00,pDVar5);
      }
      pDVar5 = (Dummy *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::findKey
                                  (this_00,(ulong)param_2);
      cVar3 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid
                        (this_00,pDVar5);
      if (cVar3 == '\0') {
        uVar6 = hkString::strDup(param_2,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
        hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert(this_00,uVar6,uVar4)
        ;
      }
      else {
        uVar6 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getKey
                          (this_00,pDVar5);
        hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::setValue
                  (this_00,pDVar5,uVar4);
      }
      *(ulong *)(uVar4 + 0x10) = uVar6;
    }
  }
  return;
}

