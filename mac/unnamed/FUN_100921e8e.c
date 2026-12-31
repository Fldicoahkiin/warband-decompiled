// FUN_100921e8e  macOS 0x100921e8e

void FUN_100921e8e(undefined8 *param_1)

{
  long lVar1;
  
  lVar1 = param_1[2];
  if (lVar1 != param_1[1]) {
    param_1[2] = (~((lVar1 + -8) - param_1[1]) & 0xfffffffffffffff8U) + lVar1;
  }
  if ((void *)*param_1 == (void *)0x0) {
    return;
  }
  operator_delete((void *)*param_1);
  return;
}

