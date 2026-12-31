// _sortByAllocationAddress(hkFreeList::Block*)  Linux 0x1122ae0

/* _sortByAllocationAddress(hkFreeList::Block*) */

Block * _sortByAllocationAddress(Block *param_1)

{
  int iVar1;
  Block *pBVar2;
  Block *pBVar3;
  Block *pBVar4;
  Block *pBVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  Block *local_28 [5];
  
  if (param_1 != (Block *)0x0) {
    pBVar3 = (Block *)local_28;
    iVar7 = 1;
    iVar8 = 0;
    local_28[0] = (Block *)0x0;
LAB_01122b00:
    do {
      iVar8 = iVar8 + 1;
      iVar1 = 0;
      pBVar4 = param_1;
      do {
        pBVar4 = *(Block **)pBVar4;
        iVar1 = iVar1 + 1;
        bVar9 = pBVar4 != (Block *)0x0;
        if (iVar7 <= iVar1) break;
      } while (bVar9);
      iVar6 = iVar7;
      if (pBVar4 != (Block *)0x0) {
        pBVar2 = pBVar3;
        while( true ) {
          if (*(ulong *)(pBVar4 + 8) < *(ulong *)(param_1 + 8)) {
            iVar6 = iVar6 + -1;
            pBVar5 = *(Block **)pBVar4;
            pBVar3 = pBVar4;
          }
          else {
            iVar1 = iVar1 + -1;
            pBVar3 = param_1;
            pBVar5 = pBVar4;
            param_1 = *(Block **)param_1;
          }
          *(Block **)pBVar2 = pBVar3;
          if ((iVar6 < 1) || (iVar1 < 1)) {
            bVar9 = pBVar5 != (Block *)0x0 && 0 < iVar6;
            if (iVar1 != 0) goto LAB_01122c14;
            goto LAB_01122b7b;
          }
          if (pBVar5 == (Block *)0x0) break;
          pBVar2 = pBVar3;
          pBVar4 = pBVar5;
        }
        bVar9 = false;
      }
      pBVar5 = (Block *)0x0;
LAB_01122c14:
      pBVar4 = pBVar3;
      while( true ) {
        pBVar3 = param_1;
        *(Block **)pBVar4 = pBVar3;
        iVar1 = iVar1 + -1;
        if (iVar1 == 0) break;
        param_1 = *(Block **)pBVar3;
        pBVar4 = pBVar3;
      }
LAB_01122b7b:
      pBVar4 = local_28[0];
      pBVar2 = pBVar3;
      if (bVar9) {
        do {
          pBVar3 = pBVar5;
          iVar6 = iVar6 + -1;
          *(Block **)pBVar2 = pBVar3;
          pBVar5 = *(Block **)pBVar3;
          pBVar2 = pBVar3;
        } while (pBVar5 != (Block *)0x0 && 0 < iVar6);
      }
      param_1 = pBVar5;
    } while (pBVar5 != (Block *)0x0);
    *(undefined8 *)pBVar3 = 0;
    if (iVar8 == 1) {
      return local_28[0];
    }
    iVar7 = iVar7 * 2;
    local_28[0] = (Block *)0x0;
    if (pBVar4 != (Block *)0x0) {
      pBVar3 = (Block *)local_28;
      iVar8 = 0;
      param_1 = pBVar4;
      goto LAB_01122b00;
    }
  }
  return (Block *)0x0;
}

