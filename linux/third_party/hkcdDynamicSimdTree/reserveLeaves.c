// hkcdDynamicSimdTree::reserveLeaves(int, bool)  Linux 0x1167200

/* hkcdDynamicSimdTree::reserveLeaves(int, bool) */

void __thiscall
hkcdDynamicSimdTree::reserveLeaves(hkcdDynamicSimdTree *this,int param_1,bool param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  
  iVar3 = param_1 + 2;
  uVar1 = *(uint *)(this + 0x14) & 0x3fffffff;
  if ((int)uVar1 < iVar3) {
    if (iVar3 <= (int)(uVar1 * 2)) {
      iVar3 = uVar1 * 2;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 8,iVar3,0x70);
    uVar1 = *(uint *)(this + 0x14) & 0x3fffffff;
  }
  if ((*(uint *)(this + 0x244) & 0x3fffffff) < uVar1) {
    uVar5 = (*(uint *)(this + 0x244) & 0x3fffffff) * 2;
    if (uVar5 <= uVar1) {
      uVar5 = uVar1;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x238,uVar5,4);
  }
  iVar3 = *(int *)(this + 0x250);
  uVar1 = *(uint *)(this + 0x254) & 0x3fffffff;
  if (param_2) {
    if ((int)uVar1 < param_1) {
      iVar6 = param_1;
      if (param_1 <= (int)(uVar1 * 2)) {
        iVar6 = uVar1 * 2;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x248,iVar6,4);
    }
    *(int *)(this + 0x250) = param_1;
  }
  else if ((int)uVar1 < param_1) {
    if (param_1 <= (int)(uVar1 * 2)) {
      param_1 = uVar1 * 2;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x248,param_1,4);
    param_1 = *(int *)(this + 0x250);
  }
  else {
    param_1 = iVar3;
  }
  lVar4 = (long)iVar3 << 2;
  if (iVar3 < param_1) {
    do {
      iVar3 = iVar3 + 1;
      puVar2 = (uint *)(*(long *)(this + 0x248) + lVar4);
      lVar4 = lVar4 + 4;
      *puVar2 = *puVar2 & 0xc0000000;
      *(undefined1 *)((long)puVar2 + 3) = 0;
    } while (iVar3 < *(int *)(this + 0x250));
  }
  return;
}

