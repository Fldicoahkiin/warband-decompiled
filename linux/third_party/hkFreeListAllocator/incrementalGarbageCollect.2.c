// non-virtual thunk to hkFreeListAllocator::incrementalGarbageCollect(int)  Linux 0x110a380

/* non-virtual thunk to hkFreeListAllocator::incrementalGarbageCollect(int) */

void __thiscall
hkFreeListAllocator::incrementalGarbageCollect(hkFreeListAllocator *this,int param_1)

{
  incrementalGarbageCollect(this + -8,param_1);
  return;
}

