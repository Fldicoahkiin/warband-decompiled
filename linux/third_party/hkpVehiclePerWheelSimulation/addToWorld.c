// hkpVehiclePerWheelSimulation::addToWorld(hkpWorld*)  Linux 0x133e050

/* hkpVehiclePerWheelSimulation::addToWorld(hkpWorld*) */

void __thiscall
hkpVehiclePerWheelSimulation::addToWorld(hkpVehiclePerWheelSimulation *this,hkpWorld *param_1)

{
  *(hkpWorld **)(this + 0x20) = param_1;
  hkpWorld::addWorldPostSimulationListener(param_1,(hkpWorldPostSimulationListener *)(this + 0x10));
  return;
}

