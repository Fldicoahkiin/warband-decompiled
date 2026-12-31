// hkLifoAllocator::popNonLifoFrees()  Linux 0x10f7cc0

/* hkLifoAllocator::popNonLifoFrees() */

void __thiscall hkLifoAllocator::popNonLifoFrees(hkLifoAllocator *this)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  uint uVar6;
  long lVar7;
  ulong uVar8;
  
  plVar1 = *(long **)(this + 8);
  lVar4 = *(long *)(this + 0x18);
  uVar6 = (int)plVar1[1] - 1;
  if (-1 < (int)uVar6) {
    lVar7 = (long)(int)uVar6;
    lVar3 = lVar7 * 0x18;
    plVar2 = (long *)(*plVar1 + lVar3);
    if (lVar4 == plVar2[1]) {
      uVar8 = (ulong)uVar6;
      while( true ) {
        lVar3 = lVar3 + -0x18;
        lVar4 = *plVar2;
        *(uint *)(plVar1 + 1) = uVar6;
        plVar1 = *(long **)(this + 8);
        if ((lVar3 == (lVar7 - uVar8) * 0x18 + -0x18) ||
           (plVar2 = (long *)(*plVar1 + lVar3), plVar2[1] != lVar4)) break;
        uVar6 = (int)plVar1[1] - 1;
      }
    }
  }
  while ((lVar3 = (long)(int)plVar1[3], 1 < (int)plVar1[3] &&
         ((lVar7 = *(long *)(plVar1[2] + -8 + lVar3 * 8), lVar7 == lVar4 ||
          ((ulong)(long)*(int *)(this + 0x10) < (ulong)(lVar4 - lVar7)))))) {
    if (*(long *)(this + 0x30) != 0) {
      (**(code **)(**(long **)(this + 0x38) + 0x18))
                (*(long **)(this + 0x38),*(long *)(this + 0x30),*(undefined4 *)(this + 0x10));
      *(int *)(*(long *)(this + 8) + 0x20) = *(int *)(*(long *)(this + 8) + 0x20) + -1;
      plVar1 = *(long **)(this + 8);
      lVar3 = (long)(int)plVar1[3];
    }
    *(undefined8 *)(this + 0x30) = *(undefined8 *)(plVar1[2] + -8 + lVar3 * 8);
    *(int *)(plVar1 + 3) = (int)plVar1[3] + -1;
    plVar1 = *(long **)(this + 8);
  }
  *(long *)(this + 0x18) = lVar4;
  lVar4 = 0;
  if ((int)plVar1[3] != 0) {
    lVar4 = (long)*(int *)(this + 0x10) + *(long *)(plVar1[2] + -8 + (long)(int)plVar1[3] * 8);
  }
  *(long *)(this + 0x20) = lVar4;
  uVar5 = 0;
  if ((int)plVar1[1] != 0) {
    uVar5 = *(undefined8 *)(*plVar1 + ((long)(int)plVar1[1] * 3 + -3) * 8 + 8);
  }
  *(undefined8 *)(this + 0x28) = uVar5;
  return;
}

