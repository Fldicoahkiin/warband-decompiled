// FUN_100a55674  macOS 0x100a55674

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100a55674(void)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  void *pvVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  
  if (DAT_10384c000 != (long *)0x0) {
    (**(code **)(*DAT_10384c000 + 8))();
    DAT_10384c000 = (long *)0x0;
  }
  if (DAT_10384c008 != (long *)0x0) {
    (**(code **)(*DAT_10384c008 + 8))();
    DAT_10384c008 = (long *)0x0;
  }
  DAT_10384c164 = 0;
  for (plVar5 = DAT_10384ba48; plVar4 = DAT_10384ba68, plVar5 < DAT_10384ba50; plVar5 = plVar5 + 1)
  {
    pvVar7 = (void *)*plVar5;
    if (0 < *(int *)((long)pvVar7 + 0xc0)) {
      lVar10 = (long)pvVar7 + 0x48;
      lVar8 = 0;
      do {
        FUN_10090b2e4(lVar10);
        lVar8 = lVar8 + 1;
        lVar10 = lVar10 + 0x18;
      } while (lVar8 < *(int *)((long)pvVar7 + 0xc0));
      pvVar7 = (void *)*plVar5;
    }
    if (pvVar7 != (void *)0x0) {
      FUN_10090b22e(pvVar7);
      operator_delete(pvVar7);
    }
  }
  for (plVar5 = DAT_10384ba60; plVar5 < plVar4; plVar5 = plVar5 + 1) {
    *(undefined8 *)(*plVar5 + 0x150) = 0;
  }
  FUN_100a55626(&DAT_10384bf70);
  DAT_10384ba50 = DAT_10384ba48;
  DAT_10384ba68 = DAT_10384ba60;
  DAT_10384ba80 = DAT_10384ba78;
  DAT_10384be90 = 1;
  ___bzero(&DAT_10384ba90,0x400);
  DAT_10384bea0 = DAT_10384be98;
  DAT_10384beb8 = DAT_10384beb0;
  DAT_10384bed0 = DAT_10384bec8;
  DAT_10384bee8 = DAT_10384bee0;
  DAT_10384bf00 = DAT_10384bef8;
  DAT_10384bf18 = DAT_10384bf10;
  DAT_10384bf30 = DAT_10384bf28;
  DAT_10384bf48 = DAT_10384bf40;
  DAT_10384bf60 = DAT_10384bf58;
  FUN_100a55626(&DAT_10384bf70);
  DAT_10384bf90 = DAT_10384bf88;
  if (DAT_10384c1a0 == DAT_10384c198) {
    lVar10 = DAT_10384c1a0;
  }
  else {
    uVar9 = 0;
    lVar10 = DAT_10384c198;
    lVar8 = DAT_10384c1a0;
    do {
      lVar3 = *(long *)(lVar10 + uVar9 * 8);
      pvVar7 = *(void **)(lVar3 + 0xa0);
      if (pvVar7 != (void *)0x0) {
        operator_delete__(pvVar7);
        *(undefined8 *)(lVar3 + 0xa0) = 0;
        lVar10 = DAT_10384c198;
        lVar8 = DAT_10384c1a0;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < (ulong)(lVar8 - lVar10 >> 3));
  }
  lVar6 = DAT_10384c1b8;
  lVar8 = DAT_10384ba30;
  lVar3 = DAT_10384ba38;
  DAT_10384c1a0 = lVar10;
  if (DAT_10384c1b8 != DAT_10384c1b0) {
    uVar9 = 0;
    lVar6 = DAT_10384c1b0;
    lVar10 = DAT_10384c1b8;
    do {
      lVar8 = *(long *)(lVar6 + uVar9 * 8);
      pvVar7 = *(void **)(lVar8 + 0xa0);
      if (pvVar7 != (void *)0x0) {
        operator_delete__(pvVar7);
        *(undefined8 *)(lVar8 + 0xa0) = 0;
        lVar6 = DAT_10384c1b0;
        lVar10 = DAT_10384c1b8;
      }
      uVar9 = uVar9 + 1;
      lVar8 = DAT_10384ba30;
      lVar3 = DAT_10384ba38;
    } while (uVar9 < (ulong)(lVar10 - lVar6 >> 3));
  }
  while (DAT_10384c1b8 = lVar6, lVar10 = DAT_10384ba30, lVar3 != DAT_10384ba30) {
    puVar1 = (undefined8 *)(lVar3 + -0x90);
    lVar2 = lVar3 + -0x98;
    pvVar7 = (void *)(lVar3 + -0x80);
    lVar6 = DAT_10384c1b8;
    lVar3 = lVar2;
    DAT_10384ba30 = lVar10;
    if (pvVar7 != (void *)*puVar1) {
      DAT_10384ba30 = lVar8;
      _free((void *)*puVar1);
      lVar6 = DAT_10384c1b8;
      lVar8 = DAT_10384ba30;
      DAT_10384ba30 = lVar10;
    }
  }
  DAT_10384ba38 = DAT_10384ba30;
  DAT_10384ba30 = lVar8;
  ___bzero(&DAT_10384bfa0,0x88);
  _DAT_10384ba20 = 0x100000001;
  DAT_10384ba28 = 1;
  return;
}

