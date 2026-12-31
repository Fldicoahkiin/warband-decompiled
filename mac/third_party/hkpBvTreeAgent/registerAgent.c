// hkpBvTreeAgent::registerAgent(hkpCollisionDispatcher*)  macOS 0x1008a7c00

void FUN_1008a7c00(undefined8 param_1)

{
  code *local_50;
  code *local_48;
  code *local_40;
  code *local_38;
  undefined1 local_30;
  undefined1 local_2f;
  
  local_50 = FUN_1008a7d50;
  local_48 = (code *)PTR_staticGetPenetrations_100c10048;
  local_40 = (code *)PTR_staticGetClosestPoints_100c10050;
  local_38 = (code *)PTR_staticLinearCast_100c10040;
  local_30 = 1;
  local_2f = 1;
  FUN_10087e4c0(param_1,&local_50,0x16,0xffffffff);
  FUN_10087e4c0(param_1,&local_50,7,0xffffffff);
  local_50 = FUN_1008a7df0;
  local_48 = FUN_1008a7e80;
  local_40 = FUN_1008a8100;
  local_38 = FUN_1008a8440;
  local_30 = 0;
  local_2f = 1;
  FUN_10087e4c0(param_1,&local_50,0xffffffff,0x16);
  FUN_10087e4c0(param_1,&local_50,0xffffffff,7);
  local_50 = FUN_1008a87a0;
  local_48 = FUN_1008a7e80;
  local_40 = FUN_1008a8100;
  local_38 = FUN_1008a8440;
  local_30 = 0;
  local_2f = 1;
  FUN_10087e4c0(param_1,&local_50,0x16,0x16);
  FUN_10087e4c0(param_1,&local_50,7,7);
  return;
}

