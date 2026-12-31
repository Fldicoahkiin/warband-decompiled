// hkArray<hkgpMeshBase::Triangle*, hkContainerHeapAllocator>::clearAndDeallocate()  Linux 0x13ed9f0

/* hkArray<hkgpMeshBase::Triangle*, hkContainerHeapAllocator>::clearAndDeallocate() */

void __thiscall
hkArray<hkgpMeshBase::Triangle*,hkContainerHeapAllocator>::clearAndDeallocate
          (hkArray<hkgpMeshBase::Triangle*,hkContainerHeapAllocator> *this)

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

