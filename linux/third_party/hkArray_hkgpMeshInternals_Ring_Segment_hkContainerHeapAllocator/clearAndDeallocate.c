// hkArray<hkgpMeshInternals::Ring::Segment, hkContainerHeapAllocator>::clearAndDeallocate()  Linux 0x13ed790

/* hkArray<hkgpMeshInternals::Ring::Segment, hkContainerHeapAllocator>::clearAndDeallocate() */

void __thiscall
hkArray<hkgpMeshInternals::Ring::Segment,hkContainerHeapAllocator>::clearAndDeallocate
          (hkArray<hkgpMeshInternals::Ring::Segment,hkContainerHeapAllocator> *this)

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

