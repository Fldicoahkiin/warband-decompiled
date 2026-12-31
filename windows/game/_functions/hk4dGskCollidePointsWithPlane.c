// _hk4dGskCollidePointsWithPlane  Windows 0x714720

float10 FUN_00714720(undefined4 param_1,float *param_2,float *param_3,float param_4,float param_5,
                    float param_6,float param_7,undefined4 param_8,float *param_9)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  float local_15c;
  undefined1 local_140 [192];
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  
  local_15c = param_4;
  fVar1 = param_2[4];
  uVar3 = 0;
  do {
    if ((param_6 <= *param_2) || (-(fVar1 * 0.25) < param_7 - param_6)) break;
    local_15c = (*param_2 - param_6) / (param_7 - param_6);
    if ((uVar3 & 1) == 0) {
      if (local_15c <= 0.1) {
        local_15c = 0.1;
      }
      if (0.9 <= local_15c) {
        local_15c = 0.9;
      }
    }
    local_15c = (1.0 - local_15c) * param_4 + param_5 * local_15c;
    FUN_00714550(param_1,local_15c,local_140);
    fVar2 = local_78 * (param_3[2] - local_68) +
            (*param_3 - local_70) * local_80 + local_7c * (param_3[1] - local_6c) + local_74;
    if (ABS(fVar2 - *param_2) < fVar1 * 0.25) break;
    if (*param_2 <= fVar2) {
      param_4 = local_15c;
      param_6 = fVar2;
    }
    else {
      param_5 = local_15c;
      param_7 = fVar2;
    }
    uVar3 = uVar3 + 1;
  } while ((int)uVar3 < 10);
  if (*param_9 <= local_15c) {
    return (float10)*param_9;
  }
  *param_9 = local_15c;
  param_9[4] = *param_3;
  param_9[5] = param_3[1];
  param_9[6] = param_3[2];
  param_9[7] = param_3[3];
  return (float10)*param_9;
}

