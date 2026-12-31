// hkpBvTreeStreamAgent::registerMultiRayAgent(hkpCollisionDispatcher*)  Linux 0x11f32b0

/* hkpBvTreeStreamAgent::registerMultiRayAgent(hkpCollisionDispatcher*) */

void hkpBvTreeStreamAgent::registerMultiRayAgent(hkpCollisionDispatcher *param_1)

{
  code *local_38;
  code *local_30;
  code *local_28;
  code *local_20;
  undefined1 local_18;
  undefined1 local_17;
  
  local_18 = 1;
  local_17 = 1;
  local_38 = createBvTreeShapeAgent;
  local_30 = hkpSymmetricAgentLinearCast<hkpBvTreeAgent>::staticGetPenetrations;
  local_28 = hkpSymmetricAgentLinearCast<hkpBvTreeAgent>::staticGetClosestPoints;
  local_20 = hkpSymmetricAgentLinearCast<hkpBvTreeAgent>::staticLinearCast;
  hkpCollisionDispatcher::registerCollisionAgent(param_1,&local_38,0x16,0x21);
  hkpCollisionDispatcher::registerCollisionAgent(param_1,&local_38,7,0x21);
  local_18 = 0;
  local_17 = 1;
  local_38 = createShapeBvAgent;
  local_30 = hkpBvTreeAgent::staticGetPenetrations;
  local_28 = hkpBvTreeAgent::staticGetClosestPoints;
  local_20 = hkpBvTreeAgent::staticLinearCast;
  hkpCollisionDispatcher::registerCollisionAgent(param_1,&local_38,0x21,0x16);
  hkpCollisionDispatcher::registerCollisionAgent(param_1,&local_38,0x21,7);
  return;
}

