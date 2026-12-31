// hkTransformf::setMulInverseMul(hkTransformf const&, hkTransformf const&)  macOS 0x100804800

float FUN_100804800(float *param_1,float *param_2,float *param_3)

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
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar9 = param_2[4];
  fVar10 = param_2[5];
  fVar11 = param_2[6];
  fVar12 = param_2[8];
  fVar13 = param_2[9];
  fVar4 = param_2[10];
  fVar5 = *param_3;
  fVar6 = param_3[1];
  fVar7 = param_3[2];
  fVar8 = fVar7 * fVar4 + fVar6 * fVar13 + fVar5 * fVar12;
  *param_1 = fVar3 * fVar7 + fVar2 * fVar6 + fVar1 * fVar5;
  param_1[1] = fVar11 * fVar7 + fVar10 * fVar6 + fVar9 * fVar5;
  param_1[2] = fVar8;
  param_1[3] = fVar8;
  fVar5 = param_3[4];
  fVar6 = param_3[5];
  fVar7 = param_3[6];
  fVar8 = fVar7 * fVar4 + fVar6 * fVar13 + fVar5 * fVar12;
  param_1[4] = fVar3 * fVar7 + fVar2 * fVar6 + fVar1 * fVar5;
  param_1[5] = fVar11 * fVar7 + fVar10 * fVar6 + fVar9 * fVar5;
  param_1[6] = fVar8;
  param_1[7] = fVar8;
  fVar5 = param_3[8];
  fVar6 = param_3[9];
  fVar7 = param_3[10];
  fVar12 = fVar4 * fVar7 + fVar13 * fVar6 + fVar12 * fVar5;
  param_1[8] = fVar3 * fVar7 + fVar2 * fVar6 + fVar1 * fVar5;
  param_1[9] = fVar11 * fVar7 + fVar10 * fVar6 + fVar9 * fVar5;
  param_1[10] = fVar12;
  param_1[0xb] = fVar12;
  fVar13 = param_3[0xc] - param_2[0xc];
  fVar9 = param_3[0xd] - param_2[0xd];
  fVar11 = param_3[0xe] - param_2[0xe];
  fVar1 = param_2[4];
  fVar2 = param_2[5];
  fVar3 = param_2[6];
  fVar10 = fVar9 * param_2[9] + fVar13 * param_2[8];
  fVar12 = fVar11 * param_2[10] + fVar10;
  param_1[0xc] = param_2[2] * fVar11 + param_2[1] * fVar9 + *param_2 * fVar13;
  param_1[0xd] = fVar3 * fVar11 + fVar2 * fVar9 + fVar1 * fVar13;
  param_1[0xe] = fVar12;
  param_1[0xf] = fVar12;
  return fVar10;
}

