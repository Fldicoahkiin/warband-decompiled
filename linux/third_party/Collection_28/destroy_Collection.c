// hkcdPlanarGeometryPrimitives::Collection<28>::~Collection()  Linux 0x11249c0

/* hkcdPlanarGeometryPrimitives::Collection<28>::~Collection() */

void __thiscall hkcdPlanarGeometryPrimitives::Collection<28>::~Collection(Collection<28> *this)

{
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined ***)this = &PTR__Collection_0196db30;
  if (-1 < *(int *)(this + 0x1c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x10),
               *(int *)(this + 0x1c) << 2);
  }
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x1c) = 0x80000000;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  hkMemory::heapBlockFree(this,0xd90);
  return;
}

