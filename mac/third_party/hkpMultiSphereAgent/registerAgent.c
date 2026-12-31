// hkpMultiSphereAgent::registerAgent(hkpCollisionDispatcher*)  macOS 0x1008c2d50

void FUN_1008c2d50(undefined8 param_1)

{
  code *local_30;
  code *local_28;
  code *local_20;
  code *local_18;
  undefined1 local_10;
  undefined1 local_f;
  
  local_30 = FUN_1008c2e00;
  local_28 = (code *)PTR_staticGetPenetrations_100c100c0;
  local_20 = (code *)PTR_staticGetClosestPoints_100c100c8;
  local_18 = (code *)PTR_staticLinearCast_100c100b8;
  local_10 = 1;
  local_f = 1;
  FUN_10087e4c0(param_1,&local_30,0xffffffff,0x19);
  local_30 = FUN_1008c2e70;
  local_28 = FUN_1008c2ed0;
  local_20 = FUN_1008c30f0;
  local_18 = FUN_1008c3300;
  local_10 = 0;
  local_f = 1;
  FUN_10087e4c0(param_1,&local_30,0x19,0xffffffff);
  return;
}

