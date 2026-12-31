// hkpCapsuleTriangleAgent::registerAgent2(hkpCollisionDispatcher*)  Linux 0x11f68b0

/* hkpCapsuleTriangleAgent::registerAgent2(hkpCollisionDispatcher*) */

void hkpCapsuleTriangleAgent::registerAgent2(hkpCollisionDispatcher *param_1)

{
  AgentFuncs aAStack_38 [32];
  undefined1 local_18;
  undefined1 local_17;
  
  local_18 = 0;
  local_17 = 0;
  initAgentFuncInverse(aAStack_38);
  hkpCollisionDispatcher::registerCollisionAgent2(param_1,aAStack_38,2,4);
  local_18 = 0;
  local_17 = 0;
  initAgentFunc(aAStack_38);
  hkpCollisionDispatcher::registerCollisionAgent2(param_1,aAStack_38,4,2);
  return;
}

