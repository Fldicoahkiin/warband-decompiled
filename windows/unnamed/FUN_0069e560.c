// FUN_0069e560  Windows 0x69e560

void FUN_0069e560(float *param_1,int param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_40;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  if (param_2 == 0) {
    *param_3 = 3.40282e+38;
    param_3[1] = 3.40282e+38;
    param_3[2] = 3.40282e+38;
    param_3[3] = 3.40282e+38;
    param_3[4] = -3.40282e+38;
    param_3[5] = -3.40282e+38;
    param_3[6] = -3.40282e+38;
    param_3[7] = -3.40282e+38;
    return;
  }
  local_40 = *param_1;
  fVar1 = param_1[1];
  fVar2 = param_1[2];
  local_34 = param_1[3];
  local_30 = local_40;
  local_2c = fVar1;
  local_28 = fVar2;
  if (1 < param_2) {
    param_2 = param_2 + -1;
    local_24 = local_34;
    do {
      fVar3 = param_1[4];
      fVar4 = param_1[5];
      fVar5 = param_1[6];
      fVar6 = param_1[7];
      if (fVar3 <= local_40) {
        local_40 = fVar3;
      }
      if (fVar4 <= fVar1) {
        fVar1 = fVar4;
      }
      if (fVar5 <= fVar2) {
        fVar2 = fVar5;
      }
      if (fVar6 <= local_34) {
        local_34 = fVar6;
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
      if (local_24 <= fVar6) {
        local_24 = fVar6;
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 4;
    } while (param_2 != 0);
  }
  *param_3 = local_40;
  param_3[1] = fVar1;
  param_3[2] = fVar2;
  param_3[3] = 0.0;
  param_3[4] = local_30;
  param_3[5] = local_2c;
  param_3[6] = local_28;
  param_3[7] = 0.0;
  return;
}

