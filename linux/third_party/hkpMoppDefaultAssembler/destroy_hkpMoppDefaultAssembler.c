// hkpMoppDefaultAssembler::~hkpMoppDefaultAssembler()  Linux 0x12c8870

/* hkpMoppDefaultAssembler::~hkpMoppDefaultAssembler() */

void __thiscall hkpMoppDefaultAssembler::~hkpMoppDefaultAssembler(hkpMoppDefaultAssembler *this)

{
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined ***)this = &PTR__hkpMoppDefaultAssembler_019ce450;
  if (-1 < *(int *)(this + 0x6c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x60),
               *(int *)(this + 0x6c) << 5);
  }
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 0x6c) = 0x80000000;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

