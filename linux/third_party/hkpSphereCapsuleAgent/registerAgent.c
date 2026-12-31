// hkpSphereCapsuleAgent::registerAgent(hkpCollisionDispatcher*)  Linux 0x1217f10

/* hkpSphereCapsuleAgent::registerAgent(hkpCollisionDispatcher*) */

void hkpSphereCapsuleAgent::registerAgent(hkpCollisionDispatcher *param_1)

{
  code *local_38;
  code *local_30;
  code *local_28;
  code *local_20;
  undefined1 local_18;
  undefined1 local_17;
  
  local_17 = 0;
  local_18 = 1;
  local_38 = createCapsuleSphereAgent;
  local_30 = hkpSymmetricAgentLinearCast<hkpSphereCapsuleAgent>::staticGetPenetrations;
  local_28 = hkpSymmetricAgentLinearCast<hkpSphereCapsuleAgent>::staticGetClosestPoints;
  local_20 = hkpSymmetricAgentLinearCast<hkpSphereCapsuleAgent>::staticLinearCast;
  hkpCollisionDispatcher::registerCollisionAgent(param_1,&local_38,4,0);
  local_18 = 0;
  local_17 = 0;
  local_38 = createSphereCapsuleAgent;
  local_30 = staticGetPenetrations;
  local_28 = staticGetClosestPoints;
  local_20 = hkpIterativeLinearCastAgent::staticLinearCast;
  hkpCollisionDispatcher::registerCollisionAgent(param_1,&local_38,0,4);
  return;
}

