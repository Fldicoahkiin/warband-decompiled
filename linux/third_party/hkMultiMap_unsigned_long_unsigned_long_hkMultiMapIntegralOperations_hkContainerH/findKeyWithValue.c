// hkMultiMap<unsigned long, unsigned long, hkMultiMapIntegralOperations, hkContainerHeapAllocator>::findKeyWithValue(unsigned long, unsigned long) const  Linux 0x138a250

/* hkMultiMap<unsigned long, unsigned long, hkMultiMapIntegralOperations,
   hkContainerHeapAllocator>::findKeyWithValue(unsigned long, unsigned long) const */

ulong __thiscall
hkMultiMap<unsigned_long,unsigned_long,hkMultiMapIntegralOperations,hkContainerHeapAllocator>::
findKeyWithValue(hkMultiMap<unsigned_long,unsigned_long,hkMultiMapIntegralOperations,hkContainerHeapAllocator>
                 *this,ulong param_1,ulong param_2)

{
  ulong uVar1;
  uint uVar2;
  ulong *puVar3;
  
  uVar2 = (int)param_1 * -0x61c8864f;
  while( true ) {
    uVar2 = uVar2 & *(uint *)(this + 0xc);
    puVar3 = (ulong *)((ulong)uVar2 * 0x10 + *(long *)this);
    uVar1 = *puVar3;
    if (uVar1 == 0xffffffffffffffff) {
      return (long)(int)(*(uint *)(this + 0xc) + 1);
    }
    if ((param_1 == uVar1) && (puVar3[1] == param_2)) break;
    uVar2 = uVar2 + 1;
  }
  return (ulong)uVar2;
}

