// hkpTransformAgent::registerAgent(hkpCollisionDispatcher*)  Linux 0x1220320

/* hkpTransformAgent::registerAgent(hkpCollisionDispatcher*) */

void hkpTransformAgent::registerAgent(hkpCollisionDispatcher *param_1)

{
  code *local_38;
  code *local_30;
  code *local_28;
  code *local_20;
  undefined1 local_18;
  undefined1 local_17;
  
  local_18 = 1;
  local_17 = 1;
  local_38 = createTransformBAgent;
  local_30 = hkpSymmetricAgentLinearCast<hkpTransformAgent>::staticGetPenetrations;
  local_28 = hkpSymmetricAgentLinearCast<hkpTransformAgent>::staticGetClosestPoints;
  local_20 = hkpSymmetricAgentLinearCast<hkpTransformAgent>::staticLinearCast;
  hkpCollisionDispatcher::registerCollisionAgent(param_1,&local_38,0xffffffff,0xe);
  local_18 = 0;
  local_17 = 1;
  local_38 = createTransformAAgent;
  local_30 = staticGetPenetrations;
  local_28 = staticGetClosestPoints;
  local_20 = staticLinearCast;
  hkpCollisionDispatcher::registerCollisionAgent(param_1,&local_38,0xe,0xffffffff);
  return;
}

