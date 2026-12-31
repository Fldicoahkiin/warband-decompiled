// hkArray<hkgpMeshBase::Edge, hkContainerHeapAllocator>::clearAndDeallocate()  Linux 0x13ee760

/* hkArray<hkgpMeshBase::Edge, hkContainerHeapAllocator>::clearAndDeallocate() */

void __thiscall
hkArray<hkgpMeshBase::Edge,hkContainerHeapAllocator>::clearAndDeallocate
          (hkArray<hkgpMeshBase::Edge,hkContainerHeapAllocator> *this)

{
  *(undefined4 *)(this + 8) = 0;
  if (-1 < *(int *)(this + 0xc)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)this,*(int *)(this + 0xc) << 4);
  }
  *(undefined8 *)this = 0;
  *(undefined4 *)(this + 0xc) = 0x80000000;
  return;
}

