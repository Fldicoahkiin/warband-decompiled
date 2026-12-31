// Game::set_info_mesh(rglMesh*, rglString const&, bool, unsigned int, float const&)  macOS 0x100913292

void FUN_100913292(long param_1,undefined8 param_2,long param_3,char param_4,undefined4 param_5,
                  float *param_6)

{
  long lVar1;
  uint uVar2;
  float local_58 [2];
  long local_50;
  undefined8 local_48;
  undefined4 local_3c;
  float local_38;
  float local_34;
  
  lVar1 = DAT_1014a4040;
  local_48 = 0x3e4ccccd3e4ccccd;
  local_38 = 0.05;
  local_34 = 0.95;
  uVar2 = 0;
  if (param_4 != '\0') {
    local_34 = *(float *)(param_1 + 0x14444) * *param_6;
    local_48 = CONCAT44(local_34 * 0.6,local_34 * 0.6);
    local_38 = -local_34;
    uVar2 = 0x10;
  }
  local_58[0] = 0.1;
  local_58[1] = 0.3;
  local_50 = param_3;
  local_3c = param_5;
  FUN_1008d7392(param_2);
  FUN_10091336a(lVar1,local_50,local_58,(float *)&local_48,param_2,&local_3c,&local_38,&local_34,
                uVar2,local_58 + 1);
  return;
}

