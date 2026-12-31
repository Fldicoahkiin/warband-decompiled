// hkFreeList::_calcTotalNumElements(hkFreeList::Block*)  Linux 0x1122fc0

/* hkFreeList::_calcTotalNumElements(hkFreeList::Block*) */

long hkFreeList::_calcTotalNumElements(Block *param_1)

{
  long lVar1;
  
  lVar1 = 0;
  if (param_1 == (Block *)0x0) {
    return 0;
  }
  do {
    lVar1 = lVar1 + *(long *)(param_1 + 0x18);
    param_1 = *(Block **)param_1;
  } while (param_1 != (Block *)0x0);
  return lVar1;
}

