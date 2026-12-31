// hkpCollectionCollectionAgent3::initAgentFunc(hkpCollisionDispatcher::Agent3Funcs&)  Linux 0x1416930

/* hkpCollectionCollectionAgent3::initAgentFunc(hkpCollisionDispatcher::Agent3Funcs&) */

void hkpCollectionCollectionAgent3::initAgentFunc(Agent3Funcs *param_1)

{
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(code **)param_1 = hkListAgent3::create;
  *(undefined8 *)(param_1 + 0x28) = 0;
  param_1[0x58] = (Agent3Funcs)0x1;
  *(code **)(param_1 + 0x50) = process;
  *(code **)(param_1 + 0x30) = updateFilter;
  *(code **)(param_1 + 0x38) = invalidateTim;
  *(code **)(param_1 + 0x40) = warpTime;
  *(code **)(param_1 + 8) = hkListAgent3::destroy;
  return;
}

