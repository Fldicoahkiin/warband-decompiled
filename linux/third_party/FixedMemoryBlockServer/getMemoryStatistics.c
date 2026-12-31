// hkLargeBlockAllocator::FixedMemoryBlockServer::getMemoryStatistics(hkMemoryAllocator::MemoryStatistics&) const  Linux 0x110dd10

/* hkLargeBlockAllocator::FixedMemoryBlockServer::getMemoryStatistics(hkMemoryAllocator::MemoryStatistics&)
   const */

void __thiscall
hkLargeBlockAllocator::FixedMemoryBlockServer::getMemoryStatistics
          (FixedMemoryBlockServer *this,MemoryStatistics *param_1)

{
  long lVar1;
  
  lVar1 = (long)((int)*(undefined8 *)(this + 0x20) - (int)*(undefined8 *)(this + 8));
  *(long *)param_1 = lVar1;
  *(long *)(param_1 + 8) = lVar1;
  *(long *)(param_1 + 0x10) = lVar1;
  lVar1 = (long)((int)*(undefined8 *)(this + 0x10) - (int)*(undefined8 *)(this + 0x20));
  *(long *)(param_1 + 0x18) = lVar1;
  *(long *)(param_1 + 0x20) = lVar1;
  *(long *)(param_1 + 0x28) =
       (long)((int)*(undefined8 *)(this + 0x10) - (int)*(undefined8 *)(this + 8));
  return;
}

