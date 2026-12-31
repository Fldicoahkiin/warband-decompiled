// hkpListAgent::initAgentFuncInverse(hkpCollisionDispatcher::AgentFuncs&)  Linux 0x12096d0

/* hkpListAgent::initAgentFuncInverse(hkpCollisionDispatcher::AgentFuncs&) */

void hkpListAgent::initAgentFuncInverse(AgentFuncs *param_1)

{
  param_1[0x20] = (AgentFuncs)0x0;
  param_1[0x21] = (AgentFuncs)0x1;
  *(code **)param_1 = createListBAgent;
  *(code **)(param_1 + 8) =
       hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent>::staticGetPenetrations;
  *(code **)(param_1 + 0x10) =
       hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent>::staticGetClosestPoints;
  *(code **)(param_1 + 0x18) =
       hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent>::staticLinearCast;
  return;
}

