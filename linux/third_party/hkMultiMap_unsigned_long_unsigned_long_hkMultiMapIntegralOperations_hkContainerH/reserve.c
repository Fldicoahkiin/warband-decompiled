// hkMultiMap<unsigned long, unsigned long, hkMultiMapIntegralOperations, hkContainerHeapAllocator>::reserve(int)  Linux 0x138a810

/* hkMultiMap<unsigned long, unsigned long, hkMultiMapIntegralOperations,
   hkContainerHeapAllocator>::reserve(int) */

void __thiscall
hkMultiMap<unsigned_long,unsigned_long,hkMultiMapIntegralOperations,hkContainerHeapAllocator>::
reserve(hkMultiMap<unsigned_long,unsigned_long,hkMultiMapIntegralOperations,hkContainerHeapAllocator>
        *this,int param_1)

{
  int iVar1;
  
  iVar1 = 4;
  if (4 < param_1 * 3) {
    do {
      iVar1 = iVar1 * 2;
    } while (iVar1 < param_1 * 3);
  }
  resizeTable(this,iVar1);
  return;
}

