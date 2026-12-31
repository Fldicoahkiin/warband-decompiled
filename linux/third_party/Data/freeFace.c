// hkcdConvexCellsTree3D::Data::freeFace(unsigned int)  Linux 0x1162d70

/* hkcdConvexCellsTree3D::Data::freeFace(unsigned int) */

void __thiscall hkcdConvexCellsTree3D::Data::freeFace(Data *this,uint param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x68);
  if (uVar1 == (*(uint *)(this + 0x6c) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x60,4)
    ;
    uVar1 = *(uint *)(this + 0x68);
  }
  *(uint *)(*(long *)(this + 0x60) + (long)(int)uVar1 * 4) = param_1;
  *(int *)(this + 0x68) = *(int *)(this + 0x68) + 1;
  *(undefined4 *)((long)(int)param_1 * 0x20 + *(long *)(this + 0x30)) = 0xfffffff;
  return;
}

