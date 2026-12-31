// FUN_10058ff60  macOS 0x10058ff60

undefined4 FUN_10058ff60(undefined8 param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined8 local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined8 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  
  DAT_103ac9c80 = &local_68;
  local_68 = 0;
  local_60 = 0;
  local_5c = 0x80000000;
  local_48 = 0;
  local_40 = 0;
  local_3c = 0xffffffff;
  local_38 = 0;
  local_30 = 0;
  local_2c = 0xffffffff;
  local_28 = 0;
  local_20 = 0;
  local_1c = 0xffffffff;
  local_58 = param_1;
  local_50 = param_2;
  FUN_100592d20(&local_68);
  uVar2 = thunk_FUN_10024a810(DAT_103968640,"Havok-6.5.0-b1");
  uVar1 = FUN_1001904c0(param_1,param_2,&PTR_PTR_101199e18,uVar2);
  FUN_100592fd0(&local_68);
  return uVar1;
}

