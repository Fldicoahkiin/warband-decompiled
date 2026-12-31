// hkpVehicleRayCastWheelCollide::removeFromWorld()  Linux 0x133fa30

/* hkpVehicleRayCastWheelCollide::removeFromWorld() */

void __thiscall hkpVehicleRayCastWheelCollide::removeFromWorld(hkpVehicleRayCastWheelCollide *this)

{
  hkpWorld::removePhantom
            (*(hkpWorld **)(*(hkpPhantom **)(this + 0x18) + 0x10),*(hkpPhantom **)(this + 0x18));
  return;
}

