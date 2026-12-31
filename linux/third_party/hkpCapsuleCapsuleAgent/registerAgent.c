// hkpCapsuleCapsuleAgent::registerAgent(hkpCollisionDispatcher*)  Linux 0x11f4b20

/* hkpCapsuleCapsuleAgent::registerAgent(hkpCollisionDispatcher*) */

void hkpCapsuleCapsuleAgent::registerAgent(hkpCollisionDispatcher *param_1)

{
  code *local_38;
  code *local_30;
  code *local_28;
  code *local_20;
  undefined1 local_18;
  undefined1 local_17;
  
  local_18 = 0;
  local_17 = 0;
  local_38 = createCapsuleCapsuleAgent;
  local_30 = staticGetPenetrations;
  local_28 = staticGetClosestPoints;
  local_20 = hkpIterativeLinearCastAgent::staticLinearCast;
  hkpCollisionDispatcher::registerCollisionAgent(param_1,&local_38,4,4);
  return;
}

