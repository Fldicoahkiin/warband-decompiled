// FUN_00410b10  Windows 0x410b10

void __thiscall FUN_00410b10(float *param_1,float *param_2,float *param_3)

{
  *param_2 = *param_3 * *param_1;
  param_2[1] = param_1[1] * *param_3;
  param_2[2] = param_1[2] * *param_3;
  return;
}

