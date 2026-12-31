// hkVector4f::setTransformedPos(hkQsTransformf const&, hkVector4f const&)  macOS 0x1007facf0

void FUN_1007facf0(float *param_1,float *param_2,undefined1 (*param_3) [16])

{
  float fVar1;
  float fVar2;
  undefined1 auVar3 [16];
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  auVar3 = *param_3;
  fVar12 = param_2[8] * auVar3._0_4_;
  fVar4 = auVar3._4_4_ * param_2[9];
  fVar9 = auVar3._8_4_ * param_2[10];
  fVar8 = param_2[7];
  fVar10 = fVar8 * fVar8 - 0.5;
  fVar7 = param_2[4];
  fVar1 = param_2[5];
  fVar2 = param_2[6];
  fVar11 = fVar9 * fVar2 + fVar4 * fVar1 + fVar12 * fVar7;
  fVar5 = fVar8 * (fVar9 * fVar1 - fVar4 * fVar2) + fVar7 * fVar11 + fVar10 * fVar12;
  fVar6 = fVar8 * (fVar2 * fVar12 - fVar9 * fVar7) + fVar1 * fVar11 + fVar10 * fVar4;
  fVar7 = fVar8 * (fVar4 * fVar7 - fVar12 * fVar1) + fVar2 * fVar11 + fVar10 * fVar9;
  fVar8 = fVar8 * 0.0 + fVar8 * fVar11 + fVar10 * auVar3._12_4_ * param_2[0xb];
  *param_1 = *param_2 + fVar5 + fVar5;
  param_1[1] = fVar6 + fVar6 + param_2[1];
  param_1[2] = fVar7 + fVar7 + param_2[2];
  param_1[3] = fVar8 + fVar8 + param_2[3];
  return;
}

