// hkpBallSocketChainData::~hkpBallSocketChainData()  Linux 0x127fde0

/* hkpBallSocketChainData::~hkpBallSocketChainData() */

void __thiscall hkpBallSocketChainData::~hkpBallSocketChainData(hkpBallSocketChainData *this)

{
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined ***)this = &PTR__hkpBallSocketChainData_019cbb30;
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

