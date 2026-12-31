// hkpSphereSphereAgent::initAgentFunc(hkpCollisionDispatcher::AgentFuncs&)  Linux 0x1219cc0

/* hkpSphereSphereAgent::initAgentFunc(hkpCollisionDispatcher::AgentFuncs&) */

void hkpSphereSphereAgent::initAgentFunc(AgentFuncs *param_1)

{
  *(code **)param_1 = createSphereSphereAgent;
  *(code **)(param_1 + 8) = staticGetPenetrations;
  *(code **)(param_1 + 0x10) = staticGetClosestPoints;
  *(code **)(param_1 + 0x18) = hkpIterativeLinearCastAgent::staticLinearCast;
  return;
}

