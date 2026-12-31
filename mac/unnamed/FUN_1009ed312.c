// FUN_1009ed312  macOS 0x1009ed312

void FUN_1009ed312(long param_1)

{
  void *pvVar1;
  void *pvVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  
  lVar5 = *(long *)(param_1 + 0xa0);
  if (lVar5 != *(long *)(param_1 + 0x98)) {
    uVar6 = 0;
    lVar3 = *(long *)(param_1 + 0x98);
    lVar4 = lVar5;
    do {
      lVar5 = lVar3;
      pvVar1 = *(void **)(lVar5 + uVar6 * 8);
      if (pvVar1 != (void *)0x0) {
        lVar5 = 0;
        do {
          pvVar2 = *(void **)((long)pvVar1 + lVar5 * 8 + 0xb0);
          if (pvVar2 != (void *)0x0) {
            operator_delete__(pvVar2);
          }
          lVar5 = lVar5 + 1;
        } while (lVar5 != 5);
        if (*(void **)((long)pvVar1 + 8) != (void *)((long)pvVar1 + 0x18)) {
          _free(*(void **)((long)pvVar1 + 8));
        }
        operator_delete(pvVar1);
        *(undefined8 *)(*(long *)(param_1 + 0x98) + uVar6 * 8) = 0;
        lVar5 = *(long *)(param_1 + 0x98);
        lVar4 = *(long *)(param_1 + 0xa0);
      }
      uVar6 = uVar6 + 1;
      lVar3 = lVar5;
    } while (uVar6 < (ulong)(lVar4 - lVar5 >> 3));
  }
  *(long *)(param_1 + 0xa0) = lVar5;
  return;
}

