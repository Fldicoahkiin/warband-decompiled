// hkSolverAllocator::getMemoryStatistics(hkMemoryAllocator::MemoryStatistics&) const  Linux 0x111fd10

/* hkSolverAllocator::getMemoryStatistics(hkMemoryAllocator::MemoryStatistics&) const */

void __thiscall
hkSolverAllocator::getMemoryStatistics(hkSolverAllocator *this,MemoryStatistics *param_1)

{
  *(long *)param_1 = *(long *)(this + 0x10) - *(long *)(this + 8);
  *(long *)(param_1 + 0x18) = *(long *)(this + 0x10) - *(long *)(this + 0x18);
  *(long *)(param_1 + 8) = *(long *)(this + 0x18) - *(long *)(this + 8);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(this + 0x28);
  return;
}

