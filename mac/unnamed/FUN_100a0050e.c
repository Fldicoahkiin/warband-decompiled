// FUN_100a0050e  macOS 0x100a0050e

void FUN_100a0050e(long *param_1)

{
  void *pvVar1;
  long lVar2;
  void *pvVar3;
  long lVar4;
  
  lVar2 = *param_1;
  if (lVar2 == 0) {
    return;
  }
  if (*(long *)(lVar2 + -8) != 0) {
    lVar4 = *(long *)(lVar2 + -8) * 0x1e0;
    do {
      pvVar1 = (void *)(lVar2 + -0x128 + lVar4);
      *(undefined8 *)((long)pvVar1 + 0x80) = 0;
      if (pvVar1 != *(void **)((long)pvVar1 + -0x10)) {
        _free(*(void **)((long)pvVar1 + -0x10));
      }
      pvVar1 = (void *)(lVar2 + -0x1c8 + lVar4);
      pvVar3 = *(void **)((long)pvVar1 + -0x10);
      if (pvVar1 != pvVar3) {
        _free(pvVar3);
      }
      lVar4 = lVar4 + -0x1e0;
    } while (lVar4 != 0);
  }
  operator_delete__((void *)(lVar2 + -8));
  return;
}

