// FUN_012ff310  Linux 0x12ff310

void FUN_012ff310(void)

{
  hkpBroadPhase::s_updateTreeBroadPhaseFunction32 = hkpTreeBroadPhase32::update;
  return;
}

