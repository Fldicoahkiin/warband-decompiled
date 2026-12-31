// hkFreeListAllocator::_deleteFreeList(hkFreeList*)  Linux 0x110b2b0

/* hkFreeListAllocator::_deleteFreeList(hkFreeList*) */

void __thiscall hkFreeListAllocator::_deleteFreeList(hkFreeListAllocator *this,hkFreeList *param_1)

{
  hkFreeList::freeAllMemory(param_1);
  if (*(hkFreeList **)(this + 0x370) == param_1 + 0x70) {
    *(hkFreeList **)(this + 0x370) = param_1;
    return;
  }
  return;
}

