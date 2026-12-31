// hkFreeList::freeAllFreeBlocks()  Linux 0x11235a0

/* hkFreeList::freeAllFreeBlocks() */

void __thiscall hkFreeList::freeAllFreeBlocks(hkFreeList *this)

{
  _freeBlocks(this,*(Block **)(this + 0x20));
  *(undefined8 *)(this + 0x20) = 0;
  return;
}

