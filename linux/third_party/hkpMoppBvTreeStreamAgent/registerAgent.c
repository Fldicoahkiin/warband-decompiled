// hkpMoppBvTreeStreamAgent::registerAgent(hkpCollisionDispatcher*)  Linux 0x120c6f0

/* hkpMoppBvTreeStreamAgent::registerAgent(hkpCollisionDispatcher*) */

void hkpMoppBvTreeStreamAgent::registerAgent(hkpCollisionDispatcher *param_1)

{
  code *local_58;
  code *local_50;
  code *local_48;
  code *local_40;
  undefined1 local_38;
  undefined1 local_37;
  
  local_38 = 1;
  local_37 = 1;
  local_58 = hkpBvTreeStreamAgent::createBvTreeShapeAgent;
  local_50 = hkpSymmetricAgentLinearCast<hkpMoppAgent>::staticGetPenetrations;
  local_48 = hkpSymmetricAgentLinearCast<hkpMoppAgent>::staticGetClosestPoints;
  local_40 = hkpSymmetricAgentLinearCast<hkpMoppAgent>::staticLinearCast;
  hkpCollisionDispatcher::registerCollisionAgent(param_1,&local_58,9,0x17);
  local_38 = 0;
  local_37 = 1;
  local_50 = hkpBvTreeAgent::staticGetPenetrations;
  local_48 = hkpBvTreeAgent::staticGetClosestPoints;
  local_40 = hkpMoppAgent::staticLinearCast;
  local_58 = hkpBvTreeStreamAgent::createShapeBvAgent;
  hkpCollisionDispatcher::registerCollisionAgent(param_1,&local_58,0x17,9);
  local_50 = hkpBvTreeAgent::staticGetPenetrations;
  local_48 = hkpBvTreeAgent::staticGetClosestPoints;
  local_40 = hkpMoppAgent::staticLinearCast;
  local_38 = 0;
  local_58 = hkpMoppAgent::createBvBvAgent;
  local_37 = 1;
  hkpCollisionDispatcher::registerCollisionAgent(param_1,&local_58,9,9);
  return;
}

