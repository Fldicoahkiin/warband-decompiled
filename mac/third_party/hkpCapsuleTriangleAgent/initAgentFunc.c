// hkpCapsuleTriangleAgent::initAgentFunc(hkpCollisionDispatcher::AgentFuncs&)  macOS 0x1008cf970

void FUN_1008cf970(undefined8 param_1)

{
  code *local_30;
  code *local_28;
  code *local_20;
  code *local_18;
  undefined1 local_10;
  undefined1 local_f;
  
  local_30 = FUN_1008cf8f0;
  local_28 = (code *)PTR_staticGetPenetrations_100c10120;
  local_20 = (code *)PTR_staticGetClosestPoints_100c10128;
  local_18 = (code *)PTR_staticLinearCast_100c10118;
  local_10 = 1;
  local_f = 0;
  FUN_10087e4c0(param_1,&local_30,2,4);
  local_30 = FUN_1008cf1d0;
  local_28 = FUN_1008cf240;
  local_20 = FUN_1008cf4c0;
  local_18 = FUN_100897c60;
  local_10 = 0;
  local_f = 0;
  FUN_10087e4c0(param_1,&local_30,4,2);
  return;
}

