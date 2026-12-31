// hkpBvCompressedMeshAgent::registerAgent(hkpCollisionDispatcher*)  macOS 0x10088fe70

void FUN_10088fe70(undefined8 param_1)

{
  code *local_48;
  code *local_40;
  code *local_38;
  code *local_30;
  undefined1 local_28;
  undefined1 local_27;
  
  local_48 = FUN_10088ff60;
  local_40 = (code *)PTR_staticGetPenetrations_100c10150;
  local_38 = (code *)PTR_staticGetClosestPoints_100c10158;
  local_30 = (code *)PTR_staticLinearCast_100c10148;
  local_28 = 1;
  local_27 = 1;
  FUN_10087e4c0(param_1,&local_48,0x11,0xffffffff);
  local_48 = FUN_10088ffb0;
  local_40 = FUN_1008a7e80;
  local_38 = FUN_1008a8100;
  local_30 = FUN_100890000;
  local_28 = 0;
  local_27 = 1;
  FUN_10087e4c0(param_1,&local_48,0xffffffff,0x11);
  local_48 = FUN_100890160;
  local_40 = FUN_1008a7e80;
  local_38 = FUN_1008a8100;
  local_30 = FUN_100890000;
  local_28 = 0;
  local_27 = 1;
  FUN_10087e4c0(param_1,&local_48,0x11,0x11);
  return;
}

