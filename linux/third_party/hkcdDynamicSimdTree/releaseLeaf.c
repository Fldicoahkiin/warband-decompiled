// hkcdDynamicSimdTree::releaseLeaf(int)  Linux 0x1167400

/* hkcdDynamicSimdTree::releaseLeaf(int) */

void __thiscall hkcdDynamicSimdTree::releaseLeaf(hkcdDynamicSimdTree *this,int param_1)

{
  uint *puVar1;
  uint uVar2;
  
  puVar1 = (uint *)(*(long *)(this + 0x248) + (long)param_1 * 4);
  *puVar1 = *puVar1 & 0xc0000000;
  *(undefined1 *)((long)puVar1 + 3) = 0;
  uVar2 = *(uint *)(this + 0x20);
  if (uVar2 == (*(uint *)(this + 0x24) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x18,4)
    ;
    uVar2 = *(uint *)(this + 0x20);
  }
  *(int *)(*(long *)(this + 0x18) + (long)(int)uVar2 * 4) = param_1;
  *(int *)(this + 0x20) = *(int *)(this + 0x20) + 1;
  return;
}

