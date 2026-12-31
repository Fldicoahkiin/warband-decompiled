// FUN_00776f60  Windows 0x776f60

undefined2 FUN_00776f60(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  
  fVar1 = param_3[2] * (param_2[2] - param_1[2]) +
          (param_2[1] - param_1[1]) * param_3[1] + *param_3 * (*param_2 - *param_1);
  if (1.1920929e-07 < fVar1 * fVar1) {
    *param_4 = -((param_1[2] * param_3[2] + *param_1 * *param_3 + param_1[1] * param_3[1] +
                 param_3[3]) / fVar1);
    return 1;
  }
  return 0;
}

