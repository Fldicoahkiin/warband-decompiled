// rglMesh::add_line(rglVec3 const&, rglVec3 const&, unsigned int const&, float const&)  Windows 0x420ff0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00420ff0(float *param_1,float *param_2,undefined4 param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_c;
  
  if ((DAT_0086bb34 & 1) == 0) {
    DAT_0086bb34 = DAT_0086bb34 | 1;
    _DAT_0086bb2c = 0.78;
    _DAT_0086bb30 = 0.45;
  }
  if ((DAT_0086bb34 & 2) == 0) {
    DAT_0086bb34 = DAT_0086bb34 | 2;
    _DAT_0086bb24 = 0.0;
    _DAT_0086bb28 = 0.0;
  }
  fVar1 = param_2[1];
  fVar2 = param_1[1];
  fVar3 = *param_2;
  fVar4 = *param_1;
  local_20 = FUN_0041c5c0(param_1);
  if (ABS(fVar1 - fVar2) <= fVar3 - fVar4) {
    local_2c = *param_2;
    local_28 = param_2[1];
    local_24 = param_1[2];
    uVar6 = FUN_0041c5c0(&local_2c);
    pfVar5 = param_4;
    local_2c = *param_2;
    local_28 = param_2[1] + *param_4;
    local_24 = param_1[2];
    local_18 = FUN_0041c5c0(&local_2c);
    local_2c = *param_1;
    local_28 = param_1[1] + *pfVar5;
  }
  else if (0.0 < param_2[1] - param_1[1]) {
    local_2c = *param_1 + *param_4;
    local_28 = param_1[1];
    local_24 = param_1[2];
    uVar6 = FUN_0041c5c0(&local_2c);
    local_2c = *param_2 + *param_4;
    local_28 = param_2[1];
    local_24 = param_1[2];
    local_18 = FUN_0041c5c0(&local_2c);
    local_2c = *param_2;
    local_28 = param_2[1];
  }
  else {
    local_2c = *param_2;
    local_28 = param_2[1];
    local_24 = param_1[2];
    uVar6 = FUN_0041c5c0(&local_2c);
    local_2c = *param_2 + *param_4;
    local_28 = param_2[1];
    local_24 = param_1[2];
    local_18 = FUN_0041c5c0(&local_2c);
    local_2c = *param_1 + *param_4;
    local_28 = param_1[1];
  }
  local_24 = param_1[2];
  local_14 = FUN_0041c5c0(&local_2c);
  local_2c = 0.0;
  local_28 = 0.0;
  local_24 = 1.0;
  local_34 = _DAT_0086bb2c;
  local_30 = _DAT_0086bb30 - _DAT_0086bb28;
  param_4 = (float *)0x0;
  uVar7 = FUN_0041c680(local_20,&local_34,param_3,&local_2c,&param_4);
  local_34 = _DAT_0086bb24 + _DAT_0086bb2c;
  local_30 = _DAT_0086bb30 - _DAT_0086bb28;
  param_4 = (float *)0x0;
  local_c = FUN_0041c680(uVar6,&local_34,param_3,&local_2c,&param_4);
  local_34 = _DAT_0086bb24 + _DAT_0086bb2c;
  local_30 = _DAT_0086bb30;
  param_4 = (float *)0x0;
  uVar6 = FUN_0041c680(local_18,&local_34,param_3,&local_2c,&param_4);
  FUN_0041bca0(uVar7,local_c,uVar6);
  param_4 = (float *)0x0;
  uVar8 = FUN_0041c680(local_14,&DAT_0086bb2c,param_3,&local_2c,&param_4);
  FUN_0041bca0(uVar7,uVar6,uVar8);
  return;
}

