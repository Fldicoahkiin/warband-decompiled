// hkVector4f::setTransformedPos(hkTransformf const&, hkVector4f const&)  macOS 0x1007faba0

void FUN_1007faba0(float *param_1,float *param_2,float *param_3)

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
  
  fVar1 = *param_3;
  fVar2 = param_3[1];
  fVar3 = param_3[2];
  fVar4 = param_2[1];
  fVar5 = param_2[2];
  fVar6 = param_2[3];
  fVar7 = param_2[5];
  fVar8 = param_2[6];
  fVar9 = param_2[7];
  fVar10 = param_2[9];
  fVar11 = param_2[10];
  fVar12 = param_2[0xb];
  *param_1 = param_2[8] * fVar3 + param_2[4] * fVar2 + *param_2 * fVar1 + param_2[0xc];
  param_1[1] = fVar10 * fVar3 + fVar7 * fVar2 + fVar4 * fVar1 + param_2[0xd];
  param_1[2] = fVar11 * fVar3 + fVar8 * fVar2 + fVar5 * fVar1 + param_2[0xe];
  param_1[3] = fVar3 * fVar12 + fVar2 * fVar9 + fVar1 * fVar6 + param_2[0xf];
  return;
}

