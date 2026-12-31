// hkpCollisionCallbackUtil::performDetachments(hkpWorld*)  Linux 0x1284870

/* hkpCollisionCallbackUtil::performDetachments(hkpWorld*) */

void __thiscall
hkpCollisionCallbackUtil::performDetachments(hkpCollisionCallbackUtil *this,hkpWorld *param_1)

{
  hkpWorld::removeWorldPostSimulationListener
            (param_1,(hkpWorldPostSimulationListener *)(this + 0x38));
  hkpWorld::removeConstraintListener(param_1,(hkpConstraintListener *)(this + 0x20));
  return;
}

