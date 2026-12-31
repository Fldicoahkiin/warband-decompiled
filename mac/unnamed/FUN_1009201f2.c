// FUN_1009201f2  macOS 0x1009201f2

void FUN_1009201f2(long param_1)

{
  void *pvVar1;
  long lVar2;
  long lVar3;
  void *pvVar4;
  ulong uVar5;
  
  pvVar1 = *(void **)(param_1 + 0x168);
  lVar3 = (long)*(void **)(param_1 + 0x170) - (long)pvVar1;
  pvVar4 = *(void **)(param_1 + 0x170);
  if (lVar3 != 0) {
    uVar5 = 0;
    do {
      lVar2 = *(long *)((long)pvVar1 + uVar5 * 8);
      *(undefined4 *)(lVar2 + 0x1a0) = 0;
      *(undefined4 *)(lVar2 + 0xa0) = 0;
      uVar5 = uVar5 + 1;
    } while (uVar5 < (ulong)(lVar3 >> 3));
    pvVar4 = pvVar1;
  }
  *(void **)(param_1 + 0x170) = pvVar4;
  *(undefined8 *)(param_1 + 0x180) = 0;
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x170) = pvVar1;
    operator_delete(pvVar1);
  }
  FUN_1008db236(param_1 + 0xc0);
  if (*(void **)(param_1 + 8) == (void *)(param_1 + 0x18)) {
    return;
  }
  _free(*(void **)(param_1 + 8));
  return;
}

