// hkcdConvexCellsTree3D::Data::allocateNewEdge(unsigned int&)  Linux 0x1162cb0

/* hkcdConvexCellsTree3D::Data::allocateNewEdge(unsigned int&) */

long __thiscall hkcdConvexCellsTree3D::Data::allocateNewEdge(Data *this,uint *param_1)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  
  if (*(int *)(this + 0x58) == 0) {
    *param_1 = *(uint *)(this + 0x28);
    uVar3 = *(uint *)(this + 0x28);
    if (uVar3 == (*(uint *)(this + 0x2c) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x20,0x24);
      uVar3 = *(uint *)(this + 0x28);
    }
    *(uint *)(this + 0x28) = uVar3 + 1;
  }
  else {
    *param_1 = **(uint **)(this + 0x50);
    iVar2 = *(int *)(this + 0x58) + -1;
    *(int *)(this + 0x58) = iVar2;
    if (iVar2 != 0) {
      **(undefined4 **)(this + 0x50) = (*(undefined4 **)(this + 0x50))[iVar2];
    }
  }
  lVar1 = *(long *)(this + 0x20) + (long)(int)*param_1 * 0x24;
  *(undefined4 *)(lVar1 + 0x10) = 0xfffffff;
  *(undefined4 *)(lVar1 + 0x14) = 0xffffffff;
  uVar3 = *param_1;
  *(undefined4 *)(lVar1 + 0x1c) = 0xffffffff;
  *(undefined4 *)(lVar1 + 0x20) = 0xffffffff;
  *(uint *)(lVar1 + 0x18) = uVar3;
  return *(long *)(this + 0x20) + (long)(int)*param_1 * 0x24;
}

