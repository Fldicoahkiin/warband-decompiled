// hkMultiMap<unsigned long, unsigned long, hkMultiMapIntegralOperations, hkContainerHeapAllocator>::isOk() const  Linux 0x138a580

/* hkMultiMap<unsigned long, unsigned long, hkMultiMapIntegralOperations,
   hkContainerHeapAllocator>::isOk() const */

undefined8 __thiscall
hkMultiMap<unsigned_long,unsigned_long,hkMultiMapIntegralOperations,hkContainerHeapAllocator>::isOk
          (hkMultiMap<unsigned_long,unsigned_long,hkMultiMapIntegralOperations,hkContainerHeapAllocator>
           *this)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  uint uVar4;
  long *plVar5;
  
  uVar1 = *(uint *)(this + 0xc);
  if (-1 < (int)uVar1) {
    plVar2 = *(long **)this;
    plVar5 = plVar2;
    do {
      lVar3 = *plVar5;
      if (lVar3 != -1) {
        uVar4 = (int)lVar3 * -0x61c8864f;
        while (lVar3 != plVar2[(ulong)(uVar4 & uVar1) * 2]) {
          uVar4 = (uVar4 & uVar1) + 1;
        }
      }
      plVar5 = plVar5 + 2;
    } while (plVar5 != plVar2 + (long)(int)uVar1 * 2 + 2);
  }
  return 1;
}

