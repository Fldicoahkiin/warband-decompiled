// FUN_00587be0  Windows 0x587be0

LONG FUN_00587be0(int *param_1)

{
  LONG LVar1;
  
  LVar1 = InterlockedDecrement(param_1 + 2);
  if (LVar1 != 0) {
    return param_1[2];
  }
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x54))(1);
  }
  return 0;
}

