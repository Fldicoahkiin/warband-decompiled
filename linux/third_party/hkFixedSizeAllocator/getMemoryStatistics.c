// hkFixedSizeAllocator::getMemoryStatistics(hkMemoryAllocator::MemoryStatistics&) const  Linux 0x11228f0

/* hkFixedSizeAllocator::getMemoryStatistics(hkMemoryAllocator::MemoryStatistics&) const */

void __thiscall
hkFixedSizeAllocator::getMemoryStatistics(hkFixedSizeAllocator *this,MemoryStatistics *param_1)

{
  hkFreeList::getMemoryStatistics((hkFreeList *)(this + 8),param_1);
  return;
}

