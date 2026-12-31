// non-virtual thunk to hkFreeListAllocator::garbageCollect()  Linux 0x110abf0

/* non-virtual thunk to hkFreeListAllocator::garbageCollect() */

void __thiscall hkFreeListAllocator::garbageCollect(hkFreeListAllocator *this)

{
  garbageCollect(this + -8);
  return;
}

