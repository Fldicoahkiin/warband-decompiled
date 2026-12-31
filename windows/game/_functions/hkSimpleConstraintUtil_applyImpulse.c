// _hkSimpleConstraintUtil_applyImpulse  Windows 0x7ac020

void FUN_007ac020(int param_1,float *param_2,float *param_3,float *param_4)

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
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar4 = fVar2 * *(float *)(param_1 + 0x110) + fVar1 * *(float *)(param_1 + 0x100) +
          fVar3 * *(float *)(param_1 + 0x120);
  fVar5 = *(float *)(param_1 + 0x124) * fVar3 +
          *(float *)(param_1 + 0x104) * fVar1 + *(float *)(param_1 + 0x114) * fVar2;
  fVar2 = fVar3 * *(float *)(param_1 + 0x128) +
          *(float *)(param_1 + 0x118) * fVar2 + *(float *)(param_1 + 0x108) * fVar1;
  fVar1 = *(float *)(param_1 + 0x6c);
  *param_3 = *param_3 + fVar1 * fVar4;
  param_3[1] = param_3[1] + fVar5 * fVar1;
  param_3[2] = fVar2 * fVar1 + param_3[2];
  param_3[3] = param_3[3] + fVar1 * 0.0;
  fVar1 = *(float *)(param_1 + 0xec);
  *param_4 = *param_4 - fVar1 * fVar4;
  param_4[1] = param_4[1] - fVar1 * fVar5;
  param_4[2] = param_4[2] - fVar1 * fVar2;
  param_4[3] = param_4[3] - fVar1 * 0.0;
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar4 = *(float *)(param_1 + 0x44);
  fVar5 = *(float *)(param_1 + 0x34);
  fVar6 = *(float *)(param_1 + 0x54);
  fVar7 = *(float *)(param_1 + 0x48);
  fVar8 = *(float *)(param_1 + 0x38);
  fVar9 = *(float *)(param_1 + 0x58);
  param_3[4] = param_3[4] +
               fVar1 * *(float *)(param_1 + 0x30) + fVar2 * *(float *)(param_1 + 0x40) +
               fVar3 * *(float *)(param_1 + 0x50);
  param_3[5] = fVar6 * fVar3 + fVar5 * fVar1 + fVar4 * fVar2 + param_3[5];
  param_3[6] = fVar1 * fVar8 + fVar7 * fVar2 + fVar9 * fVar3 + param_3[6];
  param_3[7] = param_3[7] + 0.0;
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar4 = *(float *)(param_1 + 0xc4);
  fVar5 = *(float *)(param_1 + 0xb4);
  fVar6 = *(float *)(param_1 + 0xd4);
  fVar7 = *(float *)(param_1 + 200);
  fVar8 = *(float *)(param_1 + 0xb8);
  fVar9 = *(float *)(param_1 + 0xd8);
  param_4[4] = param_4[4] -
               (fVar2 * *(float *)(param_1 + 0xc0) + fVar1 * *(float *)(param_1 + 0xb0) +
               fVar3 * *(float *)(param_1 + 0xd0));
  param_4[5] = param_4[5] - (fVar6 * fVar3 + fVar5 * fVar1 + fVar4 * fVar2);
  param_4[6] = param_4[6] - (fVar3 * fVar9 + fVar7 * fVar2 + fVar8 * fVar1);
  param_4[7] = param_4[7] - 0.0;
  param_3[7] = 0.0;
  param_4[7] = 0.0;
  param_3[3] = 0.0;
  param_4[3] = 0.0;
  return;
}

