// hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator>::findKey(unsigned long) const  Linux 0x1389680

/* hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>,
   hkContainerHeapAllocator>::findKey(unsigned long) const */

ulong __thiscall
hkMultiMap<unsigned_long,unsigned_long,hkMultiMapOperations<unsigned_long>,hkContainerHeapAllocator>
::findKey(hkMultiMap<unsigned_long,unsigned_long,hkMultiMapOperations<unsigned_long>,hkContainerHeapAllocator>
          *this,ulong param_1)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  uint uVar4;
  
  uVar1 = *(uint *)(this + 0xc);
  uVar4 = (int)(param_1 >> 4) * -0x61c8864f & uVar1;
  uVar2 = *(ulong *)(*(long *)this + (ulong)uVar4 * 0x10);
  if (uVar2 == 0xffffffffffffffff) {
LAB_013896d6:
    uVar3 = (ulong)(int)(uVar1 + 1);
  }
  else {
    if (param_1 == uVar2) {
      return (ulong)uVar4;
    }
    do {
      uVar4 = uVar4 + 1 & uVar1;
      uVar3 = (ulong)uVar4;
      uVar2 = *(ulong *)(*(long *)this + uVar3 * 0x10);
      if (uVar2 == 0xffffffffffffffff) goto LAB_013896d6;
    } while (param_1 != uVar2);
  }
  return uVar3;
}

