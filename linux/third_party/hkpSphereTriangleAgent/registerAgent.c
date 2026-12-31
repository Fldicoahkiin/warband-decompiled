// hkpSphereTriangleAgent::registerAgent(hkpCollisionDispatcher*)  Linux 0x121a780

/* hkpSphereTriangleAgent::registerAgent(hkpCollisionDispatcher*) */

void hkpSphereTriangleAgent::registerAgent(hkpCollisionDispatcher *param_1)

{
  AgentFuncs aAStack_38 [32];
  undefined1 local_18;
  undefined1 local_17;
  
  local_18 = 0;
  local_17 = 0;
  initAgentFuncInverse(aAStack_38);
  hkpCollisionDispatcher::registerCollisionAgent(param_1,aAStack_38,2,0);
  local_18 = 0;
  local_17 = 0;
  initAgentFunc(aAStack_38);
  hkpCollisionDispatcher::registerCollisionAgent(param_1,aAStack_38,0,2);
  return;
}

