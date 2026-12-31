// FUN_1009215e8  macOS 0x1009215e8

void FUN_1009215e8(long param_1)

{
  long lVar1;
  long lVar2;
  void *pvVar3;
  void *pvVar4;
  long lVar5;
  long lVar6;
  
  *(undefined1 *)(param_1 + 0x194e8) = 0;
  lVar2 = *(long *)(param_1 + 0x141a8);
  if (lVar2 != 0) {
    if (*(long *)(lVar2 + -8) != 0) {
      lVar5 = *(long *)(lVar2 + -8) * 0x1070 + lVar2;
      do {
        pvVar3 = *(void **)(lVar5 + -0x18);
        if (pvVar3 != (void *)0x0) {
          *(void **)(lVar5 + -0x10) = pvVar3;
          operator_delete(pvVar3);
        }
        lVar1 = lVar5 + -0x1070;
        lVar6 = 0x980;
        do {
          pvVar3 = (void *)(lVar5 + -0xa70 + lVar6);
          pvVar4 = *(void **)((long)pvVar3 + -0x10);
          if (pvVar3 != pvVar4) {
            _free(pvVar4);
          }
          lVar6 = lVar6 + -0x98;
        } while (lVar6 != 0);
        if (*(void **)(lVar5 + -0xe98) != (void *)(lVar5 + -0xe88)) {
          _free(*(void **)(lVar5 + -0xe98));
        }
        if (*(void **)(lVar5 + -0xf30) != (void *)(lVar5 + -0xf20)) {
          _free(*(void **)(lVar5 + -0xf30));
        }
        if (*(void **)(lVar5 + -0xfc8) != (void *)(lVar5 + -0xfb8)) {
          _free(*(void **)(lVar5 + -0xfc8));
        }
        if (*(void **)(lVar5 + -0x1060) != (void *)(lVar5 + -0x1050)) {
          _free(*(void **)(lVar5 + -0x1060));
        }
        lVar5 = lVar1;
      } while (lVar1 != lVar2);
    }
    operator_delete__((void *)(lVar2 + -8));
    *(undefined8 *)(param_1 + 0x141a8) = 0;
  }
  lVar2 = *(long *)(param_1 + 0x14208);
  if (lVar2 != 0) {
    if (*(long *)(lVar2 + -8) != 0) {
      lVar5 = *(long *)(lVar2 + -8) * 0x5328;
      do {
        FUN_1009219cc(lVar2 + -0x5328 + lVar5);
        lVar5 = lVar5 + -0x5328;
      } while (lVar5 != 0);
    }
    operator_delete__((void *)(lVar2 + -8));
    *(undefined8 *)(param_1 + 0x14208) = 0;
  }
  lVar2 = *(long *)(param_1 + 0x141f8);
  if (lVar2 != 0) {
    if (*(long *)(lVar2 + -8) != 0) {
      lVar5 = *(long *)(lVar2 + -8) * 0xd48;
      do {
        FUN_100921b42(lVar2 + -0xd48 + lVar5);
        lVar5 = lVar5 + -0xd48;
      } while (lVar5 != 0);
    }
    operator_delete__((void *)(lVar2 + -8));
    *(undefined8 *)(param_1 + 0x141f8) = 0;
  }
  lVar2 = *(long *)(param_1 + 0x14218);
  if (lVar2 != 0) {
    if (*(long *)(lVar2 + -8) != 0) {
      lVar5 = *(long *)(lVar2 + -8) * 0xda0;
      do {
        FUN_100921bc8(lVar2 + -0xda0 + lVar5);
        lVar5 = lVar5 + -0xda0;
      } while (lVar5 != 0);
    }
    operator_delete__((void *)(lVar2 + -8));
    *(undefined8 *)(param_1 + 0x14218) = 0;
  }
  lVar2 = *(long *)(param_1 + 0x14228);
  if (lVar2 != 0) {
    if (*(long *)(lVar2 + -8) != 0) {
      lVar5 = *(long *)(lVar2 + -8) * 0xb90;
      do {
        FUN_100921ca2(lVar2 + -0xb90 + lVar5);
        lVar5 = lVar5 + -0xb90;
      } while (lVar5 != 0);
    }
    operator_delete__((void *)(lVar2 + -8));
    *(undefined8 *)(param_1 + 0x14228) = 0;
  }
  return;
}

