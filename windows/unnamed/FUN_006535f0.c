// FUN_006535f0  Windows 0x6535f0

char * __thiscall FUN_006535f0(float *param_1,char *param_2)

{
  FUN_00646010(param_2);
  if ((*param_2 != '\0') &&
     (ABS((param_1[3] * param_1[3] +
          param_1[2] * param_1[2] + *param_1 * *param_1 + param_1[1] * param_1[1]) - 1.0) < 0.001))
  {
    *param_2 = '\x01';
    return param_2;
  }
  *param_2 = '\0';
  return param_2;
}

