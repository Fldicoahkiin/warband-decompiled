// FUN_012efe50  Linux 0x12efe50

void FUN_012efe50(void)

{
  hkpBroadPhase::s_createTreeBroadPhaseFunction = FUN_012f1060;
  hkpBroadPhase::s_updateTreeBroadPhaseFunction = hkpTreeBroadPhase::update;
  return;
}

