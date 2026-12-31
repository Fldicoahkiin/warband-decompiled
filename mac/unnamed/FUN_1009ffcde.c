// FUN_1009ffcde  macOS 0x1009ffcde

void FUN_1009ffcde(long param_1)

{
  void *pvVar1;
  void *pvVar2;
  long lVar3;
  
  lVar3 = 0x130000;
  do {
    pvVar1 = (void *)(param_1 + -0x80 + lVar3);
    pvVar2 = *(void **)((long)pvVar1 + -0x10);
    if (pvVar1 != pvVar2) {
      _free(pvVar2);
    }
    pvVar1 = (void *)(param_1 + -0x118 + lVar3);
    pvVar2 = *(void **)((long)pvVar1 + -0x10);
    if (pvVar1 != pvVar2) {
      _free(pvVar2);
    }
    lVar3 = lVar3 + -0x130;
  } while (lVar3 != 0);
  return;
}

