// hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator>::getSizeInBytesFor(int)  Linux 0x1389ba0

/* hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>,
   hkContainerHeapAllocator>::getSizeInBytesFor(int) */

int hkMultiMap<unsigned_long,unsigned_long,hkMultiMapOperations<unsigned_long>,hkContainerHeapAllocator>
    ::getSizeInBytesFor(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 < 5) {
    return 0x80;
  }
  iVar1 = 4;
  do {
    iVar2 = iVar1;
    iVar1 = iVar2 * 2;
  } while (iVar1 < param_1);
  return iVar2 << 6;
}

