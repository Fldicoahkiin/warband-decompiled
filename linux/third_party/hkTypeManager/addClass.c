// hkTypeManager::addClass(char const*)  Linux 0x136a2a0

/* hkTypeManager::addClass(char const*) */

Type * __thiscall hkTypeManager::addClass(hkTypeManager *this,char *param_1)

{
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *this_00;
  char cVar1;
  uint uVar2;
  Type *this_01;
  Dummy *pDVar3;
  ulong uVar4;
  
  this_01 = (Type *)getClass(this,param_1);
  if (this_01 == (Type *)0x0) {
    this_01 = *(Type **)(this + 0x90);
    if (this_01 == (Type *)0x0) {
      this_01 = *(Type **)(this + 0xd0);
      if (this_01 < *(Type **)(this + 0xd8)) {
        *(long *)(this + 0xf8) = *(long *)(this + 0xf8) + -1;
        *(Type **)(this + 0xd0) = this_01 + *(long *)(this + 0x98);
      }
      else {
        this_01 = (Type *)hkFreeList::addSpace((hkFreeList *)(this + 0x90));
      }
    }
    else {
      *(long *)(this + 0xf8) = *(long *)(this + 0xf8) + -1;
      *(undefined8 *)(this + 0x90) = *(undefined8 *)this_01;
    }
    this_00 = (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(this + 0x68);
    *(undefined4 *)this_01 = 6;
    *(undefined8 *)(this_01 + 8) = 0;
    pDVar3 = (Dummy *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::findKey
                                (this_00,(ulong)param_1);
    cVar1 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid(this_00,pDVar3)
    ;
    if (cVar1 == '\0') {
      uVar4 = hkString::strDup(param_1,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
                (this_00,uVar4,(ulong)this_01);
    }
    else {
      uVar4 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getKey
                        (this_00,pDVar3);
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::setValue
                (this_00,pDVar3,(ulong)this_01);
    }
    *(ulong *)(this_01 + 0x10) = uVar4;
    uVar2 = Type::calcHash(this_01);
    hkMultiMap<unsigned_long,unsigned_long,hkMultiMapOperations<unsigned_long>,hkContainerHeapAllocator>
    ::insert((hkMultiMap<unsigned_long,unsigned_long,hkMultiMapOperations<unsigned_long>,hkContainerHeapAllocator>
              *)(this + 0x80),(ulong)uVar2,(ulong)this_01);
  }
  return this_01;
}

