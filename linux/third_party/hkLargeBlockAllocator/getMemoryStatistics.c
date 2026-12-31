// hkLargeBlockAllocator::getMemoryStatistics(hkMemoryAllocator::MemoryStatistics&) const  Linux 0x110f3a0

/* hkLargeBlockAllocator::getMemoryStatistics(hkMemoryAllocator::MemoryStatistics&) const */

void __thiscall
hkLargeBlockAllocator::getMemoryStatistics(hkLargeBlockAllocator *this,MemoryStatistics *param_1)

{
  long lVar1;
  undefined8 uVar2;
  
  lVar1 = calculateMemoryUsedByThisAllocator(this);
  *(long *)param_1 = lVar1;
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(this + 0x1a8);
  *(long *)(param_1 + 0x18) = lVar1 - *(long *)(this + 0x1a8);
  uVar2 = findLargestBlockSize(this);
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = uVar2;
  return;
}

