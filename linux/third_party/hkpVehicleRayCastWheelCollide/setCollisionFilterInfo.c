// hkpVehicleRayCastWheelCollide::setCollisionFilterInfo(unsigned int)  Linux 0x133fa10

/* hkpVehicleRayCastWheelCollide::setCollisionFilterInfo(unsigned int) */

void __thiscall
hkpVehicleRayCastWheelCollide::setCollisionFilterInfo
          (hkpVehicleRayCastWheelCollide *this,uint param_1)

{
  *(uint *)(this + 0x10) = param_1;
  if (*(long *)(this + 0x18) != 0) {
    *(uint *)(*(long *)(this + 0x18) + 0x4c) = param_1;
  }
  return;
}

