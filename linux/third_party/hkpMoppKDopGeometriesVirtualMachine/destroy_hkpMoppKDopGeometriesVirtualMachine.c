// hkpMoppKDopGeometriesVirtualMachine::~hkpMoppKDopGeometriesVirtualMachine()  Linux 0x1317d40

/* hkpMoppKDopGeometriesVirtualMachine::~hkpMoppKDopGeometriesVirtualMachine() */

void __thiscall
hkpMoppKDopGeometriesVirtualMachine::~hkpMoppKDopGeometriesVirtualMachine
          (hkpMoppKDopGeometriesVirtualMachine *this)

{
  *(undefined4 *)(this + 0x40) = 0;
  if (-1 < *(int *)(this + 0x44)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x38),
               *(int *)(this + 0x44) << 2);
  }
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x44) = 0x80000000;
  return;
}

