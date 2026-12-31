// hkRecallAllocator::resetPeakMemoryStatistics()  Linux 0x111ef00

/* hkRecallAllocator::resetPeakMemoryStatistics() */

void __thiscall hkRecallAllocator::resetPeakMemoryStatistics(hkRecallAllocator *this)

{
  *(undefined8 *)(this + 0x50) = *(undefined8 *)(this + 0x48);
  return;
}

