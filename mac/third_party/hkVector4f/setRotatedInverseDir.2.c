// hkVector4f::setRotatedInverseDir(hkQuaternionf const&, hkVector4f const&)  macOS 0x1007faee0

void FUN_1007faee0(float *param_1,float *param_2,float *param_3)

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
  
  fVar8 = param_2[3];
  fVar9 = fVar8 * fVar8 - 0.5;
  fVar2 = *param_3;
  fVar3 = param_3[1];
  fVar4 = param_3[2];
  fVar7 = *param_2;
  fVar1 = param_2[1];
  fVar6 = param_2[2];
  fVar10 = fVar4 * fVar6 + fVar3 * fVar1 + fVar2 * fVar7;
  fVar5 = fVar8 * (fVar3 * fVar6 - fVar4 * fVar1) + *param_2 * fVar10 + fVar9 * fVar2;
  fVar6 = fVar8 * (fVar4 * fVar7 - fVar6 * fVar2) + param_2[1] * fVar10 + fVar9 * fVar3;
  fVar7 = fVar8 * (fVar1 * fVar2 - fVar3 * fVar7) + param_2[2] * fVar10 + fVar9 * fVar4;
  fVar8 = fVar8 * 0.0 + param_2[3] * fVar10 + fVar9 * param_3[3];
  *param_1 = fVar5 + fVar5;
  param_1[1] = fVar6 + fVar6;
  param_1[2] = fVar7 + fVar7;
  param_1[3] = fVar8 + fVar8;
  return;
}

