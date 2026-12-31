// hkMallocAllocator::getMemoryStatistics(hkMemoryAllocator::MemoryStatistics&) const  Linux 0x10f8250

/* hkMallocAllocator::getMemoryStatistics(hkMemoryAllocator::MemoryStatistics&) const */

void __thiscall
hkMallocAllocator::getMemoryStatistics(hkMallocAllocator *this,MemoryStatistics *param_1)

{
  *(ulong *)param_1 = (ulong)*(uint *)(this + 0xc);
  *(ulong *)(param_1 + 0x10) = (ulong)*(uint *)(this + 0x10);
  return;
}

