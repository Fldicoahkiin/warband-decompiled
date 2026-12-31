// hkpVehicleDefaultSteering::~hkpVehicleDefaultSteering()  Linux 0x1338d40

/* hkpVehicleDefaultSteering::~hkpVehicleDefaultSteering() */

void __thiscall
hkpVehicleDefaultSteering::~hkpVehicleDefaultSteering(hkpVehicleDefaultSteering *this)

{
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined ***)this = &PTR__hkpVehicleDefaultSteering_019d3830;
  if (-1 < (int)*(uint *)(this + 0x24)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x18),
               *(uint *)(this + 0x24) & 0x3fffffff);
  }
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x24) = 0x80000000;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

