// hkFreeList::addToSnapshot(hkMemorySnapshot&, hkEnum<hkMemorySnapshot::StatusBits, signed char>, int)  Linux 0x1123440

/* hkFreeList::addToSnapshot(hkMemorySnapshot&, hkEnum<hkMemorySnapshot::StatusBits, signed char>,
   int) */

undefined8 __thiscall
hkFreeList::addToSnapshot
          (hkFreeList *this,hkMemorySnapshot *param_1,char param_3,undefined4 param_4)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined8 *puVar8;
  long *plVar9;
  long *local_40;
  
  cVar1 = '\x02';
  if (param_3 != '\x01') {
    cVar1 = param_3;
  }
  plVar9 = *(long **)(this + 0x20);
  if (plVar9 != (long *)0x0) {
    lVar4 = *(long *)(this + 8);
    do {
      uVar5 = plVar9[2];
      uVar7 = lVar4 * plVar9[3] + uVar5;
      for (; uVar5 < uVar7; uVar5 = uVar5 + lVar4) {
        hkMemorySnapshot::addItem(param_1,param_4,cVar1,uVar5);
        lVar4 = *(long *)(this + 8);
      }
      plVar9 = (long *)*plVar9;
    } while (plVar9 != (long *)0x0);
  }
  if ((*(Block **)(this + 0x18) != (Block *)0x0) || (*(long *)this != 0)) {
    uVar2 = _sortByAllocationAddress(*(Block **)(this + 0x18));
    *(undefined8 *)(this + 0x18) = uVar2;
    _moveTopToFree(this);
    puVar3 = (undefined8 *)hkAlgorithm::_sortList(*(ListElement **)this);
    local_40 = *(long **)(this + 0x18);
    *(undefined8 **)this = puVar3;
    if (local_40 != (long *)0x0) {
      lVar4 = *(long *)(this + 8);
      do {
        puVar6 = (undefined8 *)local_40[2];
        puVar8 = (undefined8 *)(lVar4 * local_40[3] + (long)puVar6);
        for (; puVar6 < puVar8; puVar6 = (undefined8 *)((long)puVar6 + lVar4)) {
          while (puVar6 == puVar3) {
            hkMemorySnapshot::addItem(param_1,param_4,cVar1,puVar6);
            lVar4 = *(long *)(this + 8);
            puVar3 = (undefined8 *)*puVar6;
            puVar6 = (undefined8 *)((long)puVar6 + lVar4);
            if (puVar8 <= puVar6) goto LAB_01123570;
          }
          hkMemorySnapshot::addItem(param_1,param_4,param_3,puVar6);
          lVar4 = *(long *)(this + 8);
        }
LAB_01123570:
        local_40 = (long *)*local_40;
      } while (local_40 != (long *)0x0);
    }
  }
  return 0;
}

