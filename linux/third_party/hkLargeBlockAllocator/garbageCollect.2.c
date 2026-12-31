// non-virtual thunk to hkLargeBlockAllocator::garbageCollect()  Linux 0x110ed60

/* non-virtual thunk to hkLargeBlockAllocator::garbageCollect() */

void __thiscall hkLargeBlockAllocator::garbageCollect(hkLargeBlockAllocator *this)

{
  garbageCollect(this + -8);
  return;
}

