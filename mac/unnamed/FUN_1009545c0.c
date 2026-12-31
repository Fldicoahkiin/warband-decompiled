// FUN_1009545c0  macOS 0x1009545c0

void FUN_1009545c0(long *param_1)

{
  long lVar1;
  long lVar2;
  void *pvVar3;
  long lVar4;
  
  lVar2 = *param_1;
  if (lVar2 != 0) {
    if (*(long *)(lVar2 + -8) != 0) {
      lVar4 = *(long *)(lVar2 + -8) * 0xc0;
      do {
        lVar1 = lVar2 + -0x20 + lVar4;
        FUN_100920000(lVar1);
        pvVar3 = *(void **)(lVar1 + -0x98);
        if ((void *)(lVar2 + -0xa8 + lVar4) != pvVar3) {
          _free(pvVar3);
        }
        lVar4 = lVar4 + -0xc0;
      } while (lVar4 != 0);
    }
    operator_delete__((void *)(lVar2 + -8));
    *param_1 = 0;
  }
  return;
}

