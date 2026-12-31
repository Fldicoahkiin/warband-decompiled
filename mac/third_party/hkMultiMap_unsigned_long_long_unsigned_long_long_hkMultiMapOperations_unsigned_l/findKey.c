// hkMultiMap<unsigned_long_long,unsigned_long_long,hkMultiMapOperations<unsigned_long_long>,hkContainerHeapAllocator>::findKey  macOS 0x1007f95b0

/* hkMultiMap<unsigned long long, unsigned long long, hkMultiMapOperations<unsigned long long>,
   hkContainerHeapAllocator>::findKey(unsigned long long) const */

ulong __thiscall
hkMultiMap<unsigned_long_long,unsigned_long_long,hkMultiMapOperations<unsigned_long_long>,hkContainerHeapAllocator>
::findKey(hkMultiMap<unsigned_long_long,unsigned_long_long,hkMultiMapOperations<unsigned_long_long>,hkContainerHeapAllocator>
          *this,ulonglong param_1)

{
  ulonglong uVar1;
  uint uVar2;
  
  uVar2 = (int)(param_1 >> 4) * -0x61c8864f;
  while( true ) {
    uVar2 = uVar2 & *(uint *)(this + 0xc);
    uVar1 = *(ulonglong *)(*(long *)this + (ulong)uVar2 * 0x10);
    if (uVar1 == 0xffffffffffffffff) {
      return (long)(int)(*(uint *)(this + 0xc) + 1);
    }
    if (uVar1 == param_1) break;
    uVar2 = uVar2 + 1;
  }
  return (ulong)uVar2;
}

