// FUN_100aade88  macOS 0x100aade88

void FUN_100aade88(long param_1)

{
  undefined8 *puVar1;
  long lVar2;
  void *pvVar3;
  undefined8 *puVar4;
  
  FUN_100aadd64((undefined8 *)(param_1 + 0x10));
  puVar4 = *(undefined8 **)(param_1 + 0x18);
  puVar1 = *(undefined8 **)(param_1 + 0x20);
  if (puVar4 != puVar1) {
    do {
      operator_delete((void *)*puVar4);
      puVar4 = puVar4 + 1;
    } while (puVar1 != puVar4);
    lVar2 = *(long *)(param_1 + 0x20);
    if (lVar2 != *(long *)(param_1 + 0x18)) {
      *(ulong *)(param_1 + 0x20) =
           (~((lVar2 + -8) - *(long *)(param_1 + 0x18)) & 0xfffffffffffffff8U) + lVar2;
    }
  }
  pvVar3 = *(void **)(param_1 + 0x10);
  if (pvVar3 == (void *)0x0) {
    return;
  }
  operator_delete(pvVar3);
  return;
}

