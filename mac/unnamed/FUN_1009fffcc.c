// FUN_1009fffcc  macOS 0x1009fffcc

void FUN_1009fffcc(long *param_1)

{
  void *pvVar1;
  long lVar2;
  void *pvVar3;
  long lVar4;
  
  lVar2 = *param_1;
  if (lVar2 != 0) {
    if (*(long *)(lVar2 + -8) != 0) {
      lVar4 = *(long *)(lVar2 + -8) * 0x130;
      do {
        pvVar1 = (void *)(lVar2 + -0x80 + lVar4);
        pvVar3 = *(void **)((long)pvVar1 + -0x10);
        if (pvVar1 != pvVar3) {
          _free(pvVar3);
        }
        pvVar1 = (void *)(lVar2 + -0x118 + lVar4);
        pvVar3 = *(void **)((long)pvVar1 + -0x10);
        if (pvVar1 != pvVar3) {
          _free(pvVar3);
        }
        lVar4 = lVar4 + -0x130;
      } while (lVar4 != 0);
    }
    operator_delete__((void *)(lVar2 + -8));
  }
  lVar2 = param_1[1];
  if (lVar2 == 0) {
    return;
  }
  if (*(long *)(lVar2 + -8) != 0) {
    lVar4 = *(long *)(lVar2 + -8) * 0x130;
    do {
      pvVar1 = (void *)(lVar2 + -0x80 + lVar4);
      pvVar3 = *(void **)((long)pvVar1 + -0x10);
      if (pvVar1 != pvVar3) {
        _free(pvVar3);
      }
      pvVar1 = (void *)(lVar2 + -0x118 + lVar4);
      pvVar3 = *(void **)((long)pvVar1 + -0x10);
      if (pvVar1 != pvVar3) {
        _free(pvVar3);
      }
      lVar4 = lVar4 + -0x130;
    } while (lVar4 != 0);
  }
  operator_delete__((void *)(lVar2 + -8));
  return;
}

