// read_bits_from_buffer_to_uint32(unsigned int const*, int&, unsigned int&, int const&, int const&)  Windows 0x46e190

float10 __thiscall FUN_0046e190(int param_1,int *param_2,float *param_3,float *param_4)

{
  float fVar1;
  int *piVar2;
  float local_4;
  
  piVar2 = param_2;
  local_4 = 0.0;
  if (*(int *)(param_1 + 0x5ec) < *param_2 + *(int *)(param_1 + 0x5f0)) {
    return (float10)0;
  }
  param_2 = (int *)0x0;
  FUN_0046d880(*(undefined4 *)(param_1 + 0x5e8),param_1 + 0x5f0,&local_4,piVar2,&param_2);
  if (*piVar2 == 0x20) {
    return (float10)local_4;
  }
  fVar1 = (float)(int)local_4;
  if ((int)local_4 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  return (float10)(fVar1 * *param_4 + *param_3);
}

