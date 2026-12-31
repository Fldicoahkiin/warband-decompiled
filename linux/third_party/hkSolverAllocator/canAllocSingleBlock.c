// hkSolverAllocator::canAllocSingleBlock(int)  Linux 0x11206e0

/* hkSolverAllocator::canAllocSingleBlock(int) */

undefined8 __thiscall hkSolverAllocator::canAllocSingleBlock(hkSolverAllocator *this,int param_1)

{
  return CONCAT71((int7)((ulong)(*(long *)(this + 0x10) - *(long *)(this + 8)) >> 8),
                  param_1 <= (int)(*(long *)(this + 0x10) - *(long *)(this + 8)));
}

