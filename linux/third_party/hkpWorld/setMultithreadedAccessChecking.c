// hkpWorld::setMultithreadedAccessChecking(hkpWorld::MtAccessChecking)  Linux 0x126f240

/* hkpWorld::setMultithreadedAccessChecking(hkpWorld::MtAccessChecking) */

void __thiscall hkpWorld::setMultithreadedAccessChecking(hkpWorld *this,int param_2)

{
  if (param_2 == 0) {
    hkMultiThreadCheck::enableChecks((hkMultiThreadCheck *)(this + 0x104));
    hkMultiThreadCheck::enableChecks((hkMultiThreadCheck *)(*(long *)(this + 0x88) + 0x14));
    return;
  }
  hkMultiThreadCheck::disableChecks((hkMultiThreadCheck *)(this + 0x104));
  hkMultiThreadCheck::disableChecks((hkMultiThreadCheck *)(*(long *)(this + 0x88) + 0x14));
  return;
}

