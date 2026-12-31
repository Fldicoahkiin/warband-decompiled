// hkArray<hkcdDynamicTree::CodecRawUlong, hkContainerHeapAllocator>::clearAndDeallocate()  Linux 0x12a6a10

/* hkArray<hkcdDynamicTree::CodecRawUlong, hkContainerHeapAllocator>::clearAndDeallocate() */

void __thiscall
hkArray<hkcdDynamicTree::CodecRawUlong,hkContainerHeapAllocator>::clearAndDeallocate
          (hkArray<hkcdDynamicTree::CodecRawUlong,hkContainerHeapAllocator> *this)

{
  *(undefined4 *)(this + 8) = 0;
  if (-1 < *(int *)(this + 0xc)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)this,*(int *)(this + 0xc) << 6);
  }
  *(undefined8 *)this = 0;
  *(undefined4 *)(this + 0xc) = 0x80000000;
  return;
}

