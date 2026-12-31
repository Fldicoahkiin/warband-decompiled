// hkpVehicleDefaultTransmission::~hkpVehicleDefaultTransmission()  Linux 0x13392e0

/* hkpVehicleDefaultTransmission::~hkpVehicleDefaultTransmission() */

void __thiscall
hkpVehicleDefaultTransmission::~hkpVehicleDefaultTransmission(hkpVehicleDefaultTransmission *this)

{
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined ***)this = &PTR__hkpVehicleDefaultTransmission_019d3910;
  if (-1 < *(int *)(this + 0x3c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x30),
               *(int *)(this + 0x3c) << 2);
  }
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x3c) = 0x80000000;
  *(undefined4 *)(this + 0x28) = 0;
  if (-1 < *(int *)(this + 0x2c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x20),
               *(int *)(this + 0x2c) << 2);
  }
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x2c) = 0x80000000;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

