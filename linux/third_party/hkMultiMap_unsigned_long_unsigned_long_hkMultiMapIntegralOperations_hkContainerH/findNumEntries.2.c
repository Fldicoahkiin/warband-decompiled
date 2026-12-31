// hkMultiMap<unsigned long, unsigned long, hkMultiMapIntegralOperations, hkContainerHeapAllocator>::findNumEntries(unsigned long, unsigned long) const  Linux 0x138a050

/* hkMultiMap<unsigned long, unsigned long, hkMultiMapIntegralOperations,
   hkContainerHeapAllocator>::findNumEntries(unsigned long, unsigned long) const */

int __thiscall
hkMultiMap<unsigned_long,unsigned_long,hkMultiMapIntegralOperations,hkContainerHeapAllocator>::
findNumEntries(hkMultiMap<unsigned_long,unsigned_long,hkMultiMapIntegralOperations,hkContainerHeapAllocator>
               *this,ulong param_1,ulong param_2)

{
  int iVar1;
  uint uVar2;
  ulong *puVar3;
  ulong uVar4;
  
  iVar1 = 0;
  uVar2 = (int)param_1 * -0x61c8864f & *(uint *)(this + 0xc);
  puVar3 = (ulong *)((ulong)uVar2 * 0x10 + *(long *)this);
  uVar4 = *puVar3;
  if (uVar4 == 0xffffffffffffffff) {
    return 0;
  }
  do {
    if (param_1 == uVar4) {
      iVar1 = iVar1 + (uint)(puVar3[1] == param_2);
    }
    uVar2 = uVar2 + 1 & *(uint *)(this + 0xc);
    puVar3 = (ulong *)((ulong)uVar2 * 0x10 + *(long *)this);
    uVar4 = *puVar3;
  } while (uVar4 != 0xffffffffffffffff);
  return iVar1;
}

