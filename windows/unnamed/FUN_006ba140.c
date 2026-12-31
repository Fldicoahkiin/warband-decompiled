// FUN_006ba140  Windows 0x6ba140

void __thiscall FUN_006ba140(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = param_2[5];
  if (fVar1 < *param_2) {
    fVar1 = *param_2;
  }
  fVar2 = param_2[10];
  if (fVar2 < fVar1) {
    fVar2 = fVar1;
  }
  fVar1 = 0.0;
  if (0.0 < fVar2) {
    fVar1 = 1.0 / fVar2;
  }
  *(float *)(param_1 + 0xc0) = fVar1;
  *(float *)(param_1 + 0xc4) = fVar1;
  *(float *)(param_1 + 200) = fVar1;
  return;
}

