// hkLargeBlockAllocator::_findLargestTreeBlockSize(hkLargeBlockAllocator::MemTreeChunk*, unsigned long) const  Linux 0x110e960

/* hkLargeBlockAllocator::_findLargestTreeBlockSize(hkLargeBlockAllocator::MemTreeChunk*, unsigned
   long) const */

void __thiscall
hkLargeBlockAllocator::_findLargestTreeBlockSize
          (hkLargeBlockAllocator *this,MemTreeChunk *param_1,ulong param_2)

{
  MemTreeChunk *pMVar1;
  
  if (param_1 == (MemTreeChunk *)0x0) {
    return;
  }
  while( true ) {
    if (param_2 < (*(ulong *)(param_1 + 8) & 0xfffffffffffffffc)) {
      param_2 = *(ulong *)(param_1 + 8) & 0xfffffffffffffffc;
    }
    pMVar1 = *(MemTreeChunk **)(param_1 + 0x28);
    if ((pMVar1 == (MemTreeChunk *)0x0) &&
       (pMVar1 = *(MemTreeChunk **)(param_1 + 0x20), pMVar1 == (MemTreeChunk *)0x0)) break;
    param_1 = pMVar1;
  }
  return;
}

