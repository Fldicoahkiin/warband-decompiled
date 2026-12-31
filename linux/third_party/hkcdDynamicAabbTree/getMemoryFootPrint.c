// hkcdDynamicAabbTree::getMemoryFootPrint() const  Linux 0x1175610

/* hkcdDynamicAabbTree::getMemoryFootPrint() const */

int __thiscall hkcdDynamicAabbTree::getMemoryFootPrint(hkcdDynamicAabbTree *this)

{
  return *(int *)(*(long *)(this + 0x10) + 0x14) * 0x60 + -0x10;
}

