// FUN_0045a240  Windows 0x45a240

void __thiscall FUN_0045a240(int param_1,float param_2)

{
  float fVar1;
  
  fVar1 = (*(float *)(param_1 + 0x2c4) - *(float *)(param_1 + 0x2c0)) *
          (param_2 /
          (*(float *)(param_1 + 0x1ac + *(int *)(param_1 + 0x634) * 4) - *(float *)(param_1 + 0x638)
          )) + *(float *)(param_1 + 0x2c0);
  *(float *)(param_1 + 700) = fVar1;
  if (fVar1 < *(float *)(param_1 + 0x2c0)) {
    *(undefined4 *)(param_1 + 700) = *(undefined4 *)(param_1 + 0x2c0);
    return;
  }
  if (*(float *)(param_1 + 0x2c4) < fVar1) {
    *(undefined4 *)(param_1 + 700) = *(undefined4 *)(param_1 + 0x2c4);
  }
  return;
}

