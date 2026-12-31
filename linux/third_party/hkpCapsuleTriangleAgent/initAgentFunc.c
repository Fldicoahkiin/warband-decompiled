// hkpCapsuleTriangleAgent::initAgentFunc(hkpCollisionDispatcher::AgentFuncs&)  Linux 0x11f67d0

/* hkpCapsuleTriangleAgent::initAgentFunc(hkpCollisionDispatcher::AgentFuncs&) */

void hkpCapsuleTriangleAgent::initAgentFunc(AgentFuncs *param_1)

{
  param_1[0x20] = (AgentFuncs)0x0;
  param_1[0x21] = (AgentFuncs)0x0;
  *(code **)param_1 = createCapsuleTriangleAgent;
  *(code **)(param_1 + 8) = staticGetPenetrations;
  *(code **)(param_1 + 0x10) = staticGetClosestPoints;
  *(code **)(param_1 + 0x18) = hkpIterativeLinearCastAgent::staticLinearCast;
  return;
}

