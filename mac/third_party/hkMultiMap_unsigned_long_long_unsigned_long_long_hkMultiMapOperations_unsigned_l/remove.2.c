// hkMultiMap<unsigned_long_long,unsigned_long_long,hkMultiMapOperations<unsigned_long_long>,hkContainerHeapAllocator>::remove  macOS 0x1007f9600

/* hkMultiMap<unsigned long long, unsigned long long, hkMultiMapOperations<unsigned long long>,
   hkContainerHeapAllocator>::remove(unsigned long long, unsigned long long) */

bool __thiscall
hkMultiMap<unsigned_long_long,unsigned_long_long,hkMultiMapOperations<unsigned_long_long>,hkContainerHeapAllocator>
::remove(hkMultiMap<unsigned_long_long,unsigned_long_long,hkMultiMapOperations<unsigned_long_long>,hkContainerHeapAllocator>
         *this,ulonglong param_1,ulonglong param_2)

{
  uint uVar1;
  ulonglong uVar2;
  uint uVar3;
  
  uVar1 = *(uint *)(this + 0xc);
  uVar3 = (int)(param_1 >> 4) * -0x61c8864f;
  while( true ) {
    uVar3 = uVar3 & uVar1;
    uVar2 = *(ulonglong *)(*(long *)this + (ulong)uVar3 * 0x10);
    if (uVar2 == 0xffffffffffffffff) break;
    if ((uVar2 == param_1) && (*(ulonglong *)(*(long *)this + 8 + (ulong)uVar3 * 0x10) == param_2))
    goto LAB_1007f9652;
    uVar3 = uVar3 + 1;
  }
  uVar3 = uVar1 + 1;
LAB_1007f9652:
  if ((int)uVar1 >= (int)uVar3) {
    hkMultiMap<unsigned_long_long,unsigned_long_long,hkMultiMapOperations<unsigned_long_long>,hkContainerHeapAllocator>
    ::remove((Dummy *)this);
  }
  return (int)uVar1 < (int)uVar3;
}

