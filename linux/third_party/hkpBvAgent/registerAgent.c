// hkpBvAgent::registerAgent(hkpCollisionDispatcher*)  Linux 0x11ee700

/* hkpBvAgent::registerAgent(hkpCollisionDispatcher*) */

void hkpBvAgent::registerAgent(hkpCollisionDispatcher *param_1)

{
  code *local_38;
  code *local_30;
  code *local_28;
  code *local_20;
  undefined1 local_18;
  undefined1 local_17;
  
  local_18 = 1;
  local_17 = 1;
  local_38 = createShapeBvAgent;
  local_30 = hkpSymmetricAgentLinearCast<hkpBvAgent>::staticGetPenetrations;
  local_28 = hkpSymmetricAgentLinearCast<hkpBvAgent>::staticGetClosestPoints;
  local_20 = hkpSymmetricAgentLinearCast<hkpBvAgent>::staticLinearCast;
  hkpCollisionDispatcher::registerCollisionAgent(param_1,&local_38,0xffffffff,0x1e);
  local_18 = 0;
  local_17 = 1;
  local_38 = createBvShapeAgent;
  local_30 = staticGetPenetrations;
  local_28 = staticGetClosestPoints;
  local_20 = staticLinearCast;
  hkpCollisionDispatcher::registerCollisionAgent(param_1,&local_38,0x1e,0xffffffff);
  return;
}

