// FUN_004132f0  Windows 0x4132f0

void __thiscall FUN_004132f0(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = *(float *)(param_1 + 0x5c);
  if (*(float *)(param_1 + 0x4c) < fVar1) {
    fVar1 = *(float *)(param_1 + 0x4c);
  }
  fVar2 = *(float *)(param_1 + 0x84);
  fVar3 = *(float *)(param_1 + 0x58);
  if (*(float *)(param_1 + 0x48) < fVar3) {
    fVar3 = *(float *)(param_1 + 0x48);
  }
  fVar4 = *(float *)(param_1 + 0x84);
  fVar5 = *(float *)(param_1 + 0x54);
  if (*(float *)(param_1 + 0x44) < fVar5) {
    fVar5 = *(float *)(param_1 + 0x44);
  }
  *param_2 = fVar5 - *(float *)(param_1 + 0x84);
  param_2[1] = fVar3 - fVar4;
  param_2[2] = fVar1 - fVar2;
  return;
}

