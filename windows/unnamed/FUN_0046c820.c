// FUN_0046c820  Windows 0x46c820

void __thiscall FUN_0046c820(int *param_1,float *param_2,float *param_3,float *param_4)

{
  int iVar1;
  float fVar2;
  
  fVar2 = (float)*param_1;
  if (*param_1 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  iVar1 = param_1[1];
  *param_2 = fVar2 * *param_4 + *param_3;
  fVar2 = (float)param_1[1];
  if (iVar1 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  iVar1 = param_1[2];
  param_2[1] = fVar2 * *param_4 + *param_3;
  fVar2 = (float)iVar1;
  if (iVar1 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  param_2[2] = fVar2 * *param_4 + *param_3;
  param_2[3] = 0.0;
  return;
}

