// hkpPhantomAgent::registerAgent(hkpCollisionDispatcher*)  macOS 0x1008bdb20

void FUN_1008bdb20(undefined8 param_1)

{
  code *local_38;
  code *local_30;
  code *local_28;
  code *local_20;
  undefined1 local_18;
  undefined1 local_17;
  
  local_18 = 0;
  local_38 = FUN_1008bdba0;
  local_30 = FUN_1008bdcd0;
  local_28 = FUN_1008bdcf0;
  local_20 = FUN_1008bdd00;
  local_17 = 1;
  FUN_10087e4c0(param_1,&local_38,0x20,0xffffffff);
  FUN_10087e4c0(param_1,&local_38,0xffffffff,0x20);
  return;
}

