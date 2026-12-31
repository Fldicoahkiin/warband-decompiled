// FUN_100893b60  macOS 0x100893b60

void FUN_100893b60(undefined8 param_1)

{
  code *local_48;
  code *local_40;
  code *local_38;
  code *local_30;
  undefined1 local_28;
  undefined1 local_27;
  
  local_48 = FUN_1008a7d50;
  local_40 = (code *)PTR_staticGetPenetrations_100c10030;
  local_38 = (code *)PTR_staticGetClosestPoints_100c10038;
  local_30 = (code *)PTR_staticLinearCast_100c10028;
  local_28 = 1;
  local_27 = 0;
  FUN_10087e4c0(param_1,&local_48,9,0xffffffff);
  local_48 = FUN_1008a7df0;
  local_40 = FUN_1008a7e80;
  local_38 = FUN_1008a8100;
  local_30 = FUN_100893c50;
  local_28 = 0;
  local_27 = 0;
  FUN_10087e4c0(param_1,&local_48,0xffffffff,9);
  local_48 = FUN_100893f60;
  local_40 = FUN_1008a7e80;
  local_38 = FUN_1008a8100;
  local_30 = FUN_100893c50;
  local_28 = 0;
  local_27 = 1;
  FUN_10087e4c0(param_1,&local_48,9,9);
  return;
}

