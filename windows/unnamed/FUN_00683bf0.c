// FUN_00683bf0  Windows 0x683bf0

void FUN_00683bf0(undefined1 *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                 float *param_6,float *param_7,float *param_8,float *param_9,char param_10)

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
  float fVar14;
  
  fVar1 = *param_8 - *param_7;
  fVar2 = param_8[1] - param_7[1];
  fVar3 = param_8[2] - param_7[2];
  fVar4 = *param_9 - *param_7;
  fVar5 = param_9[1] - param_7[1];
  fVar6 = param_9[2] - param_7[2];
  fVar7 = fVar6 * param_6[1] - fVar5 * param_6[2];
  fVar9 = fVar4 * param_6[2] - *param_6 * fVar6;
  fVar8 = *param_6 * fVar5 - fVar4 * param_6[1];
  fVar10 = fVar8 * fVar3 + fVar2 * fVar9 + fVar1 * fVar7;
  if (((param_10 != '\0') || (-0.0001 < fVar10)) && (fVar10 < 0.0001)) {
    *param_1 = 0;
    return;
  }
  fVar11 = 1.0 / fVar10;
  fVar12 = *param_5 - *param_7;
  fVar13 = param_5[1] - param_7[1];
  fVar14 = param_5[2] - param_7[2];
  fVar7 = fVar13 * fVar9 + fVar12 * fVar7 + fVar14 * fVar8;
  *param_3 = fVar7;
  if (fVar7 < 0.0) {
    *param_1 = 0;
    return;
  }
  if (fVar10 < fVar7) {
    *param_1 = 0;
    return;
  }
  fVar7 = fVar13 * fVar3 - fVar14 * fVar2;
  fVar3 = fVar1 * fVar14 - fVar12 * fVar3;
  fVar1 = fVar12 * fVar2 - fVar13 * fVar1;
  fVar2 = fVar3 * param_6[1] + fVar7 * *param_6 + fVar1 * param_6[2];
  *param_4 = fVar2;
  if ((0.0 <= fVar2) && (fVar2 + *param_3 <= fVar10)) {
    *param_2 = fVar11 * (fVar1 * fVar6 + fVar5 * fVar3 + fVar4 * fVar7);
    *param_1 = 1;
    *param_3 = fVar11 * *param_3;
    *param_4 = fVar11 * *param_4;
    return;
  }
  *param_1 = 0;
  return;
}

