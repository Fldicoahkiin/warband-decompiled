// hkpMultiSphereTriangleAgent::registerAgent(hkpCollisionDispatcher*)  Linux 0x120ed50

/* hkpMultiSphereTriangleAgent::registerAgent(hkpCollisionDispatcher*) */

void hkpMultiSphereTriangleAgent::registerAgent(hkpCollisionDispatcher *param_1)

{
  code *local_38;
  code *local_30;
  code *local_28;
  code *local_20;
  undefined1 local_18;
  undefined1 local_17;
  
  local_17 = 0;
  local_18 = 1;
  local_38 = createTriangleMultiSphereAgent;
  local_30 = hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent>::staticGetPenetrations;
  local_28 = hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent>::staticGetClosestPoints;
  local_20 = hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent>::staticLinearCast;
  hkpCollisionDispatcher::registerCollisionAgent(param_1,&local_38,2,0x19);
  local_18 = 0;
  local_17 = 0;
  local_38 = createMultiSphereTriangleAgent;
  local_30 = staticGetPenetrations;
  local_28 = staticGetClosestPoints;
  local_20 = hkpIterativeLinearCastAgent::staticLinearCast;
  hkpCollisionDispatcher::registerCollisionAgent(param_1,&local_38,0x19,2);
  return;
}

