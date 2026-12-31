// hkFreeList::getMemoryStatistics(hkMemoryAllocator::MemoryStatistics&) const  Linux 0x1123820

/* hkFreeList::getMemoryStatistics(hkMemoryAllocator::MemoryStatistics&) const */

void __thiscall hkFreeList::getMemoryStatistics(hkFreeList *this,MemoryStatistics *param_1)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  lVar2 = _calculateBlockAllocatedSize(this,*(Block **)(this + 0x18));
  lVar3 = _calculateBlockAllocatedSize(this,*(Block **)(this + 0x20));
  *(long *)param_1 = lVar2 + lVar3;
  lVar2 = *(long *)(this + 0x68);
  lVar3 = *(long *)(this + 0x60);
  lVar4 = lVar2 * *(long *)(this + 8);
  *(long *)(param_1 + 0x18) = lVar4;
  *(long *)(param_1 + 8) = (lVar3 - lVar2) * *(long *)(this + 8);
  uVar1 = *(undefined8 *)(this + 8);
  *(long *)(param_1 + 0x20) = lVar4;
  *(undefined8 *)(param_1 + 0x28) = uVar1;
  return;
}

