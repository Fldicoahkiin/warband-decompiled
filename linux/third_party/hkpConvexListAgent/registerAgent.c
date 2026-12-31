// hkpConvexListAgent::registerAgent(hkpCollisionDispatcher*)  Linux 0x1201150

/* hkpConvexListAgent::registerAgent(hkpCollisionDispatcher*) */

void hkpConvexListAgent::registerAgent(hkpCollisionDispatcher *param_1)

{
  code *local_58;
  code *local_50;
  code *local_48;
  code *local_40;
  undefined1 local_38;
  undefined1 local_37;
  
  local_38 = 1;
  local_37 = 1;
  local_58 = createConvexListConvexAgent;
  local_50 = hkpSymmetricAgentLinearCast<hkpConvexListAgent>::staticGetPenetrations;
  local_48 = hkpSymmetricAgentLinearCast<hkpConvexListAgent>::staticGetClosestPoints;
  local_40 = hkpSymmetricAgentLinearCast<hkpConvexListAgent>::staticLinearCast;
  hkpCollisionDispatcher::registerCollisionAgent(param_1,&local_58,0x1a,0x17);
  local_38 = 0;
  local_37 = 1;
  local_50 = staticGetPenetrations;
  local_48 = staticGetClosestPoints;
  local_40 = staticLinearCast;
  local_58 = createConvexConvexListAgent;
  hkpCollisionDispatcher::registerCollisionAgent(param_1,&local_58,0x17,0x1a);
  local_50 = staticGetPenetrations;
  local_48 = staticGetClosestPoints;
  local_40 = staticLinearCast;
  local_38 = 0;
  local_58 = createConvexListConvexListAgent;
  local_37 = 1;
  hkpCollisionDispatcher::registerCollisionAgent(param_1,&local_58,0x1a,0x1a);
  return;
}

