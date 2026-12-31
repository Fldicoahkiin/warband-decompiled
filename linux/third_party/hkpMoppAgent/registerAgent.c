// hkpMoppAgent::registerAgent(hkpCollisionDispatcher*)  Linux 0x120b480

/* hkpMoppAgent::registerAgent(hkpCollisionDispatcher*) */

void hkpMoppAgent::registerAgent(hkpCollisionDispatcher *param_1)

{
  code *local_58;
  code *local_50;
  code *local_48;
  code *local_40;
  undefined1 local_38;
  undefined1 local_37;
  
  local_37 = 0;
  local_38 = 1;
  local_58 = hkpBvTreeAgent::createBvTreeShapeAgent;
  local_50 = hkpSymmetricAgentLinearCast<hkpMoppAgent>::staticGetPenetrations;
  local_48 = hkpSymmetricAgentLinearCast<hkpMoppAgent>::staticGetClosestPoints;
  local_40 = hkpSymmetricAgentLinearCast<hkpMoppAgent>::staticLinearCast;
  hkpCollisionDispatcher::registerCollisionAgent(param_1,&local_58,9,0xffffffff);
  local_38 = 0;
  local_37 = 0;
  local_50 = hkpBvTreeAgent::staticGetPenetrations;
  local_48 = hkpBvTreeAgent::staticGetClosestPoints;
  local_40 = staticLinearCast;
  local_58 = hkpBvTreeAgent::createShapeBvAgent;
  hkpCollisionDispatcher::registerCollisionAgent(param_1,&local_58,0xffffffff,9);
  local_50 = hkpBvTreeAgent::staticGetPenetrations;
  local_48 = hkpBvTreeAgent::staticGetClosestPoints;
  local_40 = staticLinearCast;
  local_38 = 0;
  local_58 = createBvBvAgent;
  local_37 = 1;
  hkpCollisionDispatcher::registerCollisionAgent(param_1,&local_58,9,9);
  return;
}

