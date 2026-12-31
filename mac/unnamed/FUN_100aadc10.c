// FUN_100aadc10  macOS 0x100aadc10

void FUN_100aadc10(undefined8 *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  
  FUN_100aad9a6();
  puVar3 = (undefined8 *)param_1[1];
  puVar1 = (undefined8 *)param_1[2];
  if (puVar3 != puVar1) {
    do {
      operator_delete((void *)*puVar3);
      puVar3 = puVar3 + 1;
    } while (puVar1 != puVar3);
    lVar2 = param_1[2];
    if (lVar2 != param_1[1]) {
      param_1[2] = (~((lVar2 + -8) - param_1[1]) & 0xfffffffffffffff8U) + lVar2;
    }
  }
  if ((void *)*param_1 == (void *)0x0) {
    return;
  }
  operator_delete((void *)*param_1);
  return;
}

