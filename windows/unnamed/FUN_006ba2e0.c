// FUN_006ba2e0  Windows 0x6ba2e0

void __thiscall FUN_006ba2e0(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar1 = *(float *)(param_1 + 0xcc);
  *(float *)(param_1 + 0xd0) = *(float *)(param_1 + 0xd0) + fVar1 * *param_2;
  *(float *)(param_1 + 0xd4) = param_2[1] * fVar1 + *(float *)(param_1 + 0xd4);
  *(float *)(param_1 + 0xd8) = param_2[2] * fVar1 + *(float *)(param_1 + 0xd8);
  *(float *)(param_1 + 0xdc) = fVar1 * param_2[3] + *(float *)(param_1 + 0xdc);
  fVar5 = *param_3 - *(float *)(param_1 + 0x60);
  fVar6 = param_3[1] - *(float *)(param_1 + 100);
  fVar7 = param_3[2] - *(float *)(param_1 + 0x68);
  fVar1 = *param_2;
  fVar2 = param_2[2];
  fVar3 = param_2[1];
  fVar4 = *param_2;
  *(float *)(param_1 + 0xe0) =
       *(float *)(param_1 + 0xc0) * (fVar6 * param_2[2] - fVar7 * param_2[1]) +
       *(float *)(param_1 + 0xe0);
  *(float *)(param_1 + 0xe4) =
       *(float *)(param_1 + 0xc4) * (fVar1 * fVar7 - fVar5 * fVar2) + *(float *)(param_1 + 0xe4);
  *(float *)(param_1 + 0xe8) =
       *(float *)(param_1 + 200) * (fVar3 * fVar5 - fVar6 * fVar4) + *(float *)(param_1 + 0xe8);
  *(float *)(param_1 + 0xec) = *(float *)(param_1 + 0xcc) * 0.0 + *(float *)(param_1 + 0xec);
  return;
}

