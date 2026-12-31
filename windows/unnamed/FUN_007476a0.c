// FUN_007476a0  Windows 0x7476a0

void FUN_007476a0(float *param_1,float *param_2,float *param_3,float param_4,float *param_5)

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
  float10 fVar11;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  fVar1 = *param_2;
  fVar2 = *param_1;
  fVar3 = param_2[1];
  fVar4 = param_1[1];
  fVar5 = param_2[2];
  fVar6 = param_1[2];
  fVar7 = param_2[3];
  fVar8 = param_1[3];
  fVar11 = (float10)FUN_00623ff0();
  fVar9 = (float)fVar11;
  if (fVar9 <= 1.1920929e-07) {
    *param_5 = fVar1 - fVar2;
    param_5[1] = fVar3 - fVar4;
    param_5[2] = fVar5 - fVar6;
    param_5[3] = fVar7 - fVar8;
    return;
  }
  local_24 = (fVar9 / param_4) * -0.5;
  local_30 = local_24 * *param_3;
  local_2c = param_3[1] * local_24;
  local_28 = param_3[2] * local_24;
  local_24 = local_24 * param_3[3];
  fVar11 = (float10)FUN_00623ff0();
  if (param_4 < (float)fVar11) {
    fVar10 = param_4 / (float)fVar11;
    local_30 = fVar10 * local_30;
    local_2c = local_2c * fVar10;
    local_28 = local_28 * fVar10;
    local_24 = fVar10 * local_24;
  }
  param_4 = param_4 / fVar9;
  *param_5 = local_30 + param_4 * (fVar1 - fVar2);
  param_5[1] = (fVar3 - fVar4) * param_4 + local_2c;
  param_5[2] = (fVar5 - fVar6) * param_4 + local_28;
  param_5[3] = param_4 * (fVar7 - fVar8) + local_24;
  return;
}

