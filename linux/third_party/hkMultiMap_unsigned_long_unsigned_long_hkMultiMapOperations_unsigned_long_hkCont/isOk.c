// hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator>::isOk() const  Linux 0x1389a20

/* hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>,
   hkContainerHeapAllocator>::isOk() const */

undefined8 __thiscall
hkMultiMap<unsigned_long,unsigned_long,hkMultiMapOperations<unsigned_long>,hkContainerHeapAllocator>
::isOk(hkMultiMap<unsigned_long,unsigned_long,hkMultiMapOperations<unsigned_long>,hkContainerHeapAllocator>
       *this)

{
  uint uVar1;
  ulong *puVar2;
  ulong uVar3;
  uint uVar4;
  ulong *puVar5;
  
  uVar1 = *(uint *)(this + 0xc);
  if (-1 < (int)uVar1) {
    puVar2 = *(ulong **)this;
    puVar5 = puVar2;
    do {
      uVar3 = *puVar5;
      if (uVar3 != 0xffffffffffffffff) {
        uVar4 = (int)(uVar3 >> 4) * -0x61c8864f;
        while (uVar3 != puVar2[(ulong)(uVar4 & uVar1) * 2]) {
          uVar4 = (uVar4 & uVar1) + 1;
        }
      }
      puVar5 = puVar5 + 2;
    } while (puVar5 != puVar2 + (long)(int)uVar1 * 2 + 2);
  }
  return 1;
}

