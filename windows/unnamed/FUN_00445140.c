// FUN_00445140  Windows 0x445140

void __thiscall FUN_00445140(int param_1,float *param_2)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  fVar1 = *param_2;
  *(float *)(param_1 + 0x154) = fVar1;
  param_2 = (float *)(fVar1 * 4.0 - 0.4);
  if (0.0 <= (float)param_2) {
    if (!NAN((float)param_2) && 1.0 < (float)param_2 != ((float)param_2 == 1.0)) {
      param_2 = (float *)0x3f800000;
    }
  }
  else {
    param_2 = (float *)0x0;
  }
  *(float **)(param_1 + 0x158) = param_2;
  *(float *)(param_1 + 0x15c) = 1.0 - (float)param_2;
  if (*(float *)(param_1 + 0x154) <= 0.25) {
    if (0.0225 < *(float *)(param_1 + 0x154)) {
      fVar1 = (*(float *)(param_1 + 0x154) - 0.0225) / 0.22749999;
      *(float *)(param_1 + 0x158) = fVar1;
      *(float *)(param_1 + 0x15c) = 1.0 - fVar1;
      return;
    }
    uVar3 = 0x3f800000;
    uVar2 = 0;
    if (*(float *)(param_1 + 0x154) <= 0.0009) {
      if (*(float *)(param_1 + 0x154) <= 0.000225) {
        *(undefined4 *)(param_1 + 0x158) = 0;
        *(undefined4 *)(param_1 + 0x15c) = 0;
        return;
      }
      *(undefined4 *)(param_1 + 0x158) = 0;
      *(float *)(param_1 + 0x15c) = (*(float *)(param_1 + 0x154) - 0.000225) / 0.000675;
      return;
    }
  }
  else {
    uVar2 = 0x3f800000;
    uVar3 = 0;
  }
  *(undefined4 *)(param_1 + 0x158) = uVar2;
  *(undefined4 *)(param_1 + 0x15c) = uVar3;
  return;
}

