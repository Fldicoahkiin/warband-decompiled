// FUN_0043b050  Windows 0x43b050

void * FUN_0043b050(undefined4 *param_1,undefined4 *param_2,void *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x24;
    param_3 = (void *)((int)param_3 + -0x90);
    FUN_00452fb0(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

