// FUN_10092565e  macOS 0x10092565e

void FUN_10092565e(void)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  void *pvVar5;
  long lVar6;
  
  lVar6 = 0;
  do {
    lVar3 = (&DAT_10147a168)[lVar6 * 3];
    lVar4 = (&DAT_10147a170)[lVar6 * 3];
    while (lVar4 != lVar3) {
      puVar1 = (undefined8 *)(lVar4 + -0x90);
      lVar2 = lVar4 + -0x98;
      pvVar5 = (void *)(lVar4 + -0x80);
      lVar4 = lVar2;
      if (pvVar5 != (void *)*puVar1) {
        _free((void *)*puVar1);
      }
    }
    (&DAT_10147a170)[lVar6 * 3] = lVar3;
    lVar3 = (&DAT_1014652a0)[lVar6 * 3];
    lVar4 = (&DAT_1014652a8)[lVar6 * 3];
    while (lVar4 != lVar3) {
      puVar1 = (undefined8 *)(lVar4 + -0x90);
      lVar2 = lVar4 + -0x98;
      pvVar5 = (void *)(lVar4 + -0x80);
      lVar4 = lVar2;
      if (pvVar5 != (void *)*puVar1) {
        _free((void *)*puVar1);
      }
    }
    (&DAT_1014652a8)[lVar6 * 3] = lVar3;
    lVar3 = (&DAT_10148f030)[lVar6 * 3];
    lVar4 = (&DAT_10148f038)[lVar6 * 3];
    while (lVar4 != lVar3) {
      puVar1 = (undefined8 *)(lVar4 + -0x90);
      lVar2 = lVar4 + -0x98;
      pvVar5 = (void *)(lVar4 + -0x80);
      lVar4 = lVar2;
      if (pvVar5 != (void *)*puVar1) {
        _free((void *)*puVar1);
      }
    }
    (&DAT_10148f038)[lVar6 * 3] = lVar3;
    lVar6 = lVar6 + 1;
  } while (lVar6 != 0xdf3);
  DAT_1014a4028 = 0;
  return;
}

