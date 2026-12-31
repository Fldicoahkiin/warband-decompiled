// hkpVehicleRayCastWheelCollide::addToWorld(hkpWorld*)  Linux 0x133fa40

/* hkpVehicleRayCastWheelCollide::addToWorld(hkpWorld*) */

void __thiscall
hkpVehicleRayCastWheelCollide::addToWorld(hkpVehicleRayCastWheelCollide *this,hkpWorld *param_1)

{
  hkpWorld::addPhantom(param_1,*(hkpPhantom **)(this + 0x18));
  return;
}

