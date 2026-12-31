// FUN_00777130  Windows 0x777130

float10 FUN_00777130(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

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
  
  fVar1 = param_2[3];
  fVar2 = param_1[3];
  fVar5 = *param_3 - *param_2;
  fVar6 = param_3[1] - param_2[1];
  fVar7 = param_3[2] - param_2[2];
  fVar3 = param_3[3];
  fVar4 = param_2[3];
  fVar8 = -(fVar7 * (param_2[2] - param_1[2]) +
           fVar5 * (*param_2 - *param_1) + fVar6 * (param_2[1] - param_1[1])) /
          (fVar7 * fVar7 + fVar5 * fVar5 + fVar6 * fVar6);
  fVar9 = 0.0;
  if ((0.0 <= fVar8) && (fVar9 = fVar8, 1.0 < fVar8)) {
    fVar9 = 1.0;
  }
  fVar8 = (*param_2 - *param_1) + fVar9 * fVar5;
  fVar5 = (param_2[1] - param_1[1]) + fVar9 * fVar6;
  fVar6 = fVar7 * fVar9 + (param_2[2] - param_1[2]);
  *param_4 = fVar8 * -1.0;
  param_4[1] = fVar5 * -1.0;
  param_4[2] = fVar6 * -1.0;
  param_4[3] = ((fVar3 - fVar4) * fVar9 + (fVar1 - fVar2)) * -1.0;
  if (param_5 != (float *)0x0) {
    *param_5 = fVar9;
  }
  return (float10)(fVar5 * fVar5 + fVar8 * fVar8 + fVar6 * fVar6);
}

