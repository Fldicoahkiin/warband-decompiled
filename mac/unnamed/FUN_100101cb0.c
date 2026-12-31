// FUN_100101cb0  macOS 0x100101cb0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_100101cb0(undefined8 param_1,undefined8 param_2)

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
  
  _DAT_1038dff40 = &local_68;
  local_58 = 0;
  local_50 = 0;
  local_4c = 0x80000000;
  local_48 = 0;
  local_40 = 0;
  local_3c = 0xffffffff;
  local_38 = 0;
  local_30 = 0;
  local_2c = 0x80000000;
  local_28 = &PTR_DAT_100e64708;
  local_68 = param_1;
  local_60 = param_2;
  FUN_100102470(&local_68);
  FUN_100102660(&local_68);
  uVar2 = thunk_FUN_10024a810(DAT_103968640,"Havok-7.0.0-r1");
  uVar1 = FUN_1001904c0(param_1,param_2,&PTR_DAT_100e64708,uVar2);
  FUN_100102830(&local_68);
  return uVar1;
}

