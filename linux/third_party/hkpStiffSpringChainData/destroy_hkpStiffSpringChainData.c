// hkpStiffSpringChainData::~hkpStiffSpringChainData()  Linux 0x1299b10

/* hkpStiffSpringChainData::~hkpStiffSpringChainData() */

void __thiscall hkpStiffSpringChainData::~hkpStiffSpringChainData(hkpStiffSpringChainData *this)

{
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined ***)this = &PTR__hkpStiffSpringChainData_019cdc10;
  if (-1 < *(int *)(this + 0x4c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x40),
               *(int *)(this + 0x4c) * 0x30);
  }
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x4c) = 0x80000000;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

