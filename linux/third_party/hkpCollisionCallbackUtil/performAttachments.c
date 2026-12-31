// hkpCollisionCallbackUtil::performAttachments(hkpWorld*)  Linux 0x12848b0

/* hkpCollisionCallbackUtil::performAttachments(hkpWorld*) */

void __thiscall
hkpCollisionCallbackUtil::performAttachments(hkpCollisionCallbackUtil *this,hkpWorld *param_1)

{
  hkpWorld::addConstraintListener(param_1,(hkpConstraintListener *)(this + 0x20));
  hkpWorld::addWorldPostSimulationListener(param_1,(hkpWorldPostSimulationListener *)(this + 0x38));
  return;
}

