// Game::get_color_from_stance(float, int)  Windows 0x559a60

undefined4 FUN_00559a60(float param_1,int param_2)

{
  undefined4 uVar1;
  float local_40;
  float local_3c;
  float local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  local_40 = 1.0;
  local_3c = 1.0;
  local_38 = 1.0;
  if (-0.0001 <= param_1) {
    if (0.0001 < param_1) {
      local_18 = 1.0 - param_1;
      local_20 = local_18 * 0.75;
      local_1c = local_18 * 0.95;
      local_18 = local_18 * 0.65;
      local_10 = param_1 * 0.5;
      local_c = param_1;
      local_8 = param_1 * 0.2;
      local_40 = local_10 + local_20;
      local_3c = param_1 + local_1c;
      local_38 = local_8 + local_18;
      local_30 = local_40;
      local_2c = local_3c;
      local_28 = local_38;
    }
  }
  else {
    local_10 = (param_1 + 1.0) * 0.95;
    local_c = (param_1 + 1.0) * 0.65;
    local_20 = -param_1 * 0.95;
    local_1c = -param_1 * 0.0;
    local_40 = local_20 + local_10;
    local_3c = local_1c + local_c;
    local_38 = local_1c + local_c;
    local_30 = local_40;
    local_2c = local_3c;
    local_28 = local_38;
    local_18 = local_1c;
    local_8 = local_c;
  }
  if (param_2 == 0) {
    local_40 = local_40 * 0.65 + 0.2;
    local_3c = local_3c * 0.65 + 0.2;
    local_38 = local_38 * 0.65 * 0.7 + 0.2;
    local_34 = 0x3f800000;
    uVar1 = FUN_0041ea90(&local_40);
    return uVar1;
  }
  local_34 = 0x3f800000;
  uVar1 = FUN_0041ea90(&local_40);
  return uVar1;
}

