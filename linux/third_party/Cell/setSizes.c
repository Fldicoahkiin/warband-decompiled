// hkcdNewCellsCollection::Cell::setSizes(unsigned int, unsigned int, unsigned int)  Linux 0x1162b30

/* hkcdNewCellsCollection::Cell::setSizes(unsigned int, unsigned int, unsigned int) */

void __thiscall
hkcdNewCellsCollection::Cell::setSizes(Cell *this,uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  
  if ((int)(*(uint *)(this + 0x14) & 0x3fffffff) < (int)param_1) {
    uVar2 = (*(uint *)(this + 0x14) & 0x3fffffff) * 2;
    uVar1 = param_1;
    if ((int)param_1 <= (int)uVar2) {
      uVar1 = uVar2;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 8,uVar1,4);
  }
  *(uint *)(this + 0x10) = param_1;
  if ((int)(*(uint *)(this + 0x24) & 0x3fffffff) < (int)param_2) {
    uVar2 = (*(uint *)(this + 0x24) & 0x3fffffff) * 2;
    uVar1 = param_2;
    if ((int)param_2 <= (int)uVar2) {
      uVar1 = uVar2;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x18,uVar1,4);
  }
  *(uint *)(this + 0x20) = param_2;
  if ((int)(*(uint *)(this + 0x34) & 0x3fffffff) < (int)param_3) {
    uVar2 = (*(uint *)(this + 0x34) & 0x3fffffff) * 2;
    if ((int)uVar2 <= (int)param_3) {
      uVar2 = param_3;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x28,uVar2,4);
  }
  *(uint *)(this + 0x30) = param_3;
  return;
}

