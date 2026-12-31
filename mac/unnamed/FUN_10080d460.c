// FUN_10080d460  macOS 0x10080d460

undefined8 FUN_10080d460(long *param_1)

{
  ulong uVar1;
  long *plVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  bool bVar10;
  
  plVar9 = (long *)*param_1;
  lVar5 = 0;
  if (plVar9 != (long *)0x0) {
    plVar2 = plVar9;
    do {
      lVar5 = lVar5 + 1;
      plVar2 = (long *)*plVar2;
    } while (plVar2 != (long *)0x0);
  }
  uVar1 = param_1[1];
  plVar2 = (long *)param_1[4];
  lVar5 = (ulong)(param_1[9] - param_1[8]) / uVar1 + lVar5;
  if (plVar2 != (long *)0x0) {
    plVar6 = plVar2;
    do {
      lVar5 = lVar5 + plVar6[3];
      plVar6 = (long *)*plVar6;
    } while (plVar6 != (long *)0x0);
  }
  if (lVar5 == param_1[0xd]) {
    plVar6 = (long *)param_1[3];
    lVar5 = 0;
    if (plVar6 != (long *)0x0) {
      plVar7 = plVar6;
      do {
        lVar5 = lVar5 + plVar7[3];
        plVar7 = (long *)*plVar7;
      } while (plVar7 != (long *)0x0);
    }
    lVar8 = 0;
    for (; plVar2 != (long *)0x0; plVar2 = (long *)*plVar2) {
      lVar8 = lVar8 + plVar2[3];
    }
    bVar10 = lVar8 + lVar5 == param_1[0xc];
    uVar3 = CONCAT71((int7)((ulong)lVar5 >> 8),bVar10);
    if ((bVar10) && (plVar9 != (long *)0x0)) {
      do {
        if (((ulong)plVar9 & param_1[6] - 1U) != 0) {
          return 0;
        }
        plVar2 = plVar6;
        if (plVar6 == (long *)0x0) {
          return 0;
        }
        while( true ) {
          plVar7 = (long *)plVar2[2];
          uVar4 = (long)plVar9 - (long)plVar7;
          if ((plVar7 <= plVar9) && (plVar9 < (long *)((long)plVar7 + plVar2[3] * uVar1))) break;
          plVar2 = (long *)*plVar2;
          if (plVar2 == (long *)0x0) goto LAB_10080d55c;
        }
        if (uVar4 % uVar1 != 0) goto LAB_10080d55c;
        plVar9 = (long *)*plVar9;
        uVar3 = CONCAT71((int7)(uVar4 / uVar1 >> 8),1);
      } while (plVar9 != (long *)0x0);
    }
  }
  else {
LAB_10080d55c:
    uVar3 = 0;
  }
  return uVar3;
}

