// FUN_004133b0  Windows 0x4133b0

void __thiscall FUN_004133b0(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = *(float *)(param_1 + 0x5c);
  if (fVar1 < *(float *)(param_1 + 0x4c)) {
    fVar1 = *(float *)(param_1 + 0x4c);
  }
  fVar2 = *(float *)(param_1 + 0x84);
  fVar3 = *(float *)(param_1 + 0x58);
  if (fVar3 < *(float *)(param_1 + 0x48)) {
    fVar3 = *(float *)(param_1 + 0x48);
  }
  fVar4 = *(float *)(param_1 + 0x84);
  fVar5 = *(float *)(param_1 + 0x54);
  if (fVar5 < *(float *)(param_1 + 0x44)) {
    fVar5 = *(float *)(param_1 + 0x44);
  }
  *param_2 = *(float *)(param_1 + 0x84) + fVar5;
  param_2[1] = fVar4 + fVar3;
  param_2[2] = fVar2 + fVar1;
  return;
}

