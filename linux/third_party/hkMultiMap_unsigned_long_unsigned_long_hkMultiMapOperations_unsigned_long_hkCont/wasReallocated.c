// hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator>::wasReallocated() const  Linux 0x1389b90

/* hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>,
   hkContainerHeapAllocator>::wasReallocated() const */

uint __thiscall
hkMultiMap<unsigned_long,unsigned_long,hkMultiMapOperations<unsigned_long>,hkContainerHeapAllocator>
::wasReallocated(hkMultiMap<unsigned_long,unsigned_long,hkMultiMapOperations<unsigned_long>,hkContainerHeapAllocator>
                 *this)

{
  return ~*(uint *)(this + 8) >> 0x1f;
}

