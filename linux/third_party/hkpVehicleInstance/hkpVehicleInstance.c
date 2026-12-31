// hkpVehicleInstance::hkpVehicleInstance(hkpRigidBody*)  Linux 0x1339f10

/* hkpVehicleInstance::hkpVehicleInstance(hkpRigidBody*) */

void __thiscall
hkpVehicleInstance::hkpVehicleInstance(hkpVehicleInstance *this,hkpRigidBody *param_1)

{
  hkpUnaryAction::hkpUnaryAction((hkpUnaryAction *)this,(hkpEntity *)param_1,0);
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0x80000000;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined ***)this = &PTR__hkpVehicleInstance_019d3a10;
  *(undefined4 *)(this + 0xbc) = 0x80000000;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xe0) = 0;
  *(undefined4 *)(this + 0xe4) = 0x80000000;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  return;
}

