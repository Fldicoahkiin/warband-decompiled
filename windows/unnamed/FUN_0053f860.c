// FUN_0053f860  Windows 0x53f860

void __thiscall FUN_0053f860(int param_1,int param_2,int param_3)

{
  float fVar1;
  
  fVar1 = (float)param_3 + *(float *)(param_1 + 0x298 + param_2 * 4);
  *(float *)(param_1 + 0x298 + param_2 * 4) = fVar1;
  if (fVar1 < 0.0) {
    *(undefined4 *)(param_1 + 0x298 + param_2 * 4) = 0;
    return;
  }
  if (1000.0 < fVar1) {
    *(undefined4 *)(param_1 + 0x298 + param_2 * 4) = 0x447a0000;
  }
  return;
}

