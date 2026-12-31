// hkpSphereSphereAgent::registerAgent2(hkpCollisionDispatcher*)  Linux 0x1219d20

/* hkpSphereSphereAgent::registerAgent2(hkpCollisionDispatcher*) */

void hkpSphereSphereAgent::registerAgent2(hkpCollisionDispatcher *param_1)

{
  AgentFuncs aAStack_38 [32];
  undefined1 local_18;
  undefined1 local_17;
  
  local_18 = 0;
  local_17 = 0;
  initAgentFunc(aAStack_38);
  hkpCollisionDispatcher::registerCollisionAgent2(param_1,aAStack_38,0,0);
  return;
}

