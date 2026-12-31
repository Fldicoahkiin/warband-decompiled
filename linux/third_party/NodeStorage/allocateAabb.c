// hkcdPlanarSolid::NodeStorage::allocateAabb()  Linux 0x1155210

/* hkcdPlanarSolid::NodeStorage::allocateAabb() */

uint __thiscall hkcdPlanarSolid::NodeStorage::allocateAabb(NodeStorage *this)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(this + 0x28);
  if (uVar1 == (*(uint *)(this + 0x2c) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x20,0x20);
    iVar2 = *(int *)(this + 0x28);
    *(int *)(this + 0x28) = iVar2 + 1;
    return iVar2;
  }
  *(uint *)(this + 0x28) = uVar1 + 1;
  return uVar1;
}

