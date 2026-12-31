// hkpSphereCapsuleAgent::registerAgent(hkpCollisionDispatcher*)  macOS 0x1008c13f0

void FUN_1008c13f0(undefined8 param_1)

{
  code *local_30;
  code *local_28;
  code *local_20;
  code *local_18;
  undefined1 local_10;
  undefined1 local_f;
  
  local_30 = FUN_1008c14a0;
  local_28 = (code *)PTR_staticGetPenetrations_100c100d8;
  local_20 = (code *)PTR_staticGetClosestPoints_100c100e0;
  local_18 = (code *)PTR_staticLinearCast_100c100d0;
  local_10 = 1;
  local_f = 0;
  FUN_10087e4c0(param_1,&local_30,4,0);
  local_30 = FUN_1008c14f0;
  local_28 = FUN_1008c1530;
  local_20 = FUN_1008c16f0;
  local_18 = FUN_100897c60;
  local_10 = 0;
  local_f = 0;
  FUN_10087e4c0(param_1,&local_30,0,4);
  return;
}

