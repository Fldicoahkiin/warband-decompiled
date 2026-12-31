// hkpAgentRegisterUtil::_registerBvTreeAgents(hkpCollisionDispatcher*)  Linux 0x11e7e10

/* hkpAgentRegisterUtil::_registerBvTreeAgents(hkpCollisionDispatcher*) */

void hkpAgentRegisterUtil::_registerBvTreeAgents(hkpCollisionDispatcher *param_1)

{
  hkpCollisionDispatcher::setEnableChecks(param_1,0);
  hkpBvTreeAgent::registerAgent(param_1);
  hkpMoppAgent::registerAgent(param_1);
  hkpBvTreeStreamAgent::registerAgent(param_1);
  hkpMoppBvTreeStreamAgent::registerAgent(param_1);
  hkpBvCompressedMeshAgent::registerAgent(param_1);
  hkpStaticCompoundAgent::registerAgent(param_1);
  hkBvTreeAgent3::registerAgent3(param_1);
  hkpCollisionDispatcher::setEnableChecks(param_1,1);
  return;
}

