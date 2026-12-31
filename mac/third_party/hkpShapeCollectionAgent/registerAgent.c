// hkpShapeCollectionAgent::registerAgent(hkpCollisionDispatcher*)  macOS 0x1008b2140

void FUN_1008b2140(undefined8 param_1)

{
  code *local_38;
  code *local_30;
  code *local_28;
  code *local_20;
  undefined1 local_18;
  undefined1 local_17;
  
  local_38 = FUN_1008b2220;
  local_30 = (code *)PTR_staticGetPenetrations_100c10138;
  local_28 = (code *)PTR_staticGetClosestPoints_100c10140;
  local_20 = (code *)PTR_staticLinearCast_100c10130;
  local_18 = 1;
  local_17 = 1;
  FUN_10087e4c0(param_1,&local_38,0xffffffff,0x12);
  FUN_10087e4c0(param_1,&local_38,0xffffffff,6);
  local_38 = FUN_1008b2290;
  local_30 = FUN_1008b22f0;
  local_28 = FUN_1008b2480;
  local_20 = FUN_1008b2600;
  local_18 = 0;
  local_17 = 1;
  FUN_10087e4c0(param_1,&local_38,0x12,0xffffffff);
  FUN_10087e4c0(param_1,&local_38,6,0xffffffff);
  return;
}

