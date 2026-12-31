// hkpSimulationIsland::~hkpSimulationIsland()  Linux 0x1299250

/* hkpSimulationIsland::~hkpSimulationIsland() */

void __thiscall hkpSimulationIsland::~hkpSimulationIsland(hkpSimulationIsland *this)

{
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined ***)this = &PTR__hkpSimulationIsland_019cdb90;
  if (-1 < *(int *)(this + 0xac)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0xa0),
               *(int *)(this + 0xac) << 3);
  }
  *(undefined4 *)(this + 0xac) = 0x80000000;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  if (-1 < *(int *)(this + 0x8c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x80),
               *(int *)(this + 0x8c) << 3);
  }
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x8c) = 0x80000000;
  *(undefined4 *)(this + 0x68) = 0;
  if (-1 < *(int *)(this + 0x6c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x60),
               *(int *)(this + 0x6c) << 3);
  }
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 0x6c) = 0x80000000;
  *(undefined4 *)(this + 0x50) = 0;
  if (-1 < *(int *)(this + 0x54)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x48),
               *(int *)(this + 0x54) << 3);
  }
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x54) = 0x80000000;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

