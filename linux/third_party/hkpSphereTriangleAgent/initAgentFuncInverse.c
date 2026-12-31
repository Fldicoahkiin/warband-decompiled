// hkpSphereTriangleAgent::initAgentFuncInverse(hkpCollisionDispatcher::AgentFuncs&)  Linux 0x121a740

/* hkpSphereTriangleAgent::initAgentFuncInverse(hkpCollisionDispatcher::AgentFuncs&) */

void hkpSphereTriangleAgent::initAgentFuncInverse(AgentFuncs *param_1)

{
  param_1[0x20] = (AgentFuncs)0x1;
  param_1[0x21] = (AgentFuncs)0x0;
  *(code **)param_1 = createTriangleSphereAgent;
  *(code **)(param_1 + 8) =
       hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent>::staticGetPenetrations;
  *(code **)(param_1 + 0x10) =
       hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent>::staticGetClosestPoints;
  *(code **)(param_1 + 0x18) = hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent>::staticLinearCast
  ;
  return;
}

