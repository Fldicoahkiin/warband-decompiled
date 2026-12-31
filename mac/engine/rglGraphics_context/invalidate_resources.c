// rglGraphics_context::invalidate_resources()  macOS 0x1009039d8

void FUN_1009039d8(void)

{
  long lVar1;
  
  lVar1 = 0;
  do {
    if ((void *)(&DAT_1014b26d8)[lVar1] != (void *)0x0) {
      operator_delete((void *)(&DAT_1014b26d8)[lVar1]);
      (&DAT_1014b26d8)[lVar1] = 0;
    }
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0x10);
  lVar1 = 0;
  do {
    if ((void *)(&DAT_1014b2758)[lVar1] != (void *)0x0) {
      operator_delete((void *)(&DAT_1014b2758)[lVar1]);
      (&DAT_1014b2758)[lVar1] = 0;
    }
    lVar1 = lVar1 + 1;
  } while (lVar1 != 5);
  if (DAT_1014b27a8 != (void *)0x0) {
    operator_delete(DAT_1014b27a8);
    DAT_1014b27a8 = (void *)0x0;
  }
  if (DAT_1014b27b0 != (void *)0x0) {
    operator_delete(DAT_1014b27b0);
    DAT_1014b27b0 = (void *)0x0;
  }
  if (DAT_1014b27b8 != (void *)0x0) {
    operator_delete(DAT_1014b27b8);
    DAT_1014b27b8 = (void *)0x0;
  }
  if (DAT_1014b27c0 != (void *)0x0) {
    operator_delete(DAT_1014b27c0);
    DAT_1014b27c0 = (void *)0x0;
  }
  lVar1 = 0;
  do {
    if ((void *)(&DAT_1014b2780)[lVar1] != (void *)0x0) {
      operator_delete((void *)(&DAT_1014b2780)[lVar1]);
      (&DAT_1014b2780)[lVar1] = 0;
    }
    lVar1 = lVar1 + 1;
  } while (lVar1 != 5);
  lVar1 = 0;
  do {
    if ((void *)(&DAT_1014b27c8)[lVar1] != (void *)0x0) {
      operator_delete((void *)(&DAT_1014b27c8)[lVar1]);
      (&DAT_1014b27c8)[lVar1] = 0;
    }
    lVar1 = lVar1 + 1;
  } while (lVar1 != 5);
  return;
}

