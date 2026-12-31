// FUN_1009ebd54  macOS 0x1009ebd54

void FUN_1009ebd54(undefined8 *param_1)

{
  long lVar1;
  
  lVar1 = param_1[1];
  while (param_1[2] != lVar1) {
    param_1[2] = param_1[2] + -0x188;
    FUN_1009201f2();
  }
  if ((void *)*param_1 == (void *)0x0) {
    return;
  }
  operator_delete((void *)*param_1);
  return;
}

