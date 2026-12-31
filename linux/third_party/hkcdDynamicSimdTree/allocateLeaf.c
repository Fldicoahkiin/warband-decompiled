// hkcdDynamicSimdTree::allocateLeaf()  Linux 0x1167360

/* hkcdDynamicSimdTree::allocateLeaf() */

void __thiscall hkcdDynamicSimdTree::allocateLeaf(hkcdDynamicSimdTree *this)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  iVar2 = *(int *)(this + 0x20);
  if (iVar2 == 0) {
    uVar3 = *(uint *)(this + 0x250);
    uVar4 = uVar3;
    if (uVar3 == (*(uint *)(this + 0x254) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x248,4);
      uVar4 = *(uint *)(this + 0x250);
    }
    *(uint *)(this + 0x250) = uVar4 + 1;
  }
  else {
    uVar3 = *(uint *)(*(long *)(this + 0x18) + -4 + (long)iVar2 * 4);
    *(int *)(this + 0x20) = iVar2 + -1;
  }
  puVar1 = (uint *)(*(long *)(this + 0x248) + (long)(int)uVar3 * 4);
  *puVar1 = *puVar1 & 0xc0000000;
  *(undefined1 *)((long)puVar1 + 3) = 0;
  return;
}

