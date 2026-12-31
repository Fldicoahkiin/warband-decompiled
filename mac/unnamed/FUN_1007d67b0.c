// FUN_1007d67b0  macOS 0x1007d67b0

void FUN_1007d67b0(long param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar1 = *(float *)(param_1 + 0xdc);
  *(float *)(param_1 + 0xe0) = *param_2 * fVar1 + *(float *)(param_1 + 0xe0);
  *(float *)(param_1 + 0xe4) = param_2[1] * fVar1 + *(float *)(param_1 + 0xe4);
  *(float *)(param_1 + 0xe8) = param_2[2] * fVar1 + *(float *)(param_1 + 0xe8);
  *(float *)(param_1 + 0xec) = param_2[3] * fVar1 + *(float *)(param_1 + 0xec);
  fVar6 = *param_3 - *(float *)(param_1 + 0x70);
  fVar7 = param_3[1] - *(float *)(param_1 + 0x74);
  fVar5 = param_3[2] - *(float *)(param_1 + 0x78);
  fVar2 = param_2[2];
  fVar3 = *param_2;
  fVar4 = param_2[1];
  *(float *)(param_1 + 0xf0) =
       *(float *)(param_1 + 0xd0) * (fVar7 * fVar2 - fVar5 * fVar4) + *(float *)(param_1 + 0xf0);
  *(float *)(param_1 + 0xf4) =
       *(float *)(param_1 + 0xd4) * (fVar5 * fVar3 - fVar2 * fVar6) + *(float *)(param_1 + 0xf4);
  *(float *)(param_1 + 0xf8) =
       *(float *)(param_1 + 0xd8) * (fVar6 * fVar4 - fVar7 * fVar3) + *(float *)(param_1 + 0xf8);
  *(float *)(param_1 + 0xfc) = fVar1 * 0.0 + *(float *)(param_1 + 0xfc);
  return;
}

