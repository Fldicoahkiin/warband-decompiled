// FUN_0069e3f0  Windows 0x69e3f0

void FUN_0069e3f0(float *param_1,int param_2,int param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_40;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_14;
  
  local_40 = *param_1;
  fVar1 = param_1[1];
  fVar2 = param_1[2];
  local_24 = local_34;
  local_30 = local_40;
  local_2c = fVar1;
  local_28 = fVar2;
  if (1 < param_2) {
    param_1 = param_1 + 2;
    param_2 = param_2 + -1;
    do {
      param_1 = (float *)((int)param_1 + param_3);
      fVar3 = param_1[-2];
      fVar4 = param_1[-1];
      fVar5 = *param_1;
      if (fVar3 <= local_40) {
        local_40 = fVar3;
      }
      if (fVar4 <= fVar1) {
        fVar1 = fVar4;
      }
      if (fVar5 <= fVar2) {
        fVar2 = fVar5;
      }
      if (local_14 <= local_34) {
        local_34 = local_14;
      }
      if (local_30 <= fVar3) {
        local_30 = fVar3;
      }
      if (local_2c <= fVar4) {
        local_2c = fVar4;
      }
      if (local_28 <= fVar5) {
        local_28 = fVar5;
      }
      if (local_24 <= local_14) {
        local_24 = local_14;
      }
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  *param_4 = local_40;
  param_4[1] = fVar1;
  param_4[2] = fVar2;
  param_4[3] = 0.0;
  param_4[4] = local_30;
  param_4[5] = local_2c;
  param_4[6] = local_28;
  param_4[7] = 0.0;
  return;
}

