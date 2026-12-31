// hkPredGskCylinderAgent3::registerAgent3(hkpCollisionDispatcher*)  Linux 0x1211e80

/* hkPredGskCylinderAgent3::registerAgent3(hkpCollisionDispatcher*) */

void hkPredGskCylinderAgent3::registerAgent3(hkpCollisionDispatcher *param_1)

{
  code *local_68;
  code *local_60;
  code *local_58;
  code *local_50;
  code *local_48;
  code *local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  code *local_20;
  code *local_18;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  
  local_e = 0;
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  local_68 = create;
  local_10 = 1;
  local_f = 1;
  local_18 = process;
  local_20 = hkPredGskAgent3::sepNormal;
  local_58 = hkPredGskAgent3::cleanup;
  local_50 = hkPredGskAgent3::removePoint;
  local_48 = hkPredGskAgent3::commitPotential;
  local_40 = hkPredGskAgent3::createZombie;
  local_60 = hkPredGskAgent3::destroy;
  hkpCollisionDispatcher::registerAgent3(param_1,&local_68,1,0x17);
  local_e = 1;
  hkpCollisionDispatcher::registerAgent3(param_1,&local_68,0x17,1);
  return;
}

