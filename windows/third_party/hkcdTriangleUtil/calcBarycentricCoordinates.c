// hkcdTriangleUtil::calcBarycentricCoordinates(hkVector4f const&, hkVector4f const&, hkVector4f const&, hkVector4f const&, hkVector4f&)  Windows 0x70bcc0

void FUN_0070bcc0(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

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
  
  fVar1 = *param_2 - *param_3;
  fVar2 = param_2[1] - param_3[1];
  fVar3 = param_2[2] - param_3[2];
  fVar7 = *param_4 - *param_3;
  fVar8 = param_4[1] - param_3[1];
  fVar9 = param_4[2] - param_3[2];
  fVar5 = fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3;
  fVar11 = fVar9 * fVar9 + fVar7 * fVar7 + fVar8 * fVar8;
  fVar6 = fVar9 * fVar3 + fVar7 * fVar1 + fVar8 * fVar2;
  fVar4 = fVar11 * fVar5 - fVar6 * fVar6;
  if (0.0 < fVar4) {
    fVar10 = 1.0 / fVar4;
    fVar3 = (param_3[1] - param_1[1]) * fVar2 + (*param_3 - *param_1) * fVar1 +
            (param_3[2] - param_1[2]) * fVar3;
    fVar1 = (param_3[1] - param_1[1]) * fVar8 + (*param_3 - *param_1) * fVar7 +
            fVar9 * (param_3[2] - param_1[2]);
    fVar2 = fVar6 * fVar1 - fVar3 * fVar11;
    fVar1 = fVar6 * fVar3 - fVar5 * fVar1;
    *param_5 = fVar10 * fVar2;
    param_5[1] = fVar10 * ((fVar4 - fVar2) - fVar1);
    param_5[2] = fVar1 * fVar10;
    return;
  }
  fVar4 = *param_2 - *param_4;
  fVar6 = param_2[1] - param_4[1];
  fVar10 = param_2[2] - param_4[2];
  fVar12 = fVar10 * fVar10 + fVar4 * fVar4 + fVar6 * fVar6;
  if ((NAN(fVar11) || NAN(fVar5)) || fVar11 < fVar5 == (fVar11 == fVar5)) {
    if (fVar11 <= fVar12) {
      fVar12 = ((param_1[2] - param_4[2]) * fVar10 +
               (*param_1 - *param_4) * fVar4 + (param_1[1] - param_4[1]) * fVar6) / fVar12;
      *param_5 = fVar12;
      param_5[1] = 0.0;
      param_5[2] = 1.0 - fVar12;
      return;
    }
    fVar1 = *param_1;
    fVar2 = *param_3;
    fVar3 = param_1[1];
    fVar4 = param_3[1];
    fVar5 = param_1[2];
    fVar6 = param_3[2];
    *param_5 = 0.0;
    fVar11 = ((fVar5 - fVar6) * fVar9 + fVar7 * (fVar1 - fVar2) + (fVar3 - fVar4) * fVar8) / fVar11;
    param_5[2] = fVar11;
    param_5[1] = 1.0 - fVar11;
    return;
  }
  if ((NAN(fVar5) || NAN(fVar12)) || fVar5 < fVar12 == (fVar5 == fVar12)) {
    fVar5 = ((param_1[1] - param_3[1]) * fVar2 + (*param_1 - *param_3) * fVar1 +
            (param_1[2] - param_3[2]) * fVar3) / fVar5;
    *param_5 = fVar5;
    param_5[1] = 1.0 - fVar5;
    param_5[2] = 0.0;
    return;
  }
  param_5[1] = 0.0;
  if (0.0 < fVar12) {
    fVar12 = ((param_1[2] - param_4[2]) * fVar10 +
             (*param_1 - *param_4) * fVar4 + (param_1[1] - param_4[1]) * fVar6) / fVar12;
    *param_5 = fVar12;
    param_5[2] = 1.0 - fVar12;
    return;
  }
  *param_5 = 0.0;
  param_5[2] = 0.0;
  return;
}

