// hkDefaultImage::~hkDefaultImage()  Linux 0x11de3a0

/* hkDefaultImage::~hkDefaultImage() */

void __thiscall hkDefaultImage::~hkDefaultImage(hkDefaultImage *this)

{
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined ***)this = &PTR__hkDefaultImage_019bd630;
  if (-1 < *(int *)(this + 0x34)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x28),
               *(int *)(this + 0x34) * 0xc);
  }
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x34) = 0x80000000;
  *(undefined4 *)(this + 0x18) = 0;
  if (-1 < (int)*(uint *)(this + 0x1c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x10),
               *(uint *)(this + 0x1c) & 0x3fffffff);
  }
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x1c) = 0x80000000;
  hkImage::~hkImage((hkImage *)this);
  return;
}

