// hkxBlob::~hkxBlob()  Linux 0x13411e0

/* hkxBlob::~hkxBlob() */

void __thiscall hkxBlob::~hkxBlob(hkxBlob *this)

{
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined ***)this = &PTR__hkxBlob_019d4310;
  if (-1 < (int)*(uint *)(this + 0x1c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x10),
               *(uint *)(this + 0x1c) & 0x3fffffff);
  }
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x1c) = 0x80000000;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

