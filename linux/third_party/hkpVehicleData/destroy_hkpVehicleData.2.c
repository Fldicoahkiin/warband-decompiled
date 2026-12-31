// hkpVehicleData::~hkpVehicleData()  Linux 0x13360b0

/* hkpVehicleData::~hkpVehicleData() */

void __thiscall hkpVehicleData::~hkpVehicleData(hkpVehicleData *this)

{
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined ***)this = &PTR__hkpVehicleData_019d3530;
  if (-1 < (int)*(uint *)(this + 0xac)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0xa0),
               *(uint *)(this + 0xac) & 0x3fffffff);
  }
  *(undefined4 *)(this + 0xac) = 0x80000000;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  if (-1 < *(int *)(this + 0x9c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x90),
               *(int *)(this + 0x9c) * 0x28);
  }
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x9c) = 0x80000000;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

