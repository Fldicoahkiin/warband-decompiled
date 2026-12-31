// FUN_004176f0  Windows 0x4176f0

float10 FUN_004176f0(float *param_1,float *param_2)

{
  if (*param_2 < *param_1) {
    return (float10)*param_1;
  }
  return (float10)*param_2;
}

