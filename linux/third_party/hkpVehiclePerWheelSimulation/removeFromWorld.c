// hkpVehiclePerWheelSimulation::removeFromWorld()  Linux 0x133e710

/* hkpVehiclePerWheelSimulation::removeFromWorld() */

void __thiscall hkpVehiclePerWheelSimulation::removeFromWorld(hkpVehiclePerWheelSimulation *this)

{
  int iVar1;
  long lVar2;
  
  lVar2 = 0;
  iVar1 = 0;
  hkpWorld::removeWorldPostSimulationListener
            (*(hkpWorld **)(this + 0x20),(hkpWorldPostSimulationListener *)(this + 0x10));
  *(undefined8 *)(this + 0x20) = 0;
  if (0 < *(int *)(this + 0x48)) {
    do {
      if (*(long *)(*(long *)(this + 0x40) + 0x120 + lVar2) != 0) {
        removeFrictionConstraint(this,iVar1);
      }
      iVar1 = iVar1 + 1;
      lVar2 = lVar2 + 0x160;
    } while (iVar1 < *(int *)(this + 0x48));
  }
  return;
}

