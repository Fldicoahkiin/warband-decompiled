// hkArray<unsigned long, hkContainerHeapAllocator>::clearAndDeallocate()  Linux 0x12a6a50

/* hkArray<unsigned long, hkContainerHeapAllocator>::clearAndDeallocate() */

void __thiscall
hkArray<unsigned_long,hkContainerHeapAllocator>::clearAndDeallocate
          (hkArray<unsigned_long,hkContainerHeapAllocator> *this)

{
  *(undefined4 *)(this + 8) = 0;
  if (-1 < *(int *)(this + 0xc)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)this,*(int *)(this + 0xc) << 3);
  }
  *(undefined8 *)this = 0;
  *(undefined4 *)(this + 0xc) = 0x80000000;
  return;
}

