// hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator>::findNumEntries(unsigned long) const  Linux 0x1389480

/* hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>,
   hkContainerHeapAllocator>::findNumEntries(unsigned long) const */

int __thiscall
hkMultiMap<unsigned_long,unsigned_long,hkMultiMapOperations<unsigned_long>,hkContainerHeapAllocator>
::findNumEntries(hkMultiMap<unsigned_long,unsigned_long,hkMultiMapOperations<unsigned_long>,hkContainerHeapAllocator>
                 *this,ulong param_1)

{
  int iVar1;
  ulong uVar2;
  uint uVar3;
  
  uVar3 = (int)(param_1 >> 4) * -0x61c8864f & *(uint *)(this + 0xc);
  uVar2 = *(ulong *)(*(long *)this + (ulong)uVar3 * 0x10);
  iVar1 = 0;
  if (uVar2 == 0xffffffffffffffff) {
    return 0;
  }
  do {
    if (param_1 == uVar2) {
      iVar1 = iVar1 + 1;
    }
    uVar3 = uVar3 + 1 & *(uint *)(this + 0xc);
    uVar2 = *(ulong *)(*(long *)this + (ulong)uVar3 * 0x10);
  } while (uVar2 != 0xffffffffffffffff);
  return iVar1;
}

