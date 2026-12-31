// hkMultiMap<unsigned long, unsigned long, hkMultiMapIntegralOperations, hkContainerHeapAllocator>::hkMultiMap()  Linux 0x138a680

/* hkMultiMap<unsigned long, unsigned long, hkMultiMapIntegralOperations,
   hkContainerHeapAllocator>::hkMultiMap() */

void __thiscall
hkMultiMap<unsigned_long,unsigned_long,hkMultiMapIntegralOperations,hkContainerHeapAllocator>::
hkMultiMap(hkMultiMap<unsigned_long,unsigned_long,hkMultiMapIntegralOperations,hkContainerHeapAllocator>
           *this)

{
  long lVar1;
  
  lVar1 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x10))
                    (&hkContainerHeapAllocator::s_alloc,0x100);
  *(undefined4 *)(this + 8) = 0;
  *(long *)this = lVar1;
  *(undefined4 *)(this + 0xc) = 0xf;
  if (lVar1 == 0) {
    return;
  }
  clear(this);
  return;
}

