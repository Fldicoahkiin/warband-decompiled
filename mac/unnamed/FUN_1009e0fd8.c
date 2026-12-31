// FUN_1009e0fd8  macOS 0x1009e0fd8

void FUN_1009e0fd8(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = param_1[1];
  while (lVar2 = param_1[2], lVar2 != lVar1) {
    param_1[2] = lVar2 + -0xb0;
    FUN_1009e0ca4(lVar2 + -0x18);
    if (*(void **)(lVar2 + -0xa8) != (void *)(lVar2 + -0x98)) {
      _free(*(void **)(lVar2 + -0xa8));
    }
  }
  if ((void *)*param_1 == (void *)0x0) {
    return;
  }
  operator_delete((void *)*param_1);
  return;
}

