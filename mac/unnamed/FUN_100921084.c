// FUN_100921084  macOS 0x100921084

void FUN_100921084(long param_1)

{
  void *pvVar1;
  long lVar2;
  uint *puVar3;
  
  puVar3 = (uint *)(param_1 + 0xc38);
  lVar2 = 0;
  do {
    pvVar1 = *(void **)(param_1 + 0x138 + lVar2 * 4);
    if (pvVar1 != (void *)0x0) {
      FUN_10090b22e(pvVar1);
      operator_delete(pvVar1);
      *(undefined8 *)(param_1 + 0x138 + lVar2 * 4) = 0;
    }
    pvVar1 = *(void **)(param_1 + 0x140 + lVar2 * 4);
    if (pvVar1 != (void *)0x0) {
      FUN_10090b22e(pvVar1);
      operator_delete(pvVar1);
      *(undefined8 *)(param_1 + 0x140 + lVar2 * 4) = 0;
    }
    pvVar1 = *(void **)(param_1 + 0x148 + lVar2 * 4);
    if (pvVar1 != (void *)0x0) {
      FUN_10090b22e(pvVar1);
      operator_delete(pvVar1);
      *(undefined8 *)(param_1 + 0x148 + lVar2 * 4) = 0;
    }
    pvVar1 = *(void **)(param_1 + 0x150 + lVar2 * 4);
    if (pvVar1 != (void *)0x0) {
      FUN_10090b22e(pvVar1);
      operator_delete(pvVar1);
      *(undefined8 *)(param_1 + 0x150 + lVar2 * 4) = 0;
    }
    pvVar1 = *(void **)(param_1 + 0x158 + lVar2 * 4);
    if (pvVar1 != (void *)0x0) {
      FUN_10090b22e(pvVar1);
      operator_delete(pvVar1);
      *(undefined8 *)(param_1 + 0x158 + lVar2 * 4) = 0;
    }
    pvVar1 = *(void **)(param_1 + 0x160 + lVar2 * 4);
    if (pvVar1 != (void *)0x0) {
      FUN_10090b22e(pvVar1);
      operator_delete(pvVar1);
      *(undefined8 *)(param_1 + 0x160 + lVar2 * 4) = 0;
    }
    DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
    *puVar3 = DAT_1012c4b10 >> 0x10 & 0x7fff;
    lVar2 = lVar2 + 0xc;
    puVar3 = puVar3 + 1;
  } while (lVar2 != 0xc0);
  return;
}

