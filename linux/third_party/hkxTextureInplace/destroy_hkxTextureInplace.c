// hkxTextureInplace::~hkxTextureInplace()  Linux 0x1343710

/* hkxTextureInplace::~hkxTextureInplace() */

void __thiscall hkxTextureInplace::~hkxTextureInplace(hkxTextureInplace *this)

{
  *(undefined ***)this = &PTR__hkxTextureInplace_019d5210;
  hkStringPtr::~hkStringPtr((hkStringPtr *)(this + 0x28));
  hkStringPtr::~hkStringPtr((hkStringPtr *)(this + 0x20));
  *(undefined4 *)(this + 0x18) = 0;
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

