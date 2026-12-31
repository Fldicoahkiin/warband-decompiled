// FUN_00777880  Windows 0x777880

float10 FUN_00777880(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                    float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float10 fVar9;
  float local_50;
  
  fVar1 = *param_2 - *param_1;
  fVar2 = param_2[1] - param_1[1];
  fVar3 = param_2[2] - param_1[2];
  fVar4 = *param_4 - *param_3;
  fVar5 = param_4[1] - param_3[1];
  fVar6 = param_4[2] - param_3[2];
  fVar7 = fVar2 * fVar5 + fVar1 * fVar4 + fVar3 * fVar6;
  fVar8 = fVar3 * fVar3 + fVar1 * fVar1 + fVar2 * fVar2;
  local_50 = fVar8 * (fVar6 * fVar6 + fVar4 * fVar4 + fVar5 * fVar5) - fVar7 * fVar7;
  if (ABS(local_50) <= 1.1920929e-07) {
    *param_6 = 0.0;
    *param_5 = 0.0;
    return (float10)3.40282e+38;
  }
  local_50 = -(fVar8 * (fVar6 * (param_3[2] - param_1[2]) +
                       fVar4 * (*param_3 - *param_1) + fVar5 * (param_3[1] - param_1[1])) -
              ((param_3[2] - param_1[2]) * fVar3 +
              (*param_3 - *param_1) * fVar1 + (param_3[1] - param_1[1]) * fVar2) * fVar7) / local_50
  ;
  if (0.0 <= local_50) {
    if (1.0 < local_50) {
      local_50 = 1.0;
    }
  }
  else {
    local_50 = 0.0;
  }
  *param_6 = local_50;
  fVar2 = -(((param_1[2] - (param_3[2] + fVar6 * local_50)) * fVar3 +
            (*param_1 - (fVar4 * local_50 + *param_3)) * fVar1 +
            (param_1[1] - (param_3[1] + local_50 * fVar5)) * fVar2) / fVar8);
  fVar1 = 0.0;
  if ((0.0 <= fVar2) && (fVar1 = fVar2, 1.0 < fVar2)) {
    fVar1 = 1.0;
  }
  *param_5 = fVar1;
  fVar9 = (float10)FUN_00623ff0();
  return (float10)(float)fVar9;
}

