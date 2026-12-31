// hkMallocAllocator::resetPeakMemoryStatistics()  Linux 0x10f8260

/* hkMallocAllocator::resetPeakMemoryStatistics() */

void __thiscall hkMallocAllocator::resetPeakMemoryStatistics(hkMallocAllocator *this)

{
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(this + 0xc);
  return;
}

