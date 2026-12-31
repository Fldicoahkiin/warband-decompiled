// hkpAgentRegisterUtil::_registerListAgents(hkpCollisionDispatcher*)  Linux 0x11e7e70

/* hkpAgentRegisterUtil::_registerListAgents(hkpCollisionDispatcher*) */

void hkpAgentRegisterUtil::_registerListAgents(hkpCollisionDispatcher *param_1)

{
  hkpListAgent::registerAgent(param_1);
  hkpCollisionDispatcher::setEnableChecks(param_1,0);
  hkpCollectionAgent3::registerAgent3(param_1);
  hkpCollectionCollectionAgent3::registerAgent3(param_1);
  hkpCollisionDispatcher::setEnableChecks(param_1,1);
  hkpConvexListAgent::registerAgent(param_1);
  hkConvexListAgent3::registerAgent3(param_1);
  if (hkpCollisionAgent::registerHeightFieldAgent == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x011e7ec3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*hkpCollisionAgent::registerHeightFieldAgent)(param_1);
  return;
}

