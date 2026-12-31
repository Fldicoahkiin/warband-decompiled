// FUN_006b05e0  Windows 0x6b05e0

void __thiscall FUN_006b05e0(int param_1,float param_2)

{
  float fVar1;
  
  fVar1 = param_2 * -0.5;
  *(float *)(param_1 + 0x30) = fVar1;
  *(float *)(param_1 + 0x34) = fVar1;
  *(float *)(param_1 + 0x38) = fVar1;
  *(float *)(param_1 + 0x3c) = fVar1;
  param_2 = param_2 * 0.5;
  *(float *)(param_1 + 0x40) = param_2;
  *(float *)(param_1 + 0x44) = param_2;
  *(float *)(param_1 + 0x48) = param_2;
  *(float *)(param_1 + 0x4c) = param_2;
  return;
}

