// hkBoxBoxAgent3::initAgentFunc(hkpCollisionDispatcher::Agent3Funcs&)  Linux 0x11e8fe0

/* hkBoxBoxAgent3::initAgentFunc(hkpCollisionDispatcher::Agent3Funcs&) */

void hkBoxBoxAgent3::initAgentFunc(Agent3Funcs *param_1)

{
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  param_1[0x58] = (Agent3Funcs)0x0;
  *(code **)param_1 = create;
  *(code **)(param_1 + 0x50) = process;
  *(code **)(param_1 + 0x10) = cleanup;
  *(code **)(param_1 + 0x18) = removePoint;
  *(code **)(param_1 + 0x20) = commitPotential;
  *(code **)(param_1 + 0x28) = createZombie;
  *(code **)(param_1 + 8) = destroy;
  return;
}

