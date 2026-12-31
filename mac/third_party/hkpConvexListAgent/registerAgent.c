// hkpConvexListAgent::registerAgent(hkpCollisionDispatcher*)  macOS 0x1008b7eb0

void FUN_1008b7eb0(undefined8 param_1)

{
  code *local_48;
  code *local_40;
  code *local_38;
  code *local_30;
  undefined1 local_28;
  undefined1 local_27;
  
  local_48 = FUN_1008b7a70;
  local_40 = (code *)PTR_staticGetPenetrations_100c10090;
  local_38 = (code *)PTR_staticGetClosestPoints_100c10098;
  local_30 = (code *)PTR_staticLinearCast_100c10088;
  local_28 = 1;
  local_27 = 1;
  FUN_10087e4c0(param_1,&local_48,0x1a,0x17);
  local_48 = FUN_1008b78d0;
  local_40 = FUN_1008b7fa0;
  local_38 = FUN_1008b80d0;
  local_30 = FUN_1008b82c0;
  local_28 = 0;
  local_27 = 1;
  FUN_10087e4c0(param_1,&local_48,0x17,0x1a);
  local_48 = FUN_1008b7c10;
  local_40 = FUN_1008b7fa0;
  local_38 = FUN_1008b80d0;
  local_30 = FUN_1008b82c0;
  local_28 = 0;
  local_27 = 1;
  FUN_10087e4c0(param_1,&local_48,0x1a,0x1a);
  return;
}

