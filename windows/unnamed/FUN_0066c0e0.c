// FUN_0066c0e0  Windows 0x66c0e0

undefined1 * FUN_0066c0e0(undefined1 *param_1,float param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float10 fVar6;
  float local_2c;
  float local_20;
  float local_1c;
  float local_18;
  
  fVar2 = param_2 * param_2;
  fVar3 = param_3[4] - *param_3;
  fVar4 = param_3[5] - param_3[1];
  fVar5 = param_3[6] - param_3[2];
  fVar1 = fVar4 * param_3[1] + fVar3 * *param_3 + fVar5 * param_3[2];
  if (0.0 <= fVar1) {
    *param_1 = 0;
    return param_1;
  }
  fVar3 = fVar3 * fVar3 + fVar4 * fVar4 + fVar5 * fVar5;
  if (fVar1 * fVar1 <= fVar2 * fVar3 * 100.0) {
    local_2c = 0.0;
    local_20 = *param_3;
    local_1c = param_3[1];
    local_18 = param_3[2];
  }
  else {
    if (fVar3 < fVar2) goto LAB_0066c38e;
    local_2c = -fVar1;
    fVar1 = local_2c / fVar3;
    fVar4 = 1.0 - fVar1;
    local_20 = param_3[4] * fVar1 + fVar4 * *param_3;
    local_1c = fVar4 * param_3[1] + param_3[5] * fVar1;
    local_18 = fVar4 * param_3[2] + param_3[6] * fVar1;
    fVar1 = 0.0;
  }
  fVar2 = fVar1 * fVar1 -
          ((local_18 * local_18 + local_20 * local_20 + local_1c * local_1c) - fVar2) * fVar3;
  if (NAN(fVar2) || fVar2 < 0.0 == (fVar2 == 0.0)) {
    fVar6 = (float10)FUN_00623ff0();
    local_2c = (-fVar1 - (float)fVar6) + local_2c;
    fVar1 = fVar3 * param_4[4];
    if (((NAN(fVar1) || NAN(local_2c)) || fVar1 < local_2c == (fVar1 == local_2c)) &&
       (0.0 <= local_2c)) {
      local_2c = local_2c / fVar3;
      param_4[4] = local_2c;
      fVar1 = 1.0 - local_2c;
      *param_4 = param_3[4] * local_2c + fVar1 * *param_3;
      param_4[1] = fVar1 * param_3[1] + param_3[5] * local_2c;
      param_4[2] = param_3[2] * fVar1 + param_3[6] * local_2c;
      param_4[3] = fVar1 * param_3[3] + param_3[7] * local_2c;
      fVar1 = 1.0 / param_2;
      *param_4 = fVar1 * *param_4;
      param_4[1] = param_4[1] * fVar1;
      param_4[2] = fVar1 * param_4[2];
      param_4[3] = fVar1 * param_4[3];
      param_4[(int)param_4[0x10] + 8] = -NAN;
      *param_1 = 1;
      return param_1;
    }
  }
LAB_0066c38e:
  *param_1 = 0;
  return param_1;
}

