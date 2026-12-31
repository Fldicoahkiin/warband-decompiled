// FUN_1005d9200  macOS 0x1005d9200

undefined4 FUN_1005d9200(undefined8 param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined8 local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined **local_28;
  
  DAT_103ae79c0 = &local_68;
  local_58 = 0;
  local_50 = 0;
  local_4c = 0x80000000;
  local_48 = 0;
  local_40 = 0;
  local_3c = 0xffffffff;
  local_38 = 0;
  local_30 = 0;
  local_2c = 0x80000000;
  local_28 = &PTR_PTR_1011cd668;
  local_68 = param_1;
  local_60 = param_2;
  FUN_1005db890(&local_68);
  FUN_1005dba80(&local_68);
  uVar2 = thunk_FUN_10024a810(DAT_103968640,"Havok-7.0.0-b1");
  uVar1 = FUN_1001904c0(param_1,param_2,&PTR_PTR_1011cd668,uVar2);
  FUN_1005dbc50(&local_68);
  return uVar1;
}

