// FUN_1007e9fd0  macOS 0x1007e9fd0

void FUN_1007e9fd0(long param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar1 = *param_2 - *(float *)(param_1 + 0x70);
  fVar7 = param_2[1] - *(float *)(param_1 + 0x74);
  fVar3 = param_2[2] - *(float *)(param_1 + 0x78);
  fVar2 = param_3[2];
  fVar5 = *param_3;
  fVar6 = param_3[1];
  fVar4 = fVar7 * fVar2 - fVar3 * fVar6;
  fVar3 = fVar3 * fVar5 - fVar1 * fVar2;
  fVar1 = fVar1 * fVar6 - fVar7 * fVar5;
  *param_4 = fVar2 * *(float *)(param_1 + 0xe8) +
             fVar6 * *(float *)(param_1 + 0xe4) + fVar5 * *(float *)(param_1 + 0xe0) +
             *(float *)(param_1 + 0xf8) * fVar1 +
             *(float *)(param_1 + 0xf4) * fVar3 + *(float *)(param_1 + 0xf0) * fVar4;
  fVar5 = *(float *)(param_1 + 0x28) * fVar1 +
          *(float *)(param_1 + 0x24) * fVar3 + *(float *)(param_1 + 0x20) * fVar4;
  fVar6 = *(float *)(param_1 + 0x38) * fVar1 +
          *(float *)(param_1 + 0x34) * fVar3 + *(float *)(param_1 + 0x30) * fVar4;
  fVar2 = fVar1 * *(float *)(param_1 + 0x48) +
          fVar3 * *(float *)(param_1 + 0x44) + fVar4 * *(float *)(param_1 + 0x40);
  *param_5 = *(float *)(param_1 + 0xd8) * fVar2 * fVar2 +
             *(float *)(param_1 + 0xd4) * fVar6 * fVar6 + *(float *)(param_1 + 0xd0) * fVar5 * fVar5
             + *(float *)(param_1 + 0xdc);
  return;
}

