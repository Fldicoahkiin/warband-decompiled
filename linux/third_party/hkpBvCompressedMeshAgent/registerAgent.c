// hkpBvCompressedMeshAgent::registerAgent(hkpCollisionDispatcher*)  Linux 0x11ef140

/* hkpBvCompressedMeshAgent::registerAgent(hkpCollisionDispatcher*) */

void hkpBvCompressedMeshAgent::registerAgent(hkpCollisionDispatcher *param_1)

{
  code *local_58;
  code *local_50;
  code *local_48;
  code *local_40;
  undefined1 local_38;
  undefined1 local_37;
  
  local_38 = 1;
  local_37 = 1;
  local_58 = createStaticMeshVsShapeAgent;
  local_50 = hkpSymmetricAgentLinearCast<hkpBvCompressedMeshAgent>::staticGetPenetrations;
  local_48 = hkpSymmetricAgentLinearCast<hkpBvCompressedMeshAgent>::staticGetClosestPoints;
  local_40 = hkpSymmetricAgentLinearCast<hkpBvCompressedMeshAgent>::staticLinearCast;
  hkpCollisionDispatcher::registerCollisionAgent(param_1,&local_58,0x11,0xffffffff);
  local_38 = 0;
  local_37 = 1;
  local_50 = hkpBvTreeAgent::staticGetPenetrations;
  local_48 = hkpBvTreeAgent::staticGetClosestPoints;
  local_40 = staticLinearCast;
  local_58 = createShapeVsStaticMeshAgent;
  hkpCollisionDispatcher::registerCollisionAgent(param_1,&local_58,0xffffffff,0x11);
  local_50 = hkpBvTreeAgent::staticGetPenetrations;
  local_48 = hkpBvTreeAgent::staticGetClosestPoints;
  local_40 = staticLinearCast;
  local_38 = 0;
  local_58 = createStaticMeshVsStaticMeshAgent;
  local_37 = 1;
  hkpCollisionDispatcher::registerCollisionAgent(param_1,&local_58,0x11,0x11);
  return;
}

