// FUN_006ba1d0  Windows 0x6ba1d0

void __thiscall FUN_006ba1d0(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = param_2[5];
  if (*param_2 < fVar1) {
    fVar1 = *param_2;
  }
  fVar2 = param_2[10];
  if (fVar1 < fVar2) {
    fVar2 = fVar1;
  }
  *(float *)(param_1 + 0xc0) = fVar2;
  *(float *)(param_1 + 0xc4) = fVar2;
  *(float *)(param_1 + 200) = fVar2;
  return;
}

