// hkpBvAgent::registerAgent(hkpCollisionDispatcher*)  macOS 0x100881cb0

void FUN_100881cb0(undefined8 param_1)

{
  code *local_30;
  code *local_28;
  code *local_20;
  code *local_18;
  undefined1 local_10;
  undefined1 local_f;
  
  local_30 = FUN_100881d60;
  local_28 = (code *)PTR_staticGetPenetrations_100c10018;
  local_20 = (code *)PTR_staticGetClosestPoints_100c10020;
  local_18 = (code *)PTR_staticLinearCast_100c10010;
  local_10 = 1;
  local_f = 1;
  FUN_10087e4c0(param_1,&local_30,0xffffffff,0x1e);
  local_30 = FUN_100881e50;
  local_28 = FUN_100881f30;
  local_20 = FUN_1008820c0;
  local_18 = FUN_100882250;
  local_10 = 0;
  local_f = 1;
  FUN_10087e4c0(param_1,&local_30,0x1e,0xffffffff);
  return;
}

