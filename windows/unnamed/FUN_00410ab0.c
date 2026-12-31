// FUN_00410ab0  Windows 0x410ab0

float * __thiscall FUN_00410ab0(void *this,float *param_1,float *param_2)

{
  *param_1 = *param_2 + *(float *)this;
  param_1[1] = param_2[1] + *(float *)((int)this + 4);
  param_1[2] = param_2[2] + *(float *)((int)this + 8);
  return param_1;
}

