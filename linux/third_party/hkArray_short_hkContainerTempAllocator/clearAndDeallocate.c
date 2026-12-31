// hkArray<short, hkContainerTempAllocator>::clearAndDeallocate()  Linux 0x12a8020

/* hkArray<short, hkContainerTempAllocator>::clearAndDeallocate() */

void __thiscall
hkArray<short,hkContainerTempAllocator>::clearAndDeallocate
          (hkArray<short,hkContainerTempAllocator> *this)

{
  *(undefined4 *)(this + 8) = 0;
  if (-1 < (int)*(uint *)(this + 0xc)) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,*(undefined8 *)this,
               (*(uint *)(this + 0xc) & 0x3fffffff) * 2);
  }
  *(undefined8 *)this = 0;
  *(undefined4 *)(this + 0xc) = 0x80000000;
  return;
}

