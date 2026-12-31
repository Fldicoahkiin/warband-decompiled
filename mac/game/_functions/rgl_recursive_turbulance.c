// rgl_recursive_turbulance(float, float, int, int, rglVec3 const&, rglVec3&)  macOS 0x100906bbb

void FUN_100906bbb(float param_1,float param_2,int param_3,undefined8 param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float local_48;
  float local_44;
  float local_40;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  
  param_5[2] = 0.0;
  param_5[0] = 0.0;
  param_5[1] = 0.0;
  if (param_3 < 0) {
    fVar1 = 0.0;
    fVar3 = 0.0;
    fVar2 = 0.0;
    local_38 = 0.0;
  }
  else {
    param_3 = param_3 + 1;
    local_34 = 1.0;
    local_38 = 0.0;
    local_2c = param_1;
    do {
      local_30 = param_2;
      FUN_1009066a9(local_34 * local_2c,param_4,&local_48);
      fVar2 = local_48 * local_34 + *param_5;
      *param_5 = fVar2;
      fVar3 = local_44 * local_34 + param_5[1];
      param_5[1] = fVar3;
      fVar1 = local_40 * local_34 + param_5[2];
      param_5[2] = fVar1;
      local_38 = local_38 + local_34;
      local_34 = local_34 * local_30;
      param_3 = param_3 + -1;
      param_2 = 0.61;
    } while (0 < param_3);
  }
  local_38 = 1.0 / local_38;
  *param_5 = fVar2 * local_38;
  param_5[1] = fVar3 * local_38;
  param_5[2] = local_38 * fVar1;
  return;
}

