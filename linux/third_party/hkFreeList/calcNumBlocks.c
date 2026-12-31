// hkFreeList::calcNumBlocks(hkFreeList::Block const*)  Linux 0x1122d90

/* hkFreeList::calcNumBlocks(hkFreeList::Block const*) */

int hkFreeList::calcNumBlocks(Block *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_1 == (Block *)0x0) {
    return 0;
  }
  do {
    param_1 = *(Block **)param_1;
    iVar1 = iVar1 + 1;
  } while (param_1 != (Block *)0x0);
  return iVar1;
}

