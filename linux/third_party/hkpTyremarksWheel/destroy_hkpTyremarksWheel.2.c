// hkpTyremarksWheel::~hkpTyremarksWheel()  Linux 0x13343a0

/* hkpTyremarksWheel::~hkpTyremarksWheel() */

void __thiscall hkpTyremarksWheel::~hkpTyremarksWheel(hkpTyremarksWheel *this)

{
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined ***)this = &PTR__hkpTyremarksWheel_019d1db0;
  if (-1 < *(int *)(this + 0x24)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x18),
               *(int *)(this + 0x24) << 5);
  }
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x24) = 0x80000000;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

