// hkArray<hkcdConvexCellsTree3D::Edge, hkContainerHeapAllocator>::expandOne()  Linux 0x1162f10

/* hkArray<hkcdConvexCellsTree3D::Edge, hkContainerHeapAllocator>::expandOne() */

long __thiscall
hkArray<hkcdConvexCellsTree3D::Edge,hkContainerHeapAllocator>::expandOne
          (hkArray<hkcdConvexCellsTree3D::Edge,hkContainerHeapAllocator> *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 8);
  if (uVar1 == (*(uint *)(this + 0xc) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this,0x24);
    uVar1 = *(uint *)(this + 8);
  }
  *(uint *)(this + 8) = uVar1 + 1;
  return *(long *)this + (long)(int)uVar1 * 0x24;
}

