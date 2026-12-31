// hkLineSegmentUtil::closestPointLineSeg(hkVector4f const&, hkVector4f const&, hkVector4f const&, hkLineSegmentUtil::ClosestPointLineSegResult&)  Windows 0x75bc10

undefined4 FUN_0075bc10(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar3 = *param_3 - *param_2;
  fVar4 = param_3[1] - param_2[1];
  fVar5 = param_3[2] - param_2[2];
  fVar1 = param_3[3];
  fVar2 = param_2[3];
  fVar7 = fVar5 * (param_1[2] - param_2[2]) +
          fVar4 * (param_1[1] - param_2[1]) + fVar3 * (*param_1 - *param_2);
  fVar6 = fVar5 * fVar5 + fVar4 * fVar4 + fVar3 * fVar3;
  if (!NAN(fVar7) && fVar7 < 0.0 != (fVar7 == 0.0)) {
    *param_4 = *param_2;
    param_4[1] = param_2[1];
    param_4[2] = param_2[2];
    param_4[3] = param_2[3];
    return 8;
  }
  if ((NAN(fVar6) || NAN(fVar7)) || fVar6 < fVar7 == (fVar6 == fVar7)) {
    fVar7 = fVar7 / fVar6;
    *param_4 = *param_2 + fVar7 * fVar3;
    param_4[1] = fVar4 * fVar7 + param_2[1];
    param_4[2] = fVar5 * fVar7 + param_2[2];
    param_4[3] = fVar7 * (fVar1 - fVar2) + param_2[3];
    return 0;
  }
  *param_4 = *param_3;
  param_4[1] = param_3[1];
  param_4[2] = param_3[2];
  param_4[3] = param_3[3];
  return 4;
}

