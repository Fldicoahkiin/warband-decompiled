// hkpStaticCompoundAgent::registerAgent(hkpCollisionDispatcher*)  Linux 0x121b6f0

/* hkpStaticCompoundAgent::registerAgent(hkpCollisionDispatcher*) */

void hkpStaticCompoundAgent::registerAgent(hkpCollisionDispatcher *param_1)

{
  code *local_58;
  code *local_50;
  code *local_48;
  code *local_40;
  undefined1 local_38;
  undefined1 local_37;
  
  local_38 = 1;
  local_37 = 1;
  local_58 = createStaticCompoundVsShapeAgent;
  local_50 = hkpSymmetricAgentLinearCast<hkpStaticCompoundAgent>::staticGetPenetrations;
  local_48 = hkpSymmetricAgentLinearCast<hkpStaticCompoundAgent>::staticGetClosestPoints;
  local_40 = hkpSymmetricAgentLinearCast<hkpStaticCompoundAgent>::staticLinearCast;
  hkpCollisionDispatcher::registerCollisionAgent(param_1,&local_58,0x10,0xffffffff);
  local_38 = 0;
  local_37 = 1;
  local_50 = hkpBvTreeAgent::staticGetPenetrations;
  local_48 = hkpBvTreeAgent::staticGetClosestPoints;
  local_40 = staticLinearCast;
  local_58 = createShapeVsStaticCompoundAgent;
  hkpCollisionDispatcher::registerCollisionAgent(param_1,&local_58,0xffffffff,0x10);
  local_50 = hkpBvTreeAgent::staticGetPenetrations;
  local_48 = hkpBvTreeAgent::staticGetClosestPoints;
  local_40 = staticLinearCast;
  local_38 = 0;
  local_58 = createStaticCompoundVsStaticCompoundAgent;
  local_37 = 1;
  hkpCollisionDispatcher::registerCollisionAgent(param_1,&local_58,0x10,0x10);
  return;
}

