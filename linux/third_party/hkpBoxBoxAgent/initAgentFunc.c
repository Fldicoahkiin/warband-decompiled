// hkpBoxBoxAgent::initAgentFunc(hkpCollisionDispatcher::AgentFuncs&)  Linux 0x11e8930

/* hkpBoxBoxAgent::initAgentFunc(hkpCollisionDispatcher::AgentFuncs&) */

void hkpBoxBoxAgent::initAgentFunc(AgentFuncs *param_1)

{
  param_1[0x20] = (AgentFuncs)0x0;
  param_1[0x21] = (AgentFuncs)0x0;
  *(code **)param_1 = createBoxBoxAgent;
  *(code **)(param_1 + 8) = staticGetPenetrations;
  *(code **)(param_1 + 0x10) = hkpGskBaseAgent::staticGetClosestPoints;
  *(code **)(param_1 + 0x18) = hkpIterativeLinearCastAgent::staticLinearCast;
  return;
}

