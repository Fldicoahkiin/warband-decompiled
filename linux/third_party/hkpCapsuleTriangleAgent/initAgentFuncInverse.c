// hkpCapsuleTriangleAgent::initAgentFuncInverse(hkpCollisionDispatcher::AgentFuncs&)  Linux 0x11f6810

/* hkpCapsuleTriangleAgent::initAgentFuncInverse(hkpCollisionDispatcher::AgentFuncs&) */

void hkpCapsuleTriangleAgent::initAgentFuncInverse(AgentFuncs *param_1)

{
  param_1[0x20] = (AgentFuncs)0x1;
  param_1[0x21] = (AgentFuncs)0x0;
  *(code **)param_1 = createTriangleCapsuleAgent;
  *(code **)(param_1 + 8) =
       hkpSymmetricAgentLinearCast<hkpCapsuleTriangleAgent>::staticGetPenetrations;
  *(code **)(param_1 + 0x10) =
       hkpSymmetricAgentLinearCast<hkpCapsuleTriangleAgent>::staticGetClosestPoints;
  *(code **)(param_1 + 0x18) =
       hkpSymmetricAgentLinearCast<hkpCapsuleTriangleAgent>::staticLinearCast;
  return;
}

