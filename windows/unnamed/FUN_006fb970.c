// FUN_006fb970  Windows 0x6fb970

undefined4 __fastcall
FUN_006fb970(float *param_1,float *param_2,float param_3,float *param_4,float param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float local_2c;
  
  fVar1 = param_1[6] * param_2[6] + param_1[4] * param_2[4] + param_1[5] * param_2[5];
  fVar2 = param_3 * (fVar1 - 1.0);
  fVar3 = -((param_1[2] - param_2[2]) * param_1[6] +
           param_1[5] * (param_1[1] - param_2[1]) + param_1[4] * (*param_1 - *param_2)) + fVar2;
  if (fVar3 <= param_3 + param_5) {
    if ((0.9999 < fVar1) && (param_1[8] == 9.18341e-41)) {
      return 0;
    }
    if ((((param_1[8] == 9.18341e-41) && (fVar1 < 0.8)) &&
        (fVar3 + (param_1[1] - param_2[1]) * param_2[5] + (*param_1 - *param_2) * param_2[4] +
                 (param_1[2] - param_2[2]) * param_2[6] + fVar2 < 0.1)) &&
       (fVar1 = -(param_3 + param_5), param_2[7] + param_1[7] < fVar1 + fVar1)) {
      return 2;
    }
    local_2c = 0.0;
    if (param_1[8] != 9.18341e-41) {
      local_2c = *param_4 * 0.05;
    }
    if (param_1[7] - local_2c < param_2[7]) {
      return 1;
    }
  }
  return 0;
}

