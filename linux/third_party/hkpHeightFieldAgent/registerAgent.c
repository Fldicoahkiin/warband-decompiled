// hkpHeightFieldAgent::registerAgent(hkpCollisionDispatcher*)  Linux 0x1206200

/* hkpHeightFieldAgent::registerAgent(hkpCollisionDispatcher*) */

void hkpHeightFieldAgent::registerAgent(hkpCollisionDispatcher *param_1)

{
  code *local_38;
  code *local_30;
  code *local_28;
  code *local_20;
  undefined1 local_18;
  undefined1 local_17;
  
  local_18 = 1;
  local_17 = 1;
  hkOptionalComponent_hkpHeightFieldAgent[0x28] = 1;
  local_38 = createHeightFieldAAgent;
  local_30 = hkpSymmetricAgentLinearCast<hkpHeightFieldAgent>::staticGetPenetrations;
  local_28 = hkpSymmetricAgentLinearCast<hkpHeightFieldAgent>::staticGetClosestPoints;
  local_20 = hkpSymmetricAgentLinearCast<hkpHeightFieldAgent>::staticLinearCast;
  hkpCollisionDispatcher::registerCollisionAgent(param_1,&local_38,0x1c,0x1d);
  local_18 = 0;
  local_17 = 1;
  local_38 = createHeightFieldBAgent;
  local_30 = staticGetPenetrations;
  local_28 = staticGetClosestPoints;
  local_20 = staticLinearCast;
  hkpCollisionDispatcher::registerCollisionAgent(param_1,&local_38,0x1d,0x1c);
  return;
}

