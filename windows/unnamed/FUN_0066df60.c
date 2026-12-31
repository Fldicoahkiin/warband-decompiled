// FUN_0066df60  Windows 0x66df60

void __thiscall FUN_0066df60(int param_1,undefined4 *param_2)

{
  float fVar1;
  
  *(undefined4 *)(param_1 + 0x20) = *param_2;
  *(undefined4 *)(param_1 + 0x24) = param_2[1];
  *(undefined4 *)(param_1 + 0x28) = param_2[2];
  *(undefined4 *)(param_1 + 0x2c) = param_2[3];
  if (*(float *)(param_1 + 0x24) <= *(float *)(param_1 + 0x20)) {
    fVar1 = *(float *)(param_1 + 0x24);
  }
  else {
    fVar1 = *(float *)(param_1 + 0x20);
  }
  *(float *)(param_1 + 0x2c) = fVar1;
  if (*(float *)(param_1 + 0x28) < fVar1) {
    fVar1 = *(float *)(param_1 + 0x28);
  }
  *(float *)(param_1 + 0x2c) = fVar1;
  return;
}

