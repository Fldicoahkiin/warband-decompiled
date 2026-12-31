// FUN_100829040  macOS 0x100829040

void FUN_100829040(float param_1,float *param_2,float *param_3,float *param_4,float *param_5)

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
  
  fVar1 = param_3[3];
  fVar2 = param_2[3];
  fVar3 = *param_3 - *param_2;
  fVar4 = param_3[1] - param_2[1];
  fVar5 = param_3[2] - param_2[2];
  fVar6 = fVar5 * fVar5 + fVar4 * fVar4 + fVar3 * fVar3;
  fVar12 = 0.0;
  if (0.0 < fVar6) {
    fVar12 = SQRT(fVar6);
  }
  if (1.1920929e-07 < fVar12) {
    fVar6 = (float)((int)((int)param_1 + 0x7f800000U ^ (uint)param_1) >> 0x1f &
                   0x7f000000U - (int)param_1);
    fVar6 = (2.0 - fVar6 * param_1) * fVar6;
    fVar6 = (2.0 - fVar6 * param_1) * fVar6;
    fVar6 = -((2.0 - fVar6 * param_1) * fVar6 * fVar12 * 0.5);
    fVar7 = *param_4 * fVar6;
    fVar9 = param_4[1] * fVar6;
    fVar10 = param_4[2] * fVar6;
    fVar6 = fVar6 * param_4[3];
    fVar11 = fVar10 * fVar10 + fVar9 * fVar9 + fVar7 * fVar7;
    fVar8 = 0.0;
    if (0.0 < fVar11) {
      fVar8 = SQRT(fVar11);
    }
    if (param_1 < fVar8) {
      fVar11 = (float)((int)((int)fVar8 + 0x7f800000U ^ (uint)fVar8) >> 0x1f &
                      0x7f000000U - (int)fVar8);
      fVar11 = (2.0 - fVar8 * fVar11) * fVar11;
      fVar11 = (2.0 - fVar8 * fVar11) * fVar11;
      fVar8 = (2.0 - fVar8 * fVar11) * fVar11 * param_1;
      fVar7 = fVar7 * fVar8;
      fVar9 = fVar9 * fVar8;
      fVar10 = fVar10 * fVar8;
      fVar6 = fVar6 * fVar8;
    }
    fVar8 = (float)((int)((int)fVar12 + 0x7f800000U ^ (uint)fVar12) >> 0x1f &
                   0x7f000000U - (int)fVar12);
    fVar8 = (2.0 - fVar12 * fVar8) * fVar8;
    fVar8 = (2.0 - fVar12 * fVar8) * fVar8;
    param_1 = (2.0 - fVar12 * fVar8) * fVar8 * param_1;
    *param_5 = fVar3 * param_1 + fVar7;
    param_5[1] = fVar4 * param_1 + fVar9;
    param_5[2] = fVar5 * param_1 + fVar10;
    param_5[3] = (fVar1 - fVar2) * param_1 + fVar6;
    return;
  }
  *param_5 = fVar3;
  param_5[1] = fVar4;
  param_5[2] = fVar5;
  param_5[3] = fVar1 - fVar2;
  return;
}

