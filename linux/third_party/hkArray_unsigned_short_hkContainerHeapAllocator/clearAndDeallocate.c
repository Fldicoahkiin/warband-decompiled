// hkArray<unsigned short, hkContainerHeapAllocator>::clearAndDeallocate()  Linux 0x12f8c50

/* hkArray<unsigned short, hkContainerHeapAllocator>::clearAndDeallocate() */

void __thiscall
hkArray<unsigned_short,hkContainerHeapAllocator>::clearAndDeallocate
          (hkArray<unsigned_short,hkContainerHeapAllocator> *this)

{
  *(undefined4 *)(this + 8) = 0;
  if (-1 < (int)*(uint *)(this + 0xc)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)this,
               (*(uint *)(this + 0xc) & 0x3fffffff) * 2);
  }
  *(undefined8 *)this = 0;
  *(undefined4 *)(this + 0xc) = 0x80000000;
  return;
}

