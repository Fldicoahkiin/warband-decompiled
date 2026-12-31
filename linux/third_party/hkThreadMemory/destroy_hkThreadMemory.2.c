// hkThreadMemory::~hkThreadMemory()  Linux 0x1121650

/* hkThreadMemory::~hkThreadMemory() */

void __thiscall hkThreadMemory::~hkThreadMemory(hkThreadMemory *this)

{
  *(undefined ***)this = &PTR__hkThreadMemory_0196d790;
  releaseCachedMemory(this);
  hkMemoryAllocator::~hkMemoryAllocator((hkMemoryAllocator *)this);
  return;
}

