// hkpMultiSphereAgent::registerAgent(hkpCollisionDispatcher*)  Linux 0x120d590

/* hkpMultiSphereAgent::registerAgent(hkpCollisionDispatcher*) */

void hkpMultiSphereAgent::registerAgent(hkpCollisionDispatcher *param_1)

{
  code *local_38;
  code *local_30;
  code *local_28;
  code *local_20;
  undefined1 local_18;
  undefined1 local_17;
  
  local_18 = 1;
  local_17 = 1;
  local_38 = createListBAgent;
  local_30 = hkpSymmetricAgentLinearCast<hkpMultiSphereAgent>::staticGetPenetrations;
  local_28 = hkpSymmetricAgentLinearCast<hkpMultiSphereAgent>::staticGetClosestPoints;
  local_20 = hkpSymmetricAgentLinearCast<hkpMultiSphereAgent>::staticLinearCast;
  hkpCollisionDispatcher::registerCollisionAgent(param_1,&local_38,0xffffffff,0x19);
  local_18 = 0;
  local_17 = 1;
  local_38 = createListAAgent;
  local_30 = staticGetPenetrations;
  local_28 = staticGetClosestPoints;
  local_20 = staticLinearCast;
  hkpCollisionDispatcher::registerCollisionAgent(param_1,&local_38,0x19,0xffffffff);
  return;
}

