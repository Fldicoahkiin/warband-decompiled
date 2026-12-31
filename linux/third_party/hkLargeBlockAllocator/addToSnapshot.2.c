// non-virtual thunk to hkLargeBlockAllocator::addToSnapshot(hkMemorySnapshot&, int)  Linux 0x110df80

/* non-virtual thunk to hkLargeBlockAllocator::addToSnapshot(hkMemorySnapshot&, int) */

void __thiscall
hkLargeBlockAllocator::addToSnapshot
          (hkLargeBlockAllocator *this,hkMemorySnapshot *param_1,int param_2)

{
  addToSnapshot(this + -8,param_1,param_2);
  return;
}

