// FUN_00755240  Windows 0x755240

void __thiscall
FUN_00755240(int param_1,undefined4 param_2,undefined4 param_3,float *param_4,float *param_5,
            float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = *param_5;
  param_6[1] = fVar1;
  fVar2 = *param_4;
  if (fVar1 < *(float *)(param_1 + 8)) {
    fVar3 = *(float *)(param_1 + 0x2c) * fVar2;
    fVar4 = *(float *)(param_1 + 8) * 0.5;
    if (fVar4 <= fVar1) {
      param_6[1] = *(float *)(param_1 + 8) +
                   (fVar3 * (fVar1 - fVar4)) / (*(float *)(param_1 + 8) - fVar4);
    }
    else {
      param_6[1] = fVar3 + *(float *)(param_1 + 8);
    }
  }
  fVar1 = param_6[1] - *(float *)(param_1 + 0xc);
  if (0.0 <= fVar1) {
    if (*(float *)(param_1 + 0x10) <= param_6[1]) {
      param_6[1] = *(float *)(param_1 + 0x10);
      *param_6 = fVar2 * 0.0 - *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x14);
      return;
    }
    fVar3 = 1.0 / (*(float *)(param_1 + 0x10) - *(float *)(param_1 + 0xc));
    *param_6 = fVar2 * ((*(float *)(param_1 + 0x1c) - 1.0) * fVar3 * fVar3 * fVar1 * fVar1 + 1.0) *
                       *(float *)(param_1 + 0x14) -
               (fVar3 * (*(float *)(param_1 + 0x28) - *(float *)(param_1 + 0x24)) * fVar1 +
               *(float *)(param_1 + 0x24)) * *(float *)(param_1 + 0x14);
    return;
  }
  fVar3 = 1.0 / (*(float *)(param_1 + 8) - *(float *)(param_1 + 0xc));
  fVar4 = (fVar3 * (*(float *)(param_1 + 0x20) - *(float *)(param_1 + 0x24)) * fVar1 +
          *(float *)(param_1 + 0x24)) * *(float *)(param_1 + 0x14);
  fVar1 = ((*(float *)(param_1 + 0x18) - 1.0) * fVar3 * fVar3 * fVar1 * fVar1 + 1.0) *
          *(float *)(param_1 + 0x14);
  if (*(float *)(param_1 + 8) <= *param_5) {
    *param_6 = fVar2 * fVar1 - fVar4;
    return;
  }
  *param_6 = fVar2 * fVar1 - (*param_5 / *(float *)(param_1 + 8)) * fVar4;
  return;
}

