// hkpBvTreeStreamAgent::registerAgent(hkpCollisionDispatcher*)  macOS 0x1008d3eb0

void FUN_1008d3eb0(undefined8 param_1)

{
  code *local_38;
  code *local_30;
  code *local_28;
  code *local_20;
  undefined1 local_18;
  undefined1 local_17;
  
  local_38 = FUN_1008d3f90;
  local_30 = (code *)PTR_staticGetPenetrations_100c10048;
  local_28 = (code *)PTR_staticGetClosestPoints_100c10050;
  local_20 = (code *)PTR_staticLinearCast_100c10040;
  local_18 = 1;
  local_17 = 1;
  FUN_10087e4c0(param_1,&local_38,0x16,0x17);
  FUN_10087e4c0(param_1,&local_38,7,0x17);
  local_38 = FUN_1008d4030;
  local_30 = FUN_1008a7e80;
  local_28 = FUN_1008a8100;
  local_20 = FUN_1008a8440;
  local_18 = 0;
  local_17 = 1;
  FUN_10087e4c0(param_1,&local_38,0x17,0x16);
  FUN_10087e4c0(param_1,&local_38,0x17,7);
  return;
}

