// non-virtual thunk to hkFreeListAllocator::addToSnapshot(hkMemorySnapshot&, int)  Linux 0x110a520

/* non-virtual thunk to hkFreeListAllocator::addToSnapshot(hkMemorySnapshot&, int) */

void __thiscall
hkFreeListAllocator::addToSnapshot(hkFreeListAllocator *this,hkMemorySnapshot *param_1,int param_2)

{
  addToSnapshot(this + -8,param_1,param_2);
  return;
}

