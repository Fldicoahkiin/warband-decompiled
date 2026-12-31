// hkLineSegmentUtil::closestLineSegLineSeg(hkVector4f const&, hkVector4f const&, hkVector4f const&, hkVector4f const&, hkLineSegmentUtil::ClosestLineSegLineSegResult&)  macOS 0x100808890

uint FUN_100808890(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  fVar8 = *param_2;
  fVar9 = param_2[1];
  fVar12 = param_2[2];
  fVar1 = *param_4;
  fVar6 = param_4[1];
  fVar7 = param_4[2];
  fVar4 = fVar12 * (param_3[2] - param_1[2]) +
          fVar9 * (param_3[1] - param_1[1]) + fVar8 * (*param_3 - *param_1);
  fVar5 = fVar7 * (param_3[2] - param_1[2]) +
          fVar6 * (param_3[1] - param_1[1]) + fVar1 * (*param_3 - *param_1);
  fVar10 = fVar12 * fVar12 + fVar9 * fVar9 + fVar8 * fVar8;
  fVar11 = fVar7 * fVar7 + fVar6 * fVar6 + fVar1 * fVar1;
  fVar12 = fVar12 * fVar7 + fVar9 * fVar6 + fVar8 * fVar1;
  fVar9 = ABS(fVar10 * fVar11 - fVar12 * fVar12);
  fVar8 = fVar11 * fVar4 - fVar12 * fVar5;
  if (fVar9 * fVar9 <= fVar9 * fVar8) {
LAB_100808a4f:
    fVar1 = 1.0;
    uVar2 = 1;
  }
  else {
    uVar2 = 2;
    fVar1 = 0.0;
    if (0.0 < fVar8) {
      if (fVar9 <= (fVar10 * fVar11 + fVar12 * fVar12) * 9.536743e-07) goto LAB_100808a4f;
      fVar1 = (float)((int)((int)fVar9 + 0x7f800000U ^ (uint)fVar9) >> 0x1f &
                     0x7f000000U - (int)fVar9);
      fVar1 = (2.0 - fVar9 * fVar1) * fVar1;
      fVar1 = (2.0 - fVar9 * fVar1) * fVar1;
      fVar1 = fVar8 * (2.0 - fVar9 * fVar1) * fVar1;
      uVar2 = 0;
    }
  }
  fVar5 = fVar12 * fVar1 - fVar5;
  if (fVar11 <= fVar5) {
    fVar8 = 1.0;
    uVar3 = 4;
  }
  else {
    uVar3 = 8;
    fVar8 = 0.0;
    if (0.0 < fVar5) {
      fVar8 = (float)((int)((int)fVar11 + 0x7f800000U ^ (uint)fVar11) >> 0x1f &
                     0x7f000000U - (int)fVar11);
      fVar8 = (2.0 - fVar11 * fVar8) * fVar8;
      fVar8 = (2.0 - fVar11 * fVar8) * fVar8;
      fVar8 = (2.0 - fVar11 * fVar8) * fVar8 * fVar5;
      uVar3 = uVar2;
      goto LAB_100808b8e;
    }
  }
  fVar4 = fVar4 + fVar12 * fVar8;
  fVar1 = 0.0;
  if (fVar4 <= 0.0) {
    uVar3 = uVar3 | 2;
  }
  else if (fVar10 <= fVar4) {
    fVar1 = 1.0;
    uVar3 = uVar3 | 1;
  }
  else {
    fVar9 = (float)((int)((int)fVar10 + 0x7f800000U ^ (uint)fVar10) >> 0x1f &
                   0x7f000000U - (int)fVar10);
    fVar9 = (2.0 - fVar10 * fVar9) * fVar9;
    fVar9 = (2.0 - fVar10 * fVar9) * fVar9;
    fVar1 = (2.0 - fVar10 * fVar9) * fVar9 * fVar4;
  }
LAB_100808b8e:
  param_5[9] = fVar1;
  param_5[10] = fVar8;
  fVar4 = fVar1 * *param_2 + *param_1;
  fVar5 = fVar1 * param_2[1] + param_1[1];
  fVar10 = fVar1 * param_2[2] + param_1[2];
  fVar11 = fVar1 * param_2[3] + param_1[3];
  fVar9 = param_3[3];
  fVar12 = param_4[3];
  fVar1 = fVar4 - (fVar8 * *param_4 + *param_3);
  fVar6 = fVar5 - (fVar8 * param_4[1] + param_3[1]);
  fVar7 = fVar10 - (fVar8 * param_4[2] + param_3[2]);
  param_5[4] = fVar1;
  param_5[5] = fVar6;
  param_5[6] = fVar7;
  param_5[7] = fVar11 - (fVar8 * fVar12 + fVar9);
  *param_5 = fVar4;
  param_5[1] = fVar5;
  param_5[2] = fVar10;
  param_5[3] = fVar11;
  param_5[8] = fVar7 * fVar7 + fVar6 * fVar6 + fVar1 * fVar1;
  return uVar3;
}

