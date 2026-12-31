// hkcdPlanarSolid::NodeStorage::allocateAabb()  Linux 0x1155210

/* hkcdPlanarSolid::NodeStorage::allocateAabb() */

void __thiscall hkcdPlanarSolid::NodeStorage::allocateAabb(NodeStorage *this)

{
  if (*(uint *)(this + 0x28) == (*(uint *)(this + 0x2c) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x20,0x20);
    *(int *)(this + 0x28) = *(int *)(this + 0x28) + 1;
    return;
  }
  *(uint *)(this + 0x28) = *(uint *)(this + 0x28) + 1;
  return;
}

