// hkpAgentRegisterUtil::registerAllAgents(hkpCollisionDispatcher*)  Linux 0x11e7f50

/* hkpAgentRegisterUtil::registerAllAgents(hkpCollisionDispatcher*) */

void hkpAgentRegisterUtil::registerAllAgents(hkpCollisionDispatcher *param_1)

{
  hkpRegisterAlternateShapeTypes(param_1);
  hkpBvAgent::registerAgent(param_1);
  hkpMultiSphereAgent::registerAgent(param_1);
  _registerBvTreeAgents(param_1);
  hkpCollisionDispatcher::setEnableChecks(param_1,0);
  hkpShapeCollectionAgent::registerAgent(param_1);
  hkpCollisionDispatcher::setEnableChecks(param_1,1);
  _registerListAgents(param_1);
  hkpTransformAgent::registerAgent(param_1);
  hkpPhantomAgent::registerAgent(param_1);
  _registerTerminalAgents(param_1);
  return;
}

