// hkpListAgent::registerAgent(hkpCollisionDispatcher*)  Linux 0x1209710

/* hkpListAgent::registerAgent(hkpCollisionDispatcher*) */

void hkpListAgent::registerAgent(hkpCollisionDispatcher *param_1)

{
  AgentFuncs aAStack_38 [32];
  undefined1 local_18;
  undefined1 local_17;
  
  local_18 = 0;
  local_17 = 0;
  initAgentFunc(aAStack_38);
  hkpCollisionDispatcher::registerCollisionAgent(param_1,aAStack_38,8,0xffffffff);
  local_18 = 0;
  local_17 = 0;
  initAgentFuncInverse(aAStack_38);
  hkpCollisionDispatcher::registerCollisionAgent(param_1,aAStack_38,0xffffffff,8);
  return;
}

