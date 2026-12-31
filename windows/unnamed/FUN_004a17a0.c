// FUN_004a17a0  Windows 0x4a17a0

void __thiscall FUN_004a17a0(int param_1,float *param_2)

{
  float fVar1;
  undefined4 local_4;
  
  fVar1 = *param_2;
  *(float *)(param_1 + 0x20) = fVar1;
  while (fVar1 < -3.1415927) {
    *(float *)(param_1 + 0x20) = *(float *)(param_1 + 0x20) + 6.2831855;
    fVar1 = *(float *)(param_1 + 0x20);
  }
  fVar1 = *(float *)(param_1 + 0x20);
  while (3.1415927 < fVar1) {
    *(float *)(param_1 + 0x20) = *(float *)(param_1 + 0x20) - 6.2831855;
    fVar1 = *(float *)(param_1 + 0x20);
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = local_4;
  FUN_0049f420(*(undefined4 *)(param_1 + 0x20));
  return;
}

