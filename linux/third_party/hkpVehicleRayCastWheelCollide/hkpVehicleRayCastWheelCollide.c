// hkpVehicleRayCastWheelCollide::hkpVehicleRayCastWheelCollide()  Linux 0x133ff20

/* hkpVehicleRayCastWheelCollide::hkpVehicleRayCastWheelCollide() */

void __thiscall
hkpVehicleRayCastWheelCollide::hkpVehicleRayCastWheelCollide(hkpVehicleRayCastWheelCollide *this)

{
  *(undefined4 *)(this + 8) = 0xffff0001;
  this[0xc] = (hkpVehicleRayCastWheelCollide)0x0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x28) = 0xffff0001;
  *(undefined ***)this = &PTR__hkpVehicleRayCastWheelCollide_019d3e50;
  this[0xd] = (hkpVehicleRayCastWheelCollide)0x1;
  *(undefined ***)(this + 0x20) = &PTR__hkpRejectChassisListener_019d3410;
  *(undefined ***)(this + 0x30) = &PTR_collidableAddedCallback_019d3458;
  return;
}

