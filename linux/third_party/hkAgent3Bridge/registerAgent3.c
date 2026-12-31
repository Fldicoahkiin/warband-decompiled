// hkAgent3Bridge::registerAgent3(hkpCollisionDispatcher*)  Linux 0x1227a10

/* hkAgent3Bridge::registerAgent3(hkpCollisionDispatcher*) */

void hkAgent3Bridge::registerAgent3(hkpCollisionDispatcher *param_1)

{
  code *local_68;
  code *local_60;
  undefined8 local_58;
  code *local_50;
  code *local_48;
  code *local_40;
  code *local_38;
  code *local_30;
  code *local_28;
  undefined8 local_20;
  code *local_18;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  
  local_f = 0;
  local_e = 0;
  local_20 = 0;
  local_48 = commitPotential;
  local_58 = 0;
  local_10 = 1;
  local_40 = createZombie;
  local_50 = removePoint;
  local_68 = create;
  local_18 = process;
  local_60 = destroy;
  local_38 = updateFilter;
  local_30 = invalidateTim;
  local_28 = warpTime;
  hkpCollisionDispatcher::registerAgent3(param_1,&local_68,0xffffffff);
  return;
}

