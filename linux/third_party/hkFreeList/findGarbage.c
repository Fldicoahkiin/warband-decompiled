// hkFreeList::findGarbage()  Linux 0x11231a0

/* hkFreeList::findGarbage() */

int __thiscall hkFreeList::findGarbage(hkFreeList *this)

{
  undefined8 uVar1;
  undefined8 **ppuVar2;
  undefined8 **ppuVar3;
  int iVar4;
  undefined8 **ppuVar5;
  undefined8 ***pppuVar6;
  undefined8 ***pppuVar7;
  ulong **ppuVar8;
  undefined8 **ppuVar9;
  undefined8 ***pppuVar10;
  undefined8 **local_48 [2];
  undefined8 ***local_38 [5];
  
  iVar4 = 0;
  if (*(Block **)(this + 0x18) != (Block *)0x0) {
    uVar1 = _sortByAllocationAddress(*(Block **)(this + 0x18));
    *(undefined8 *)(this + 0x18) = uVar1;
    _moveTopToFree(this);
    local_48[0] = (undefined8 **)hkAlgorithm::_sortList(*(ListElement **)this);
    local_38[0] = *(undefined8 ****)(this + 0x18);
    *(undefined8 ***)this = local_48[0];
    if (local_38[0] == (undefined8 ***)0x0) {
      local_38[0] = (undefined8 ***)0x0;
    }
    else {
      ppuVar3 = local_48[0];
      pppuVar6 = local_38;
      ppuVar8 = (ulong **)local_48;
      pppuVar7 = local_38[0];
      do {
        ppuVar2 = pppuVar7[2];
        ppuVar5 = (undefined8 **)(*(long *)(this + 8) * (long)pppuVar7[3] + (long)ppuVar2);
        if ((ppuVar2 == ppuVar3) && (ppuVar2 < ppuVar5)) {
          do {
            ppuVar2 = (undefined8 **)((long)ppuVar2 + *(long *)(this + 8));
            ppuVar3 = (undefined8 **)*ppuVar3;
            if (ppuVar5 <= ppuVar2) break;
          } while (ppuVar2 == ppuVar3);
        }
        ppuVar9 = ppuVar8;
        if (ppuVar2 == ppuVar5) {
          iVar4 = iVar4 + 1;
          *pppuVar6 = *pppuVar7;
          *pppuVar7 = *(undefined8 ***)(this + 0x20);
          *(undefined8 ****)(this + 0x20) = pppuVar7;
          pppuVar10 = (undefined8 ***)*pppuVar6;
          *ppuVar8 = (ulong *)ppuVar3;
          pppuVar7 = pppuVar6;
        }
        else {
          for (; ppuVar3 < ppuVar5; ppuVar3 = (undefined8 **)*ppuVar3) {
            if (ppuVar3 == (undefined8 **)0x0) goto LAB_0112325b;
          }
          ppuVar2 = (undefined8 **)*ppuVar8;
          while (ppuVar8 = ppuVar2, ppuVar3 != ppuVar8) {
LAB_0112325b:
            ppuVar9 = ppuVar8;
            ppuVar2 = (undefined8 **)*ppuVar8;
          }
          pppuVar10 = (undefined8 ***)*pppuVar7;
        }
        pppuVar6 = pppuVar7;
        ppuVar8 = ppuVar9;
        pppuVar7 = pppuVar10;
      } while (pppuVar10 != (undefined8 ***)0x0);
    }
    *(undefined8 ***)this = local_48[0];
    *(undefined8 ****)(this + 0x18) = local_38[0];
    *(undefined8 *)(this + 0x10) = 0;
  }
  return iVar4;
}

