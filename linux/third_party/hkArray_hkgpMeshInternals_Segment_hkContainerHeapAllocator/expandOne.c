// hkArray<hkgpMeshInternals::Segment, hkContainerHeapAllocator>::expandOne()  Linux 0x13ec340

/* hkArray<hkgpMeshInternals::Segment, hkContainerHeapAllocator>::expandOne() */

long __thiscall
hkArray<hkgpMeshInternals::Segment,hkContainerHeapAllocator>::expandOne
          (hkArray<hkgpMeshInternals::Segment,hkContainerHeapAllocator> *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 8);
  if (uVar1 == (*(uint *)(this + 0xc) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this,0x90);
    uVar1 = *(uint *)(this + 8);
  }
  *(uint *)(this + 8) = uVar1 + 1;
  return (long)(int)uVar1 * 0x90 + *(long *)this;
}

