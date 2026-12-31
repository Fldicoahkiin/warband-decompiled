// Game::set_info_mesh(rglMesh*, rglString const&, bool, unsigned int, float const&)  Windows 0x558080

void __thiscall
FUN_00558080(int param_1,undefined4 param_2,undefined4 param_3,char param_4,undefined4 param_5,
            float *param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  undefined1 local_8 [8];
  
  uVar1 = param_5;
  local_c = 0.2;
  uVar2 = 0;
  local_18 = 0.05;
  local_1c = 0.95;
  if (param_4 != '\0') {
    local_1c = *(float *)(param_1 + 0x1434c) * *param_6;
    uVar2 = 0x10;
    local_14 = local_1c * 0.6;
    local_18 = local_1c * -1.0;
    local_c = local_14;
  }
  _param_4 = 0x3e99999a;
  param_5 = 0x3dcccccd;
  param_6 = (float *)uVar1;
  local_10 = local_c;
  FUN_0040a580();
  FUN_004600c0(local_8,param_3,&param_5,&local_10,param_2,&param_6,&local_18,&local_1c,uVar2,
               &param_4);
  return;
}

