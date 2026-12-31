// hkConvexListAgent3::initAgentFunc(hkpCollisionDispatcher::Agent3Funcs&)  Linux 0x12035c0

/* hkConvexListAgent3::initAgentFunc(hkpCollisionDispatcher::Agent3Funcs&) */

void hkConvexListAgent3::initAgentFunc(Agent3Funcs *param_1)

{
  param_1[0x58] = (Agent3Funcs)0x1;
  *(code **)param_1 = create;
  *(code **)(param_1 + 0x50) = process;
  *(code **)(param_1 + 0x48) = sepNormal;
  *(code **)(param_1 + 0x10) = cleanup;
  *(code **)(param_1 + 0x18) = removePoint;
  *(code **)(param_1 + 0x20) = commitPotential;
  *(code **)(param_1 + 0x28) = createZombie;
  *(code **)(param_1 + 0x30) = updateFilter;
  *(code **)(param_1 + 0x38) = invalidateTim;
  *(code **)(param_1 + 0x40) = warpTime;
  *(code **)(param_1 + 8) = destroy;
  return;
}

