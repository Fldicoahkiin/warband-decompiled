// hkpGskfAgent::registerAgent(hkpCollisionDispatcher*)  Linux 0x1205d70

/* hkpGskfAgent::registerAgent(hkpCollisionDispatcher*) */

void hkpGskfAgent::registerAgent(hkpCollisionDispatcher *param_1)

{
  AgentFuncs aAStack_38 [32];
  undefined1 local_18;
  undefined1 local_17;
  
  local_18 = 0;
  local_17 = 0;
  initAgentFunc(aAStack_38);
  hkpCollisionDispatcher::registerCollisionAgent(param_1,aAStack_38,0x17,0x17);
  return;
}

