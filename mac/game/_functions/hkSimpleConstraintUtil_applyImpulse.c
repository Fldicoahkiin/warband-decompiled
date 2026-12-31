// _hkSimpleConstraintUtil_applyImpulse  macOS 0x100744ff0

void FUN_100744ff0(long param_1,float *param_2,float *param_3,float *param_4)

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
  
  fVar1 = *param_2;
  fVar9 = param_2[1];
  fVar2 = param_2[2];
  fVar12 = *(float *)(param_1 + 0x120) * fVar2 +
           *(float *)(param_1 + 0x110) * fVar9 + *(float *)(param_1 + 0x100) * fVar1;
  fVar11 = *(float *)(param_1 + 0x124) * fVar2 +
           *(float *)(param_1 + 0x114) * fVar9 + *(float *)(param_1 + 0x104) * fVar1;
  fVar10 = *(float *)(param_1 + 0x128) * fVar2 +
           *(float *)(param_1 + 0x118) * fVar9 + *(float *)(param_1 + 0x108) * fVar1;
  fVar9 = fVar2 * *(float *)(param_1 + 300) +
          fVar9 * *(float *)(param_1 + 0x11c) + fVar1 * *(float *)(param_1 + 0x10c);
  fVar1 = *(float *)(param_1 + 0x6c);
  *param_3 = fVar12 * fVar1 + *param_3;
  param_3[1] = fVar11 * fVar1 + param_3[1];
  param_3[2] = fVar1 * fVar10 + param_3[2];
  param_3[3] = fVar1 * fVar9 + param_3[3];
  fVar1 = *(float *)(param_1 + 0xec);
  *param_4 = *param_4 - fVar12 * fVar1;
  param_4[1] = param_4[1] - fVar11 * fVar1;
  param_4[2] = param_4[2] - fVar10 * fVar1;
  param_4[3] = param_4[3] - fVar9 * fVar1;
  fVar1 = *param_2;
  fVar9 = param_2[1];
  fVar2 = param_2[2];
  fVar10 = *(float *)(param_1 + 0x34);
  fVar11 = *(float *)(param_1 + 0x38);
  fVar12 = *(float *)(param_1 + 0x3c);
  fVar3 = *(float *)(param_1 + 0x44);
  fVar4 = *(float *)(param_1 + 0x48);
  fVar5 = *(float *)(param_1 + 0x4c);
  fVar6 = *(float *)(param_1 + 0x54);
  fVar7 = *(float *)(param_1 + 0x58);
  fVar8 = *(float *)(param_1 + 0x5c);
  param_3[4] = *(float *)(param_1 + 0x50) * fVar2 +
               *(float *)(param_1 + 0x40) * fVar9 + *(float *)(param_1 + 0x30) * fVar1 + param_3[4];
  param_3[5] = fVar6 * fVar2 + fVar3 * fVar9 + fVar10 * fVar1 + param_3[5];
  param_3[6] = fVar7 * fVar2 + fVar4 * fVar9 + fVar11 * fVar1 + param_3[6];
  param_3[7] = fVar2 * fVar8 + fVar9 * fVar5 + fVar1 * fVar12 + param_3[7];
  fVar1 = *param_2;
  fVar9 = param_2[1];
  fVar2 = param_2[2];
  fVar10 = *(float *)(param_1 + 0xb4);
  fVar11 = *(float *)(param_1 + 0xb8);
  fVar12 = *(float *)(param_1 + 0xc4);
  fVar3 = *(float *)(param_1 + 200);
  fVar4 = *(float *)(param_1 + 0xd4);
  fVar5 = *(float *)(param_1 + 0xd8);
  param_4[4] = param_4[4] -
               (*(float *)(param_1 + 0xd0) * fVar2 +
               *(float *)(param_1 + 0xc0) * fVar9 + *(float *)(param_1 + 0xb0) * fVar1);
  param_4[5] = param_4[5] - (fVar4 * fVar2 + fVar12 * fVar9 + fVar10 * fVar1);
  param_4[6] = param_4[6] - (fVar2 * fVar5 + fVar9 * fVar3 + fVar1 * fVar11);
  param_3[7] = 0.0;
  param_4[7] = 0.0;
  param_3[3] = 0.0;
  param_4[3] = 0.0;
  return;
}

