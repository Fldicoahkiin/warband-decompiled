// hkMemoryMeshTexture::~hkMemoryMeshTexture()  Linux 0x11d10a0

/* hkMemoryMeshTexture::~hkMemoryMeshTexture() */

void __thiscall hkMemoryMeshTexture::~hkMemoryMeshTexture(hkMemoryMeshTexture *this)

{
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined ***)this = &PTR__hkMemoryMeshTexture_019bcf30;
  if (-1 < (int)*(uint *)(this + 0x24)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x18),
               *(uint *)(this + 0x24) & 0x3fffffff);
  }
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x24) = 0x80000000;
  hkStringPtr::~hkStringPtr((hkStringPtr *)(this + 0x10));
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

