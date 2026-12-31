// hkpBoxBoxAgent::registerAgent(hkpCollisionDispatcher*)  Linux 0x11e8970

/* hkpBoxBoxAgent::registerAgent(hkpCollisionDispatcher*) */

void hkpBoxBoxAgent::registerAgent(hkpCollisionDispatcher *param_1)

{
  AgentFuncs aAStack_38 [32];
  undefined1 local_18;
  undefined1 local_17;
  
  local_18 = 0;
  local_17 = 0;
  initAgentFunc(aAStack_38);
  hkpCollisionDispatcher::registerCollisionAgent(param_1,aAStack_38,3,3);
  return;
}

