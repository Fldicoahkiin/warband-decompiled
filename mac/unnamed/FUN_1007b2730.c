// FUN_1007b2730  macOS 0x1007b2730

void FUN_1007b2730(long param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar6 = *param_2 - *(float *)(param_1 + 0x70);
  fVar4 = param_2[1] - *(float *)(param_1 + 0x74);
  fVar7 = param_2[2] - *(float *)(param_1 + 0x78);
  fVar1 = *param_3;
  fVar2 = param_3[1];
  fVar3 = param_3[2];
  fVar5 = fVar2 * fVar7 - fVar4 * fVar3;
  fVar7 = fVar6 * fVar3 - fVar7 * fVar1;
  fVar4 = fVar4 * fVar1 - fVar6 * fVar2;
  *param_4 = fVar3 * *(float *)(param_1 + 0xe8) +
             fVar2 * *(float *)(param_1 + 0xe4) + fVar1 * *(float *)(param_1 + 0xe0) +
             *(float *)(param_1 + 0xf8) * fVar4 +
             *(float *)(param_1 + 0xf4) * fVar7 + *(float *)(param_1 + 0xf0) * fVar5;
  *param_5 = (fVar4 * fVar4 + fVar7 * fVar7 + fVar5 * fVar5) * *(float *)(param_1 + 0xd0) +
             *(float *)(param_1 + 0xdc);
  return;
}

