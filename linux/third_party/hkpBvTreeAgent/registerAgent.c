// hkpBvTreeAgent::registerAgent(hkpCollisionDispatcher*)  Linux 0x11f0090

/* hkpBvTreeAgent::registerAgent(hkpCollisionDispatcher*) */

void hkpBvTreeAgent::registerAgent(hkpCollisionDispatcher *param_1)

{
  code *local_58;
  code *local_50;
  code *local_48;
  code *local_40;
  undefined1 local_38;
  undefined1 local_37;
  
  local_38 = 1;
  local_37 = 1;
  local_58 = createBvTreeShapeAgent;
  local_50 = hkpSymmetricAgentLinearCast<hkpBvTreeAgent>::staticGetPenetrations;
  local_48 = hkpSymmetricAgentLinearCast<hkpBvTreeAgent>::staticGetClosestPoints;
  local_40 = hkpSymmetricAgentLinearCast<hkpBvTreeAgent>::staticLinearCast;
  hkpCollisionDispatcher::registerCollisionAgent(param_1,&local_58,0x16,0xffffffff);
  hkpCollisionDispatcher::registerCollisionAgent(param_1,&local_58,7,0xffffffff);
  local_38 = 0;
  local_37 = 1;
  local_58 = createShapeBvAgent;
  local_50 = staticGetPenetrations;
  local_48 = staticGetClosestPoints;
  local_40 = staticLinearCast;
  hkpCollisionDispatcher::registerCollisionAgent(param_1,&local_58,0xffffffff,0x16);
  hkpCollisionDispatcher::registerCollisionAgent(param_1,&local_58,0xffffffff,7);
  local_50 = staticGetPenetrations;
  local_48 = staticGetClosestPoints;
  local_58 = createBvBvAgent;
  local_40 = staticLinearCast;
  local_38 = 0;
  local_37 = 1;
  hkpCollisionDispatcher::registerCollisionAgent(param_1,&local_58,0x16,0x16);
  hkpCollisionDispatcher::registerCollisionAgent(param_1,&local_58,7,7);
  return;
}

