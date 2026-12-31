// FUN_00446350  Windows 0x446350

undefined4 * FUN_00446350(undefined4 *param_1,int *param_2,int *param_3,int *param_4)

{
  if (param_2 != param_3) {
    do {
      if (*param_2 == *param_4) break;
      param_2 = param_2 + 1;
    } while (param_2 != param_3);
  }
  if (param_2 == param_3) {
    *param_1 = param_2;
    return param_1;
  }
  FUN_004ad530(param_1,param_2 + 1,param_3,param_2,param_4,0);
  return param_1;
}

