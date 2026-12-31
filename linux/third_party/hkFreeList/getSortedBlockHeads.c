// hkFreeList::_getSortedBlockHeads(hkFreeList::Block const**, int)  Linux 0x11238a0

/* hkFreeList::_getSortedBlockHeads(hkFreeList::Block const**, int) */

uint hkFreeList::_getSortedBlockHeads(Block **param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  Block *pBVar4;
  Block *pBVar5;
  undefined4 in_register_00000034;
  
  pBVar4 = (Block *)hkAlgorithm::_sortList((ListElement *)param_1[3]);
  param_1[3] = pBVar4;
  pBVar5 = (Block *)hkAlgorithm::_sortList((ListElement *)param_1[4]);
  param_1[4] = pBVar5;
  pBVar4 = param_1[3];
  if (pBVar4 != (Block *)0x0) {
    *(long *)CONCAT44(in_register_00000034,param_2) = (long)pBVar4;
    pBVar5 = param_1[4];
  }
  bVar1 = pBVar4 != (Block *)0x0;
  uVar3 = (uint)bVar1;
  if (pBVar5 != (Block *)0x0) {
    uVar2 = (uint)bVar1;
    uVar3 = uVar2 + 1;
    ((long *)CONCAT44(in_register_00000034,param_2))[(int)uVar2] = (long)pBVar5;
  }
  return uVar3;
}

