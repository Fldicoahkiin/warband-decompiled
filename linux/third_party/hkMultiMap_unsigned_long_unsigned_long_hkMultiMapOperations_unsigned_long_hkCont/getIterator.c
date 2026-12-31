// hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator>::getIterator() const  Linux 0x1389550

/* hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>,
   hkContainerHeapAllocator>::getIterator() const */

long __thiscall
hkMultiMap<unsigned_long,unsigned_long,hkMultiMapOperations<unsigned_long>,hkContainerHeapAllocator>
::getIterator(hkMultiMap<unsigned_long,unsigned_long,hkMultiMapOperations<unsigned_long>,hkContainerHeapAllocator>
              *this)

{
  long lVar1;
  
  if ((*(int *)(this + 0xc) < 0) || (**(long **)this != -1)) {
    lVar1 = 0;
  }
  else {
    lVar1 = 1;
    while( true ) {
      if (*(int *)(this + 0xc) < (int)lVar1) {
        return (long)(int)lVar1;
      }
      if ((*(long **)this)[(lVar1 + 1) * 2 + -2] != -1) break;
      lVar1 = lVar1 + 1;
    }
  }
  return lVar1;
}

