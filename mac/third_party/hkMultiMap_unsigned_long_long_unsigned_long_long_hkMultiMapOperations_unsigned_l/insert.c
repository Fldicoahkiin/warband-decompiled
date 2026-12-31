// hkMultiMap<unsigned_long_long,unsigned_long_long,hkMultiMapOperations<unsigned_long_long>,hkContainerHeapAllocator>::insert  macOS 0x1007f93e0

/* hkMultiMap<unsigned long long, unsigned long long, hkMultiMapOperations<unsigned long long>,
   hkContainerHeapAllocator>::insert(unsigned long long, unsigned long long) */

void __thiscall
hkMultiMap<unsigned_long_long,unsigned_long_long,hkMultiMapOperations<unsigned_long_long>,hkContainerHeapAllocator>
::insert(hkMultiMap<unsigned_long_long,unsigned_long_long,hkMultiMapOperations<unsigned_long_long>,hkContainerHeapAllocator>
         *this,ulonglong param_1,ulonglong param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  
  uVar1 = *(uint *)(this + 0xc);
  if ((int)uVar1 < *(int *)(this + 8) * 2) {
    hkMultiMap<unsigned_long_long,unsigned_long_long,hkMultiMapOperations<unsigned_long_long>,hkContainerHeapAllocator>
    ::resizeTable((int)this);
    uVar1 = *(uint *)(this + 0xc);
  }
  uVar2 = (int)(param_1 >> 4) * -0x61c8864f;
  while( true ) {
    uVar2 = uVar2 & uVar1;
    if (*(long *)(*(long *)this + (ulong)uVar2 * 0x10) == -1) break;
    uVar2 = uVar2 + 1;
  }
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
  lVar3 = (ulong)uVar2 * 0x10;
  *(ulonglong *)(*(long *)this + lVar3) = param_1;
  *(ulonglong *)(*(long *)this + 8 + lVar3) = param_2;
  return;
}

