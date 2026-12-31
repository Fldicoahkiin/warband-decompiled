// hkpMultiSphereTriangleAgent::registerAgent(hkpCollisionDispatcher*)  macOS 0x10088e810

void FUN_10088e810(undefined8 param_1)

{
  code *local_30;
  code *local_28;
  code *local_20;
  code *local_18;
  undefined1 local_10;
  undefined1 local_f;
  
  local_30 = FUN_10088e8c0;
  local_28 = (code *)PTR_staticGetPenetrations_100c10168;
  local_20 = (code *)PTR_staticGetClosestPoints_100c10170;
  local_18 = (code *)PTR_staticLinearCast_100c10160;
  local_10 = 1;
  local_f = 0;
  FUN_10087e4c0(param_1,&local_30,2,0x19);
  local_30 = FUN_10088e940;
  local_28 = FUN_10088e9b0;
  local_20 = FUN_10088ebe0;
  local_18 = FUN_100897c60;
  local_10 = 0;
  local_f = 0;
  FUN_10087e4c0(param_1,&local_30,0x19,2);
  return;
}

