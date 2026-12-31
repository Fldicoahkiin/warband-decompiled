// hkpSphereTriangleAgent::registerAgent2(hkpCollisionDispatcher*)  macOS 0x100885f60

void FUN_100885f60(undefined8 param_1)

{
  code *local_30;
  code *local_28;
  code *local_20;
  code *local_18;
  undefined1 local_10;
  undefined1 local_f;
  
  local_30 = FUN_100885ef0;
  local_28 = (code *)PTR_staticGetPenetrations_100c100f0;
  local_20 = (code *)PTR_staticGetClosestPoints_100c100f8;
  local_18 = (code *)PTR_staticLinearCast_100c100e8;
  local_10 = 1;
  local_f = 0;
  FUN_10087e920(param_1,&local_30,2,0);
  local_30 = FUN_1008859b0;
  local_28 = FUN_100885a10;
  local_20 = FUN_100885bc0;
  local_18 = FUN_100897c60;
  local_10 = 0;
  local_f = 0;
  FUN_10087e920(param_1,&local_30,0,2);
  return;
}

