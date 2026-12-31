// hkpBvTreeStreamAgent::registerConvexListAgent(hkpCollisionDispatcher*)  Linux 0x11f31d0

/* hkpBvTreeStreamAgent::registerConvexListAgent(hkpCollisionDispatcher*) */

void hkpBvTreeStreamAgent::registerConvexListAgent(hkpCollisionDispatcher *param_1)

{
  code *local_38;
  code *local_30;
  code *local_28;
  code *local_20;
  undefined1 local_18;
  undefined1 local_17;
  
  local_18 = 1;
  local_17 = 1;
  local_38 = dispatchBvTreeConvexList;
  local_30 = hkpSymmetricAgentLinearCast<hkpBvTreeAgent>::staticGetPenetrations;
  local_28 = hkpSymmetricAgentLinearCast<hkpBvTreeAgent>::staticGetClosestPoints;
  local_20 = hkpSymmetricAgentLinearCast<hkpBvTreeAgent>::staticLinearCast;
  hkpCollisionDispatcher::registerCollisionAgent(param_1,&local_38,0x16,0x1a);
  hkpCollisionDispatcher::registerCollisionAgent(param_1,&local_38,7,0x1a);
  local_18 = 0;
  local_17 = 1;
  local_38 = dispatchConvexListBvTree;
  local_30 = hkpBvTreeAgent::staticGetPenetrations;
  local_28 = hkpBvTreeAgent::staticGetClosestPoints;
  local_20 = hkpBvTreeAgent::staticLinearCast;
  hkpCollisionDispatcher::registerCollisionAgent(param_1,&local_38,0x1a,0x16);
  hkpCollisionDispatcher::registerCollisionAgent(param_1,&local_38,0x1a,7);
  return;
}

