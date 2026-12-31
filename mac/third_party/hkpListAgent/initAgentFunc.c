// hkpListAgent::initAgentFunc(hkpCollisionDispatcher::AgentFuncs&)  macOS 0x1008b0450

void FUN_1008b0450(undefined8 param_1)

{
  code *local_30;
  code *local_28;
  code *local_20;
  code *local_18;
  undefined1 local_10;
  undefined1 local_f;
  
  local_30 = FUN_1008b0360;
  local_28 = FUN_1008b22f0;
  local_20 = FUN_1008b2480;
  local_18 = FUN_1008b2600;
  local_10 = 1;
  local_f = 1;
  FUN_10087e4c0(param_1,&local_30,8,0xffffffff);
  local_30 = FUN_1008b03e0;
  local_28 = (code *)PTR_staticGetPenetrations_100c10138;
  local_20 = (code *)PTR_staticGetClosestPoints_100c10140;
  local_18 = (code *)PTR_staticLinearCast_100c10130;
  local_10 = 0;
  local_f = 1;
  FUN_10087e4c0(param_1,&local_30,0xffffffff,8);
  return;
}

