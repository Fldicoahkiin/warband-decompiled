// hkpListAgent::initAgentFunc(hkpCollisionDispatcher::AgentFuncs&)  Linux 0x1209690

/* hkpListAgent::initAgentFunc(hkpCollisionDispatcher::AgentFuncs&) */

void hkpListAgent::initAgentFunc(AgentFuncs *param_1)

{
  param_1[0x20] = (AgentFuncs)0x1;
  param_1[0x21] = (AgentFuncs)0x1;
  *(code **)param_1 = createListAAgent;
  *(code **)(param_1 + 8) = hkpShapeCollectionAgent::staticGetPenetrations;
  *(code **)(param_1 + 0x10) = hkpShapeCollectionAgent::staticGetClosestPoints;
  *(code **)(param_1 + 0x18) = hkpShapeCollectionAgent::staticLinearCast;
  return;
}

