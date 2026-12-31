// hkTypeManager::renameClass(char const*, char const*)  Linux 0x136a180

/* hkTypeManager::renameClass(char const*, char const*) */

void __thiscall hkTypeManager::renameClass(hkTypeManager *this,char *param_1,char *param_2)

{
  char cVar1;
  ulong uVar2;
  long lVar3;
  Dummy *pDVar4;
  ulong uVar5;
  char *pcVar6;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *this_00;
  
  uVar2 = getClass(this,param_1);
  if (uVar2 != 0) {
    lVar3 = getClass(this,param_2);
    if (lVar3 == 0) {
      this_00 = (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(this + 0x68);
      pDVar4 = (Dummy *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::findKey
                                  (this_00,(ulong)param_1);
      cVar1 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid
                        (this_00,pDVar4);
      if (cVar1 != '\0') {
        pcVar6 = (char *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getKey
                                   (this_00,pDVar4);
        hkString::strFree(pcVar6,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
        hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::remove(this_00,pDVar4);
      }
      pDVar4 = (Dummy *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::findKey
                                  (this_00,(ulong)param_2);
      cVar1 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid
                        (this_00,pDVar4);
      if (cVar1 == '\0') {
        uVar5 = hkString::strDup(param_2,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
        hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert(this_00,uVar5,uVar2)
        ;
      }
      else {
        uVar5 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getKey
                          (this_00,pDVar4);
        hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::setValue
                  (this_00,pDVar4,uVar2);
      }
      *(ulong *)(uVar2 + 0x10) = uVar5;
    }
  }
  return;
}

