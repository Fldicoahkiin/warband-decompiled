// FUN_0046c820  Windows 0x46c820

float * __thiscall FUN_0046c820(void *this,float *param_1,float *param_2,float *param_3)

{
  int iVar1;
  float fVar2;
  
  fVar2 = (float)*(int *)this;
  if (*(int *)this < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  iVar1 = *(int *)((int)this + 4);
  *param_1 = fVar2 * *param_3 + *param_2;
  fVar2 = (float)*(int *)((int)this + 4);
  if (iVar1 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  iVar1 = *(int *)((int)this + 8);
  param_1[1] = fVar2 * *param_3 + *param_2;
  fVar2 = (float)iVar1;
  if (iVar1 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  param_1[2] = fVar2 * *param_3 + *param_2;
  param_1[3] = 0.0;
  return param_1;
}

