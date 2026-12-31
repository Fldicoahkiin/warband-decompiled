// hkFreeList::freeAllMemory()  Linux 0x1122e50

/* hkFreeList::freeAllMemory() */

void __thiscall hkFreeList::freeAllMemory(hkFreeList *this)

{
  _freeBlocks(this,*(Block **)(this + 0x18));
  *(undefined8 *)(this + 0x18) = 0;
  _freeBlocks(this,*(Block **)(this + 0x20));
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  return;
}

