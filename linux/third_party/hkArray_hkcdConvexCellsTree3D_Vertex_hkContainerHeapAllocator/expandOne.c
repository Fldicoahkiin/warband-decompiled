// hkArray<hkcdConvexCellsTree3D::Vertex, hkContainerHeapAllocator>::expandOne()  Linux 0x1162ec0

/* hkArray<hkcdConvexCellsTree3D::Vertex, hkContainerHeapAllocator>::expandOne() */

long __thiscall
hkArray<hkcdConvexCellsTree3D::Vertex,hkContainerHeapAllocator>::expandOne
          (hkArray<hkcdConvexCellsTree3D::Vertex,hkContainerHeapAllocator> *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 8);
  if (uVar1 == (*(uint *)(this + 0xc) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this,0x40);
    uVar1 = *(uint *)(this + 8);
  }
  *(uint *)(this + 8) = uVar1 + 1;
  return (long)(int)uVar1 * 0x40 + *(long *)this;
}

