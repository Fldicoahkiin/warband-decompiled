// hkArray<hkcdPlanarGeometryPredicates::Orientation, hkContainerHeapAllocator>::clearAndDeallocate()  Linux 0x1137190

/* hkArray<hkcdPlanarGeometryPredicates::Orientation,
   hkContainerHeapAllocator>::clearAndDeallocate() */

void __thiscall
hkArray<hkcdPlanarGeometryPredicates::Orientation,hkContainerHeapAllocator>::clearAndDeallocate
          (hkArray<hkcdPlanarGeometryPredicates::Orientation,hkContainerHeapAllocator> *this)

{
  *(undefined4 *)(this + 8) = 0;
  if (-1 < *(int *)(this + 0xc)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)this,*(int *)(this + 0xc) << 2);
  }
  *(undefined8 *)this = 0;
  *(undefined4 *)(this + 0xc) = 0x80000000;
  return;
}

