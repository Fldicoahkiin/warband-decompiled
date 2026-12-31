// hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator>::get(unsigned long, unsigned long*) const  Linux 0x13897b0

/* hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>,
   hkContainerHeapAllocator>::get(unsigned long, unsigned long*) const */

bool __thiscall
hkMultiMap<unsigned_long,unsigned_long,hkMultiMapOperations<unsigned_long>,hkContainerHeapAllocator>
::get(hkMultiMap<unsigned_long,unsigned_long,hkMultiMapOperations<unsigned_long>,hkContainerHeapAllocator>
      *this,ulong param_1,ulong *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = findKey(this,param_1);
  iVar1 = *(int *)(this + 0xc);
  if (iVar1 >= iVar2) {
    *param_2 = *(ulong *)((long)iVar2 * 0x10 + *(long *)this + 8);
  }
  return iVar1 < iVar2;
}

