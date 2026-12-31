// hkpStaticCompoundAgent::registerAgent(hkpCollisionDispatcher*)  macOS 0x1008ce900

void FUN_1008ce900(undefined8 param_1)

{
  code *local_48;
  code *local_40;
  code *local_38;
  code *local_30;
  undefined1 local_28;
  undefined1 local_27;
  
  local_48 = FUN_1008ce9f0;
  local_40 = (code *)PTR_staticGetPenetrations_100c10108;
  local_38 = (code *)PTR_staticGetClosestPoints_100c10110;
  local_30 = (code *)PTR_staticLinearCast_100c10100;
  local_28 = 1;
  local_27 = 1;
  FUN_10087e4c0(param_1,&local_48,0x10,0xffffffff);
  local_48 = FUN_1008cea40;
  local_40 = FUN_1008a7e80;
  local_38 = FUN_1008a8100;
  local_30 = FUN_1008cea90;
  local_28 = 0;
  local_27 = 1;
  FUN_10087e4c0(param_1,&local_48,0xffffffff,0x10);
  local_48 = FUN_1008cebc0;
  local_40 = FUN_1008a7e80;
  local_38 = FUN_1008a8100;
  local_30 = FUN_1008cea90;
  local_28 = 0;
  local_27 = 1;
  FUN_10087e4c0(param_1,&local_48,0x10,0x10);
  return;
}

