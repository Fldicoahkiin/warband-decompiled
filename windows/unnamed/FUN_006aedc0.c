// FUN_006aedc0  Windows 0x6aedc0

void __fastcall FUN_006aedc0(float *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = param_1[1];
  if (*param_1 < fVar1) {
    fVar1 = *param_1;
  }
  fVar2 = param_1[2];
  if (fVar1 < fVar2) {
    fVar2 = fVar1;
  }
  if (0.5 <= fVar2) {
    *(undefined4 *)(param_2 + 0x4c) = 0x3dcccccd;
    return;
  }
  *(float *)(param_2 + 0x4c) = fVar2 * 0.2;
  return;
}

