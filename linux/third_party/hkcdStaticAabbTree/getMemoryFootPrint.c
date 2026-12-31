// hkcdStaticAabbTree::getMemoryFootPrint() const  Linux 0x117b680

/* hkcdStaticAabbTree::getMemoryFootPrint() const */

int __thiscall hkcdStaticAabbTree::getMemoryFootPrint(hkcdStaticAabbTree *this)

{
  return *(int *)(*(long *)(this + 0x10) + 8) * 6 + 0x30;
}

