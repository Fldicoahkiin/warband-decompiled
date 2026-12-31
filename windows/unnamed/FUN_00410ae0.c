// FUN_00410ae0  Windows 0x410ae0

float * __thiscall FUN_00410ae0(void *this,float *param_1,float *param_2)

{
  *param_1 = *(float *)this - *param_2;
  param_1[1] = *(float *)((int)this + 4) - param_2[1];
  param_1[2] = *(float *)((int)this + 8) - param_2[2];
  return param_1;
}

