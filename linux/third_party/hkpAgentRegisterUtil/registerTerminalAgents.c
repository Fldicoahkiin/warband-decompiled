// hkpAgentRegisterUtil::_registerTerminalAgents(hkpCollisionDispatcher*)  Linux 0x11e7ed0

/* hkpAgentRegisterUtil::_registerTerminalAgents(hkpCollisionDispatcher*) */

void hkpAgentRegisterUtil::_registerTerminalAgents(hkpCollisionDispatcher *param_1)

{
  hkpPredGskfAgent::registerAgent(param_1);
  hkPredGskAgent3::registerAgent3(param_1,0x17,0x17);
  hkPredGskCylinderAgent3::registerAgent3(param_1);
  hkpBoxBoxAgent::registerAgent(param_1);
  hkBoxBoxAgent3::registerAgent3(param_1);
  hkpSphereSphereAgent::registerAgent(param_1);
  hkpSphereCapsuleAgent::registerAgent(param_1);
  hkpSphereTriangleAgent::registerAgent2(param_1);
  hkpSphereBoxAgent::registerAgent(param_1);
  hkpCapsuleCapsuleAgent::registerAgent(param_1);
  hkpCapsuleTriangleAgent::registerAgent(param_1);
  hkCapsuleTriangleAgent3::registerAgent3(param_1);
  hkpMultiSphereTriangleAgent::registerAgent(param_1);
  return;
}

