// hkArray<hkgpMeshInternals::ConcaveEdgeJob*, hkContainerHeapAllocator>::pushBack(hkgpMeshInternals::ConcaveEdgeJob* const&)  Linux 0x13ecf60

/* hkArray<hkgpMeshInternals::ConcaveEdgeJob*,
   hkContainerHeapAllocator>::pushBack(hkgpMeshInternals::ConcaveEdgeJob* const&) */

void __thiscall
hkArray<hkgpMeshInternals::ConcaveEdgeJob*,hkContainerHeapAllocator>::pushBack
          (hkArray<hkgpMeshInternals::ConcaveEdgeJob*,hkContainerHeapAllocator> *this,
          ConcaveEdgeJob **param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 8);
  if (uVar1 == (*(uint *)(this + 0xc) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this,8);
    uVar1 = *(uint *)(this + 8);
  }
  *(ConcaveEdgeJob **)(*(long *)this + (long)(int)uVar1 * 8) = *param_1;
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
  return;
}

