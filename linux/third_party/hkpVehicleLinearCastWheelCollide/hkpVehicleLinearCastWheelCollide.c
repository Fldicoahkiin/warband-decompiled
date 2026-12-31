// hkpVehicleLinearCastWheelCollide::hkpVehicleLinearCastWheelCollide()  Linux 0x133cc60

/* hkpVehicleLinearCastWheelCollide::hkpVehicleLinearCastWheelCollide() */

void __thiscall
hkpVehicleLinearCastWheelCollide::hkpVehicleLinearCastWheelCollide
          (hkpVehicleLinearCastWheelCollide *this)

{
  *(undefined4 *)(this + 8) = 0xffff0001;
  this[0xc] = (hkpVehicleLinearCastWheelCollide)0x0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined ***)this = &PTR__hkpVehicleLinearCastWheelCollide_019d3b70;
  *(undefined4 *)(this + 0x24) = 0x80000000;
  *(undefined4 *)(this + 0x30) = 0xffff0001;
  *(undefined4 *)(this + 0x48) = 0x34000000;
  *(undefined4 *)(this + 0x4c) = 0x34000000;
  *(undefined ***)(this + 0x28) = &PTR__hkpRejectChassisListener_019d3410;
  *(undefined ***)(this + 0x38) = &PTR_collidableAddedCallback_019d3458;
  this[0x50] = (hkpVehicleLinearCastWheelCollide)0x0;
  this[0xd] = (hkpVehicleLinearCastWheelCollide)0x2;
  return;
}

