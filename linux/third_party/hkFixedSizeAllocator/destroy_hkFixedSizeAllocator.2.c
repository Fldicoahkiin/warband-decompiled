// hkFixedSizeAllocator::~hkFixedSizeAllocator()  Linux 0x1122ab0

/* hkFixedSizeAllocator::~hkFixedSizeAllocator() */

void __thiscall hkFixedSizeAllocator::~hkFixedSizeAllocator(hkFixedSizeAllocator *this)

{
  *(undefined ***)this = &PTR__hkFixedSizeAllocator_0196d930;
  hkFreeList::freeAllMemory((hkFreeList *)(this + 8));
  hkMemoryAllocator::~hkMemoryAllocator((hkMemoryAllocator *)this);
  return;
}

