// hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator>::clear()  Linux 0x1389a80

/* hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>,
   hkContainerHeapAllocator>::clear() */

void __thiscall
hkMultiMap<unsigned_long,unsigned_long,hkMultiMapOperations<unsigned_long>,hkContainerHeapAllocator>
::clear(hkMultiMap<unsigned_long,unsigned_long,hkMultiMapOperations<unsigned_long>,hkContainerHeapAllocator>
        *this)

{
  int iVar1;
  long lVar2;
  
  iVar1 = *(int *)(this + 0xc);
  if (-1 < iVar1) {
    lVar2 = 0;
    do {
      *(undefined8 *)(*(long *)this + lVar2) = 0xffffffffffffffff;
      lVar2 = lVar2 + 0x10;
    } while (lVar2 != ((long)iVar1 + 1) * 0x10);
  }
  *(uint *)(this + 8) = *(uint *)(this + 8) & 0x80000000;
  return;
}

