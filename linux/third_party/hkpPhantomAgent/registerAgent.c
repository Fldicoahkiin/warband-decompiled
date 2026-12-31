// hkpPhantomAgent::registerAgent(hkpCollisionDispatcher*)  Linux 0x120fd80

/* hkpPhantomAgent::registerAgent(hkpCollisionDispatcher*) */

void hkpPhantomAgent::registerAgent(hkpCollisionDispatcher *param_1)

{
  code *local_38;
  code *local_30;
  code *local_28;
  code *local_20;
  undefined1 local_18;
  undefined1 local_17;
  
  local_18 = 0;
  local_17 = 1;
  local_38 = createPhantomAgent;
  local_30 = staticGetPenetrations;
  local_28 = staticGetClosestPoints;
  local_20 = staticLinearCast;
  hkpCollisionDispatcher::registerCollisionAgent(param_1,&local_38,0x20,0xffffffff);
  hkpCollisionDispatcher::registerCollisionAgent(param_1,&local_38,0xffffffff,0x20);
  return;
}

