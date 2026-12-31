// hkSolverAllocator::resetPeakMemoryStatistics()  Linux 0x111fd40

/* hkSolverAllocator::resetPeakMemoryStatistics() */

void __thiscall hkSolverAllocator::resetPeakMemoryStatistics(hkSolverAllocator *this)

{
  *(long *)(this + 0x28) = *(long *)(this + 0x18) - *(long *)(this + 8);
  return;
}

