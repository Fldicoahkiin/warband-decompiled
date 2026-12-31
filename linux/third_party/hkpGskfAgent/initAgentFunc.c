// hkpGskfAgent::initAgentFunc(hkpCollisionDispatcher::AgentFuncs&)  Linux 0x1205d30

/* hkpGskfAgent::initAgentFunc(hkpCollisionDispatcher::AgentFuncs&) */

void hkpGskfAgent::initAgentFunc(AgentFuncs *param_1)

{
  param_1[0x20] = (AgentFuncs)0x0;
  param_1[0x21] = (AgentFuncs)0x0;
  *(code **)param_1 = createGskfAgent;
  *(code **)(param_1 + 8) = hkpGskBaseAgent::staticGetPenetrations;
  *(code **)(param_1 + 0x10) = hkpGskBaseAgent::staticGetClosestPoints;
  *(code **)(param_1 + 0x18) = hkpIterativeLinearCastAgent::staticLinearCast;
  return;
}

