// hkLargeBlockAllocator::_checkFreeChunk(hkLargeBlockAllocator::MemChunk*)  Linux 0x110f460

/* hkLargeBlockAllocator::_checkFreeChunk(hkLargeBlockAllocator::MemChunk*) */

uint __thiscall
hkLargeBlockAllocator::_checkFreeChunk(hkLargeBlockAllocator *this,MemChunk *param_1)

{
  ulong uVar1;
  
  if ((((((ulong)param_1 & 0xf) == 0) && (uVar1 = *(ulong *)(param_1 + 8), (uVar1 & 2) == 0)) &&
      (*(MemChunk **)(this + 0x20) <= param_1)) &&
     (((*(ulong *)(param_1 + (uVar1 & 0xfffffffffffffffc) + 8) & 1) == 0 &&
      ((*(ulong *)(param_1 + (uVar1 & 0xfffffffffffffffc) + 8) & 2) != 0)))) {
    return (uint)uVar1 & 1;
  }
  return 0;
}

