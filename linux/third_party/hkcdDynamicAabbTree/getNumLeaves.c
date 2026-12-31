// hkcdDynamicAabbTree::getNumLeaves() const  Linux 0x1175630

/* hkcdDynamicAabbTree::getNumLeaves() const */

int __thiscall hkcdDynamicAabbTree::getNumLeaves(hkcdDynamicAabbTree *this)

{
  return (*(int *)(*(long *)(this + 0x10) + 8) + 1) / 2;
}

