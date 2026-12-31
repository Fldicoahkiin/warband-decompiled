// FUN_1007e9e80  macOS 0x1007e9e80

void FUN_1007e9e80(long param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  fVar5 = *param_2 - *(float *)(param_1 + 0x70);
  fVar13 = param_2[1] - *(float *)(param_1 + 0x74);
  fVar8 = param_2[2] - *(float *)(param_1 + 0x78);
  fVar1 = param_3[2];
  fVar2 = *param_3;
  fVar3 = param_3[1];
  fVar10 = fVar13 * fVar1 - fVar8 * fVar3;
  fVar9 = fVar8 * fVar2 - fVar5 * fVar1;
  fVar6 = fVar5 * fVar3 - fVar13 * fVar2;
  fVar11 = *(float *)(param_1 + 0x28) * fVar6 +
           *(float *)(param_1 + 0x24) * fVar9 + *(float *)(param_1 + 0x20) * fVar10;
  fVar12 = *(float *)(param_1 + 0x38) * fVar6 +
           *(float *)(param_1 + 0x34) * fVar9 + *(float *)(param_1 + 0x30) * fVar10;
  fVar7 = fVar6 * *(float *)(param_1 + 0x48) +
          fVar9 * *(float *)(param_1 + 0x44) + fVar10 * *(float *)(param_1 + 0x40);
  fVar5 = *(float *)(param_1 + 0xd0);
  fVar8 = *(float *)(param_1 + 0xd4);
  fVar13 = *(float *)(param_1 + 0xd8);
  fVar4 = *(float *)(param_1 + 0xdc);
  *param_4 = fVar1 * *(float *)(param_1 + 0xe8) +
             fVar3 * *(float *)(param_1 + 0xe4) + fVar2 * *(float *)(param_1 + 0xe0) +
             *(float *)(param_1 + 0xf8) * fVar6 +
             *(float *)(param_1 + 0xf4) * fVar9 + *(float *)(param_1 + 0xf0) * fVar10;
  *param_5 = fVar13 * fVar7 * fVar7 + fVar8 * fVar12 * fVar12 + fVar5 * fVar11 * fVar11 + fVar4;
  return;
}

