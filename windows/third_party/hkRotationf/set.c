// hkRotationf::set(hkQuaternionf const&)  Windows 0x6484d0

void __thiscall FUN_006484d0(float *param_1,float *param_2)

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
  
  fVar8 = *param_2 + *param_2;
  fVar9 = param_2[1] + param_2[1];
  fVar10 = param_2[2] + param_2[2];
  fVar11 = fVar8 * *param_2;
  fVar1 = *param_2;
  fVar2 = *param_2;
  fVar3 = param_2[1];
  fVar4 = param_2[1];
  fVar5 = param_2[2];
  fVar8 = param_2[3] * fVar8;
  fVar6 = param_2[3];
  fVar7 = param_2[3];
  *param_1 = 1.0 - (fVar3 * fVar9 + fVar5 * fVar10);
  param_1[1] = fVar9 * fVar1 + fVar10 * fVar7;
  param_1[2] = fVar10 * fVar2 - fVar9 * fVar6;
  param_1[3] = 0.0;
  param_1[4] = fVar9 * fVar1 - fVar10 * fVar7;
  param_1[5] = 1.0 - (fVar11 + fVar5 * fVar10);
  param_1[6] = fVar8 + fVar4 * fVar10;
  param_1[7] = 0.0;
  param_1[8] = fVar9 * fVar6 + fVar10 * fVar2;
  param_1[9] = fVar4 * fVar10 - fVar8;
  param_1[10] = 1.0 - (fVar3 * fVar9 + fVar11);
  param_1[0xb] = 0.0;
  return;
}

