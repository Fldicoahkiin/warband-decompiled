// FUN_10091fc5e  macOS 0x10091fc5e

void FUN_10091fc5e(long param_1)

{
  void *pvVar1;
  void *pvVar2;
  long lVar3;
  
  lVar3 = 0;
  do {
    pvVar1 = *(void **)(param_1 + 0x230 + lVar3 * 8);
    if (pvVar1 != (void *)0x0) {
      FUN_10090b22e(pvVar1);
      operator_delete(pvVar1);
      *(undefined8 *)(param_1 + 0x230 + lVar3 * 8) = 0;
    }
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x10);
  FUN_100920000(param_1 + 0xd10);
  lVar3 = 0xa00;
  do {
    pvVar1 = (void *)(param_1 + 0x228 + lVar3);
    pvVar2 = *(void **)((long)pvVar1 + -0x10);
    if (pvVar1 != pvVar2) {
      _free(pvVar2);
    }
    lVar3 = lVar3 + -0xa0;
  } while (lVar3 != 0);
  pvVar1 = *(void **)(param_1 + 0x210);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x218) = pvVar1;
    operator_delete(pvVar1);
  }
  if (*(void **)(param_1 + 0x138) != (void *)(param_1 + 0x148)) {
    _free(*(void **)(param_1 + 0x138));
  }
  if (*(void **)(param_1 + 0xa0) != (void *)(param_1 + 0xb0)) {
    _free(*(void **)(param_1 + 0xa0));
  }
  if (*(void **)(param_1 + 8) == (void *)(param_1 + 0x18)) {
    return;
  }
  _free(*(void **)(param_1 + 8));
  return;
}

