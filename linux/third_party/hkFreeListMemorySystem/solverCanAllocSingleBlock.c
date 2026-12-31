// hkFreeListMemorySystem::solverCanAllocSingleBlock(int)  Linux 0x110c3c0

/* hkFreeListMemorySystem::solverCanAllocSingleBlock(int) */

void __thiscall
hkFreeListMemorySystem::solverCanAllocSingleBlock(hkFreeListMemorySystem *this,int param_1)

{
  hkSolverAllocator::canAllocSingleBlock((hkSolverAllocator *)(this + 0x120),param_1);
  return;
}

