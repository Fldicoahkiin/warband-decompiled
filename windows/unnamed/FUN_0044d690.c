// FUN_0044d690  Windows 0x44d690

void __thiscall FUN_0044d690(float *param_1,float *param_2,float *param_3)

{
  param_2[1] = (*param_1 * param_3[1] + (param_3[2] * param_1[3] - param_3[3] * param_1[2])) -
               param_1[1] * *param_3;
  param_2[2] = (*param_1 * param_3[2] + (param_3[3] * param_1[1] - param_3[1] * param_1[3])) -
               param_1[2] * *param_3;
  param_2[3] = (param_3[3] * *param_1 + (param_1[2] * param_3[1] - param_1[1] * param_3[2])) -
               *param_3 * param_1[3];
  *param_2 = *param_3 * *param_1 +
             param_3[3] * param_1[3] + param_1[1] * param_3[1] + param_1[2] * param_3[2];
  return;
}

