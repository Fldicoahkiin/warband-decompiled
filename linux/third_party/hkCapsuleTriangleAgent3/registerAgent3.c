// hkCapsuleTriangleAgent3::registerAgent3(hkpCollisionDispatcher*)  Linux 0x11f8de0

/* hkCapsuleTriangleAgent3::registerAgent3(hkpCollisionDispatcher*) */

void hkCapsuleTriangleAgent3::registerAgent3(hkpCollisionDispatcher *param_1)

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
  
  local_10 = 0;
  local_f = 0;
  local_e = 0;
  local_38 = 0;
  local_68 = create;
  local_30 = 0;
  local_28 = 0;
  local_18 = process;
  local_20 = sepNormal;
  local_58 = cleanup;
  local_50 = removePoint;
  local_48 = commitPotential;
  local_40 = createZombie;
  local_60 = destroy;
  hkpCollisionDispatcher::registerAgent3(param_1,&local_68,4,2);
  return;
}

