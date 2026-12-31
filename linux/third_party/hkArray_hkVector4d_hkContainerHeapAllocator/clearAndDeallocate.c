// hkArray<hkVector4d, hkContainerHeapAllocator>::clearAndDeallocate()  Linux 0x1134bf0

/* hkArray<hkVector4d, hkContainerHeapAllocator>::clearAndDeallocate() */

void __thiscall
hkArray<hkVector4d,hkContainerHeapAllocator>::clearAndDeallocate
          (hkArray<hkVector4d,hkContainerHeapAllocator> *this)

{
  *(undefined4 *)(this + 8) = 0;
  if (-1 < *(int *)(this + 0xc)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)this,*(int *)(this + 0xc) << 5);
  }
  *(undefined8 *)this = 0;
  *(undefined4 *)(this + 0xc) = 0x80000000;
  return;
}

