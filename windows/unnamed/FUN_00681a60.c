// FUN_00681a60  Windows 0x681a60

undefined1 * FUN_00681a60(undefined1 *param_1,float *param_2,float *param_3)

{
  if (ABS(param_2[2] * param_3[2] + *param_2 * *param_3 + param_2[1] * param_3[1]) < 0.05) {
    *param_1 = 1;
    return param_1;
  }
  *param_1 = 0;
  return param_1;
}

