// hkFreeList::_checkFreeBlocks()  Linux 0x11230d0

/* hkFreeList::_checkFreeBlocks() */

undefined8 __thiscall hkFreeList::_checkFreeBlocks(hkFreeList *this)

{
  long *plVar1;
  ulong *puVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  ulong *puVar6;
  ulong *puVar7;
  
  lVar4 = _calcNumFreeElements(this);
  if ((lVar4 == *(long *)(this + 0x68)) &&
     (lVar4 = _calcTotalNumElements(this), lVar4 == *(long *)(this + 0x60))) {
    puVar7 = *(ulong **)this;
    if (puVar7 == (ulong *)0x0) {
      return 1;
    }
    if ((((ulong)puVar7 & *(long *)(this + 0x30) - 1U) == 0) &&
       (plVar1 = *(long **)(this + 0x18), plVar1 != (long *)0x0)) {
      puVar2 = (ulong *)plVar1[2];
      uVar3 = *(ulong *)(this + 8);
      do {
        if (((ulong *)(uVar3 * plVar1[3] + (long)puVar2) <= puVar7) ||
           (puVar6 = puVar2, puVar7 < puVar2)) {
          plVar5 = plVar1;
          do {
            plVar5 = (long *)*plVar5;
            if (plVar5 == (long *)0x0) {
              return 0;
            }
            puVar6 = (ulong *)plVar5[2];
          } while (((ulong *)(uVar3 * plVar5[3] + (long)puVar6) <= puVar7) || (puVar7 < puVar6));
        }
        if ((ulong)((long)puVar7 - (long)puVar6) % uVar3 != 0) {
          return 0;
        }
        puVar7 = (ulong *)*puVar7;
        if (puVar7 == (ulong *)0x0) {
          return 1;
        }
      } while (((ulong)puVar7 & *(long *)(this + 0x30) - 1U) == 0);
    }
  }
  return 0;
}

