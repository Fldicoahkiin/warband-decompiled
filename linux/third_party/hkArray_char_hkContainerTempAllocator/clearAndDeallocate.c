// hkArray<char, hkContainerTempAllocator>::clearAndDeallocate()  Linux 0x12a6b20

/* hkArray<char, hkContainerTempAllocator>::clearAndDeallocate() */

void __thiscall
hkArray<char,hkContainerTempAllocator>::clearAndDeallocate
          (hkArray<char,hkContainerTempAllocator> *this)

{
  *(undefined4 *)(this + 8) = 0;
  if (-1 < (int)*(uint *)(this + 0xc)) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,*(undefined8 *)this,
               *(uint *)(this + 0xc) & 0x3fffffff);
  }
  *(undefined8 *)this = 0;
  *(undefined4 *)(this + 0xc) = 0x80000000;
  return;
}

