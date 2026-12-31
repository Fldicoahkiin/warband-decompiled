// rgl_recursive_turbulance(float, float, int, int, rglVec3 const&, rglVec3&)  Windows 0x4263e0

void FUN_004263e0(float param_1,float param_2,int param_3,int param_4,undefined4 param_5,
                 float *param_6)

{
  float fVar1;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  local_28 = 1.0;
  local_24 = 0.0;
  param_6[2] = 0.0;
  param_6[1] = 0.0;
  *param_6 = 0.0;
  for (; -1 < param_3; param_3 = param_3 + -1) {
    FUN_00425e80(local_28 * param_1,param_5,&local_20);
    if (param_4 != 0) {
      fVar1 = local_18 + local_1c + local_20;
      if (0.0 <= fVar1) {
        fVar1 = fVar1 + 2.0;
      }
      else {
        fVar1 = fVar1 - 2.0;
      }
      local_20 = fVar1 * local_20;
      local_1c = local_1c * fVar1;
      local_18 = local_18 * fVar1;
    }
    local_10 = local_28 * local_20;
    local_c = local_1c * local_28;
    local_8 = local_18 * local_28;
    *param_6 = *param_6 + local_10;
    param_6[1] = param_6[1] + local_c;
    param_6[2] = local_8 + param_6[2];
    local_24 = local_24 + local_28;
    local_28 = local_28 * param_2;
    param_2 = 0.61;
  }
  local_24 = 1.0 / local_24;
  *param_6 = local_24 * *param_6;
  param_6[1] = param_6[1] * local_24;
  param_6[2] = local_24 * param_6[2];
  return;
}

