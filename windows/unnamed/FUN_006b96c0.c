// FUN_006b96c0  Windows 0x6b96c0

void __thiscall FUN_006b96c0(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = param_2[5];
  fVar2 = param_2[10];
  *(float *)(param_1 + 0xc0) = 1.0 / *param_2;
  *(float *)(param_1 + 0xc4) = 1.0 / fVar1;
  *(float *)(param_1 + 200) = 1.0 / fVar2;
  *(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(param_1 + 0xcc);
  return;
}

