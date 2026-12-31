// FUN_00770760  Windows 0x770760

char * FUN_00770760(char *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  FUN_007701c0(param_1,param_2,0x1e);
  if (*param_1 == '\0') {
    *param_3 = 1.0;
    param_3[1] = 0.0;
    param_3[2] = 0.0;
    param_3[3] = 0.0;
    *param_4 = 0.0;
    param_4[2] = 0.0;
    param_4[3] = 0.0;
    param_4[1] = 1.0;
    *param_5 = 0.0;
    param_5[1] = 0.0;
    param_5[3] = 0.0;
    param_5[2] = 1.0;
    return param_1;
  }
  *param_3 = *param_2;
  param_3[1] = param_2[1];
  param_3[2] = param_2[2];
  param_3[3] = param_2[3];
  *param_4 = param_2[4];
  param_4[1] = param_2[5];
  param_4[2] = param_2[6];
  param_4[3] = param_2[7];
  *param_5 = param_2[8];
  param_5[1] = param_2[9];
  param_5[2] = param_2[10];
  param_5[3] = param_2[0xb];
  if ((param_4[1] * *param_3 - *param_4 * param_3[1]) * param_5[2] +
      *param_5 * (param_4[2] * param_3[1] - param_4[1] * param_3[2]) +
      param_5[1] * (param_3[2] * *param_4 - *param_3 * param_4[2]) < 0.0) {
    *param_5 = -*param_5;
    param_5[1] = -param_5[1];
    param_5[2] = -param_5[2];
    param_5[3] = -param_5[3];
  }
  return param_1;
}

