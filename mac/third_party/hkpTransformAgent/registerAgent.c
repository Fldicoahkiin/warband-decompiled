// hkpTransformAgent::registerAgent(hkpCollisionDispatcher*)  macOS 0x100894770

void FUN_100894770(undefined8 param_1)

{
  code *local_30;
  code *local_28;
  code *local_20;
  code *local_18;
  undefined1 local_10;
  undefined1 local_f;
  
  local_30 = FUN_100894820;
  local_28 = (code *)PTR_staticGetPenetrations_100c10078;
  local_20 = (code *)PTR_staticGetClosestPoints_100c10080;
  local_18 = (code *)PTR_staticLinearCast_100c10070;
  local_10 = 1;
  local_f = 1;
  FUN_10087e4c0(param_1,&local_30,0xffffffff,0xe);
  local_30 = FUN_100894940;
  local_28 = FUN_100894a50;
  local_20 = FUN_100894af0;
  local_18 = FUN_100894b90;
  local_10 = 0;
  local_f = 1;
  FUN_10087e4c0(param_1,&local_30,0xe,0xffffffff);
  return;
}

