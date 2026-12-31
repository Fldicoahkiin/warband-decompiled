// FUN_0050c9e0  Windows 0x50c9e0

void * FUN_0050c9e0(undefined4 *param_1,undefined4 *param_2,void *param_3)

{
  undefined4 *puVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    puVar1 = param_2 + -0x28;
    param_3 = (void *)((int)param_3 + -0xa0);
    FUN_00452fb0(param_3,puVar1);
    FUN_00438bf0(param_2 + -4);
    param_2 = puVar1;
  } while (puVar1 != param_1);
  return param_3;
}

