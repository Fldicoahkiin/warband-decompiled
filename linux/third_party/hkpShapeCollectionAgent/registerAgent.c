// hkpShapeCollectionAgent::registerAgent(hkpCollisionDispatcher*)  Linux 0x12150a0

/* hkpShapeCollectionAgent::registerAgent(hkpCollisionDispatcher*) */

void hkpShapeCollectionAgent::registerAgent(hkpCollisionDispatcher *param_1)

{
  code *local_38;
  code *local_30;
  code *local_28;
  code *local_20;
  undefined1 local_18;
  undefined1 local_17;
  
  local_18 = 1;
  local_17 = 1;
  local_38 = createListBAgent;
  local_30 = hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent>::staticGetPenetrations;
  local_28 = hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent>::staticGetClosestPoints;
  local_20 = hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent>::staticLinearCast;
  hkpCollisionDispatcher::registerCollisionAgent(param_1,&local_38,0xffffffff,0x12);
  hkpCollisionDispatcher::registerCollisionAgent(param_1,&local_38,0xffffffff,6);
  local_18 = 0;
  local_17 = 1;
  local_38 = createListAAgent;
  local_30 = staticGetPenetrations;
  local_28 = staticGetClosestPoints;
  local_20 = staticLinearCast;
  hkpCollisionDispatcher::registerCollisionAgent(param_1,&local_38,0x12,0xffffffff);
  hkpCollisionDispatcher::registerCollisionAgent(param_1,&local_38,6,0xffffffff);
  return;
}

