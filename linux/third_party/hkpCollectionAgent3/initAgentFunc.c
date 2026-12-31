// hkpCollectionAgent3::initAgentFunc(hkpCollisionDispatcher::Agent3Funcs&)  Linux 0x1416910

/* hkpCollectionAgent3::initAgentFunc(hkpCollisionDispatcher::Agent3Funcs&) */

void hkpCollectionAgent3::initAgentFunc(Agent3Funcs *param_1)

{
  hkListAgent3::initAgentFunc(param_1);
  *(code **)(param_1 + 0x50) = process;
  return;
}

