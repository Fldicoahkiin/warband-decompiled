// hkcdDynamicAabbTree::getLeafData(unsigned int)  Linux 0x11755f0

/* hkcdDynamicAabbTree::getLeafData(unsigned int) */

undefined4 __thiscall hkcdDynamicAabbTree::getLeafData(hkcdDynamicAabbTree *this,uint param_1)

{
  return *(undefined4 *)((ulong)param_1 * 0x30 + **(long **)(this + 0x10) + 0x28);
}

