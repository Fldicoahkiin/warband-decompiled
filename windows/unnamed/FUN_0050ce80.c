// FUN_0050ce80  Windows 0x50ce80

void * FUN_0050ce80(undefined4 *param_1,undefined4 *param_2,void *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00452fb0(param_3,param_1);
    FUN_00438bf0(param_1 + 0x24);
    param_1 = param_1 + 0x28;
    param_3 = (void *)((int)param_3 + 0xa0);
  } while (param_1 != param_2);
  return param_3;
}

