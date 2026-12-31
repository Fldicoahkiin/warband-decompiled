// hkpMoppCode::~hkpMoppCode()  Linux 0x12c7f40

/* hkpMoppCode::~hkpMoppCode() */

void __thiscall hkpMoppCode::~hkpMoppCode(hkpMoppCode *this)

{
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined ***)this = &PTR__hkpMoppCode_019ce370;
  if (-1 < (int)*(uint *)(this + 0x2c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x20),
               *(uint *)(this + 0x2c) & 0x3fffffff);
  }
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x2c) = 0x80000000;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

