// FUN_10073d920  macOS 0x10073d920

void FUN_10073d920(long *param_1,undefined8 param_2,long *param_3)

{
  uint uVar1;
  uint uVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  char cVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  long lVar14;
  
  uVar1 = *(uint *)(param_1 + 1);
  uVar2 = *(uint *)(param_3 + 1);
  iVar12 = uVar1 - uVar2;
  uVar11 = uVar2;
  if (iVar12 == 0 || (int)uVar1 < (int)uVar2) {
    uVar11 = uVar1;
  }
  uVar8 = *(uint *)((long)param_1 + 0xc) & 0x3fffffff;
  if ((int)uVar8 < (int)uVar2) {
    uVar8 = uVar8 * 2;
    if ((int)uVar8 < (int)uVar2) {
      uVar8 = uVar2;
    }
    FUN_1007fb270(param_2,param_1,uVar8,0x18);
  }
  lVar14 = *param_1;
  if (0 < iVar12) {
    lVar9 = (long)iVar12;
    do {
      lVar10 = lVar9 + -1 + (long)(int)uVar2;
      plVar3 = *(long **)(lVar14 + lVar10 * 0x18);
      if ((plVar3 != (long *)0x0) && (0xffff < *(uint *)(plVar3 + 1))) {
        do {
          uVar8 = *(uint *)(plVar3 + 1);
          uVar13 = uVar8 + 0xffff & 0xffff;
          cVar6 = _OSAtomicCompareAndSwap32(uVar8,uVar8 & 0xffff0000 | uVar13,plVar3 + 1);
        } while (cVar6 == '\0');
        if (uVar13 == 0) {
          (**(code **)(*plVar3 + 0x20))(plVar3);
        }
      }
      lVar9 = lVar9 + -1;
      *(undefined8 *)(lVar14 + lVar10 * 0x18) = 0;
    } while (0 < (int)lVar9);
    lVar14 = *param_1;
  }
  lVar9 = *param_3;
  if (0 < (int)uVar11) {
    uVar8 = ~uVar2;
    if ((int)~uVar2 <= (int)~uVar1) {
      uVar8 = ~uVar1;
    }
    lVar10 = 0;
    do {
      lVar4 = *(long *)(lVar9 + lVar10 * 0x18);
      if ((lVar4 != 0) && (0xffff < *(uint *)(lVar4 + 8))) {
        do {
          uVar1 = *(uint *)(lVar4 + 8);
          cVar6 = _OSAtomicCompareAndSwap32
                            (uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,(uint *)(lVar4 + 8));
        } while (cVar6 == '\0');
      }
      plVar3 = *(long **)(lVar14 + lVar10 * 0x18);
      if ((plVar3 != (long *)0x0) && (0xffff < *(uint *)(plVar3 + 1))) {
        do {
          uVar1 = *(uint *)(plVar3 + 1);
          uVar13 = uVar1 + 0xffff & 0xffff;
          cVar6 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar13,plVar3 + 1);
        } while (cVar6 == '\0');
        if (uVar13 == 0) {
          (**(code **)(*plVar3 + 0x20))(plVar3);
        }
      }
      *(undefined8 *)(lVar14 + lVar10 * 0x18) = *(undefined8 *)(lVar9 + lVar10 * 0x18);
      lVar4 = lVar10 * 0x18;
      *(undefined1 *)(lVar14 + 0x10 + lVar4) = *(undefined1 *)(lVar9 + 0x10 + lVar4);
      *(undefined8 *)(lVar14 + 8 + lVar4) = *(undefined8 *)(lVar9 + 8 + lVar4);
      lVar10 = lVar10 + 1;
    } while ((uint)lVar10 != ~uVar8);
    lVar14 = *param_1;
    lVar9 = *param_3;
  }
  lVar10 = 0;
  if (0 < (int)(uVar2 - uVar11)) {
    do {
      lVar4 = lVar10 + (int)uVar11;
      lVar5 = *(long *)(lVar9 + lVar4 * 0x18);
      lVar7 = 0;
      if (lVar5 != 0) {
        if (*(uint *)(lVar5 + 8) < 0x10000) {
          lVar7 = lVar5;
        }
        else {
          do {
            uVar1 = *(uint *)(lVar5 + 8);
            cVar6 = _OSAtomicCompareAndSwap32
                              (uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,(uint *)(lVar5 + 8));
          } while (cVar6 == '\0');
          lVar7 = *(long *)(lVar9 + lVar4 * 0x18);
        }
      }
      lVar4 = lVar4 * 0x18;
      *(long *)(lVar14 + lVar4) = lVar7;
      *(undefined1 *)(lVar14 + 0x10 + lVar4) = *(undefined1 *)(lVar9 + 0x10 + lVar4);
      *(undefined8 *)(lVar14 + 8 + lVar4) = *(undefined8 *)(lVar9 + 8 + lVar4);
      lVar10 = lVar10 + 1;
    } while ((int)lVar10 != uVar2 - uVar11);
  }
  *(uint *)(param_1 + 1) = uVar2;
  return;
}

