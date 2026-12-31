// hkpSphereBoxAgent::registerAgent(hkpCollisionDispatcher*)  Linux 0x12171c0

/* hkpSphereBoxAgent::registerAgent(hkpCollisionDispatcher*) */

void hkpSphereBoxAgent::registerAgent(hkpCollisionDispatcher *param_1)

{
  code *local_38;
  code *local_30;
  code *local_28;
  code *local_20;
  undefined1 local_18;
  undefined1 local_17;
  
  local_17 = 0;
  local_18 = 1;
  local_38 = createBoxSphereAgent;
  local_30 = hkpSymmetricAgentLinearCast<hkpSphereBoxAgent>::staticGetPenetrations;
  local_28 = hkpSymmetricAgentLinearCast<hkpSphereBoxAgent>::staticGetClosestPoints;
  local_20 = hkpSymmetricAgentLinearCast<hkpSphereBoxAgent>::staticLinearCast;
  hkpCollisionDispatcher::registerCollisionAgent(param_1,&local_38,3,0);
  local_18 = 0;
  local_17 = 0;
  local_38 = createSphereBoxAgent;
  local_30 = staticGetPenetrations;
  local_28 = staticGetClosestPoints;
  local_20 = hkpIterativeLinearCastAgent::staticLinearCast;
  hkpCollisionDispatcher::registerCollisionAgent(param_1,&local_38,0,3);
  return;
}

