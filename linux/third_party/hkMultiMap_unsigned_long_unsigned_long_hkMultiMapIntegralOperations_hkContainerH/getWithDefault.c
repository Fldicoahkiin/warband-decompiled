// hkMultiMap<unsigned long, unsigned long, hkMultiMapIntegralOperations, hkContainerHeapAllocator>::getWithDefault(unsigned long, unsigned long) const  Linux 0x138a2c0

/* hkMultiMap<unsigned long, unsigned long, hkMultiMapIntegralOperations,
   hkContainerHeapAllocator>::getWithDefault(unsigned long, unsigned long) const */

ulong __thiscall
hkMultiMap<unsigned_long,unsigned_long,hkMultiMapIntegralOperations,hkContainerHeapAllocator>::
getWithDefault(hkMultiMap<unsigned_long,unsigned_long,hkMultiMapIntegralOperations,hkContainerHeapAllocator>
               *this,ulong param_1,ulong param_2)

{
  ulong uVar1;
  uint uVar2;
  ulong *puVar3;
  
  uVar2 = (int)param_1 * -0x61c8864f;
  while( true ) {
    puVar3 = (ulong *)((ulong)(uVar2 & *(uint *)(this + 0xc)) * 0x10 + *(long *)this);
    uVar1 = *puVar3;
    if (uVar1 == 0xffffffffffffffff) {
      return param_2;
    }
    if (param_1 == uVar1) break;
    uVar2 = (uVar2 & *(uint *)(this + 0xc)) + 1;
  }
  return puVar3[1];
}

