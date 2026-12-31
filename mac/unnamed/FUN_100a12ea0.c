// FUN_100a12ea0  macOS 0x100a12ea0

void FUN_100a12ea0(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  lVar1 = param_1[1];
  lVar3 = param_1[2];
  while (lVar2 = lVar3, lVar2 != lVar1) {
    param_1[2] = lVar2 + -0x608;
    lVar3 = lVar2 + -0x608;
    if (*(void **)(lVar2 + -0x20) != (void *)0x0) {
      operator_delete(*(void **)(lVar2 + -0x20));
      *(undefined8 *)(lVar2 + -0x20) = 0;
      lVar3 = param_1[2];
    }
  }
  if ((void *)*param_1 == (void *)0x0) {
    return;
  }
  operator_delete((void *)*param_1);
  return;
}

