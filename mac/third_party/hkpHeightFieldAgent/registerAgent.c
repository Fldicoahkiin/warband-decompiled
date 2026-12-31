// hkpHeightFieldAgent::registerAgent(hkpCollisionDispatcher*)  macOS 0x1008917c0

void FUN_1008917c0(undefined8 param_1)

{
  code *local_30;
  code *local_28;
  code *local_20;
  code *local_18;
  undefined1 local_10;
  undefined1 local_f;
  
  DAT_103b8f778 = 1;
  local_30 = FUN_100891880;
  local_28 = (code *)PTR_staticGetPenetrations_100c100a8;
  local_20 = (code *)PTR_staticGetClosestPoints_100c100b0;
  local_18 = (code *)PTR_staticLinearCast_100c100a0;
  local_10 = 1;
  local_f = 1;
  FUN_10087e4c0(param_1,&local_30,0x1c,0x1d);
  local_30 = FUN_100891970;
  local_28 = FUN_100891a50;
  local_20 = FUN_100891e10;
  local_18 = FUN_1008923e0;
  local_10 = 0;
  local_f = 1;
  FUN_10087e4c0(param_1,&local_30,0x1d,0x1c);
  return;
}

