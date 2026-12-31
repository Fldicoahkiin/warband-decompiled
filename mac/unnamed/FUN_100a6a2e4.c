// FUN_100a6a2e4  macOS 0x100a6a2e4

void FUN_100a6a2e4(undefined8 *param_1)

{
  long lVar1;
  
  lVar1 = param_1[1];
  while (param_1[2] != lVar1) {
    param_1[2] = param_1[2] + -0x48;
    FUN_100a6a2aa();
  }
  if ((void *)*param_1 == (void *)0x0) {
    return;
  }
  operator_delete((void *)*param_1);
  return;
}

