// hkpCollectionAgent3::registerAgent3(hkpCollisionDispatcher*)  Linux 0x11f9170

/* hkpCollectionAgent3::registerAgent3(hkpCollisionDispatcher*) */

void hkpCollectionAgent3::registerAgent3(hkpCollisionDispatcher *param_1)

{
  Agent3Funcs aAStack_68 [48];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  
  local_10 = 0;
  local_f = 0;
  local_e = 0;
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  initAgentFunc(aAStack_68);
  hkpCollisionDispatcher::registerAgent3(param_1,aAStack_68,0x17,0x12);
  return;
}

