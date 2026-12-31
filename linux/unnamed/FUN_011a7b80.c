// FUN_011a7b80  Linux 0x11a7b80

Type * FUN_011a7b80(hkTypeManager *param_1,int param_2,hkClass *param_3)

{
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *this;
  char cVar1;
  uint uVar2;
  char *pcVar3;
  Type *pTVar4;
  Dummy *pDVar5;
  ulong uVar6;
  undefined4 auStack_28 [2];
  
  switch((&DAT_014e0a80)[(long)param_2 * 4]) {
  case 0:
  case 2:
  case 3:
    return (Type *)0x0;
  case 1:
    return *(Type **)(param_1 + (ulong)(byte)(&DAT_014e0a81)[(long)param_2 * 4] * 8 + 0x18);
  case 4:
    auStack_28[0] = 9;
    pTVar4 = (Type *)hkTypeManager::_addType(param_1,(Type *)auStack_28);
    return pTVar4;
  case 5:
    if (param_3 != (hkClass *)0x0) {
      pcVar3 = (char *)hkClass::getName(param_3);
      hkTypeManager::addClass(param_1,pcVar3);
      goto hkTypeManager_makePointer;
    }
code_r0x011a7bc0:
hkTypeManager_makePointer:
    auStack_28[0] = 7;
    pTVar4 = (Type *)hkTypeManager::_addType(param_1,(Type *)auStack_28);
    return pTVar4;
  case 6:
    pcVar3 = (char *)hkClass::getName(param_3);
    pTVar4 = (Type *)hkTypeManager::getClass(param_1,pcVar3);
    if (pTVar4 == (Type *)0x0) {
      pTVar4 = *(Type **)(param_1 + 0x90);
      if (pTVar4 == (Type *)0x0) {
        pTVar4 = *(Type **)(param_1 + 0xd0);
        if (pTVar4 < *(Type **)(param_1 + 0xd8)) {
          *(long *)(param_1 + 0xf8) = *(long *)(param_1 + 0xf8) + -1;
          *(Type **)(param_1 + 0xd0) = pTVar4 + *(long *)(param_1 + 0x98);
        }
        else {
          pTVar4 = (Type *)hkFreeList::addSpace((hkFreeList *)(param_1 + 0x90));
        }
      }
      else {
        *(long *)(param_1 + 0xf8) = *(long *)(param_1 + 0xf8) + -1;
        *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)pTVar4;
      }
      this = (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(param_1 + 0x68);
      *(undefined4 *)pTVar4 = 6;
      *(undefined8 *)(pTVar4 + 8) = 0;
      pDVar5 = (Dummy *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::findKey
                                  (this,(ulong)pcVar3);
      cVar1 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid(this,pDVar5);
      if (cVar1 == '\0') {
        uVar6 = hkString::strDup(pcVar3,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
        hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
                  (this,uVar6,(ulong)pTVar4);
      }
      else {
        uVar6 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getKey(this,pDVar5)
        ;
        hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::setValue
                  (this,pDVar5,(ulong)pTVar4);
      }
      *(ulong *)(pTVar4 + 0x10) = uVar6;
      uVar2 = hkTypeManager::Type::calcHash(pTVar4);
      hkMultiMap<unsigned_long,unsigned_long,hkMultiMapOperations<unsigned_long>,hkContainerHeapAllocator>
      ::insert((hkMultiMap<unsigned_long,unsigned_long,hkMultiMapOperations<unsigned_long>,hkContainerHeapAllocator>
                *)(param_1 + 0x80),(ulong)uVar2,(ulong)pTVar4);
    }
    return pTVar4;
  case 7:
    goto code_r0x011a7bc0;
  default:
    return (Type *)0x0;
  }
}

