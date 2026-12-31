// hkcdStaticAabbTree::getNumLeaves() const  Linux 0x117b690

/* hkcdStaticAabbTree::getNumLeaves() const */

int __thiscall hkcdStaticAabbTree::getNumLeaves(hkcdStaticAabbTree *this)

{
  return (*(int *)(*(long *)(this + 0x10) + 8) + 1) / 2;
}

