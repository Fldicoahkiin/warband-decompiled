// FUN_0044d600  Windows 0x44d600

float * __thiscall FUN_0044d600(void *this,float *param_1,float *param_2)

{
  param_1[1] = *(float *)((int)this + 4) * *param_2 +
               *(float *)this * param_2[1] +
               (param_2[3] * *(float *)((int)this + 8) - param_2[2] * *(float *)((int)this + 0xc));
  param_1[2] = *param_2 * *(float *)((int)this + 8) +
               param_2[2] * *(float *)this +
               (*(float *)((int)this + 0xc) * param_2[1] - *(float *)((int)this + 4) * param_2[3]);
  param_1[3] = *(float *)((int)this + 0xc) * *param_2 +
               *(float *)this * param_2[3] +
               (param_2[2] * *(float *)((int)this + 4) - param_2[1] * *(float *)((int)this + 8));
  *param_1 = *param_2 * *(float *)this -
             (*(float *)((int)this + 0xc) * param_2[3] +
             *(float *)((int)this + 4) * param_2[1] + param_2[2] * *(float *)((int)this + 8));
  return param_1;
}

