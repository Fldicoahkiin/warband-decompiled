// FUN_00681140  Windows 0x681140

undefined1 * FUN_00681140(undefined1 *param_1,int param_2,int param_3)

{
  if (ABS(*(float *)(param_2 + 8) - *(float *)(param_3 + 8)) < 0.001) {
    *param_1 = 0;
    return param_1;
  }
  *param_1 = 1;
  return param_1;
}

