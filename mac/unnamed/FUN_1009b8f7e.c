// FUN_1009b8f7e  macOS 0x1009b8f7e

void FUN_1009b8f7e(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = param_1[1];
  while (lVar2 = param_1[2], lVar2 != lVar1) {
    param_1[2] = lVar2 + -0x2b8;
    (*(code *)**(undefined8 **)(lVar2 + -0x2b8))();
  }
  if ((void *)*param_1 == (void *)0x0) {
    return;
  }
  operator_delete((void *)*param_1);
  return;
}

