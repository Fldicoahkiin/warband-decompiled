// hkpPredGskfAgent::registerAgent(hkpCollisionDispatcher*)  Linux 0x12126c0

/* hkpPredGskfAgent::registerAgent(hkpCollisionDispatcher*) */

void hkpPredGskfAgent::registerAgent(hkpCollisionDispatcher *param_1)

{
  code *local_38;
  code *local_30;
  code *local_28;
  code *local_20;
  undefined1 local_18;
  undefined1 local_17;
  
  local_18 = 0;
  local_17 = 1;
  local_38 = createPredGskfAgent;
  local_30 = hkpGskBaseAgent::staticGetPenetrations;
  local_28 = hkpGskBaseAgent::staticGetClosestPoints;
  local_20 = hkpIterativeLinearCastAgent::staticLinearCast;
  hkpCollisionDispatcher::registerCollisionAgent(param_1,&local_38,0x17,0x17);
  return;
}

