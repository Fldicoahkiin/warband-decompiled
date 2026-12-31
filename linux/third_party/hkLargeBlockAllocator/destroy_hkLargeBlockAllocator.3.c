// hkLargeBlockAllocator::~hkLargeBlockAllocator()  Linux 0x110e030

/* hkLargeBlockAllocator::~hkLargeBlockAllocator() */

void __thiscall hkLargeBlockAllocator::~hkLargeBlockAllocator(hkLargeBlockAllocator *this)

{
  hkLargeBlockAllocator *phVar1;
  hkLargeBlockAllocator *phVar2;
  
  *(undefined ***)this = &PTR__hkLargeBlockAllocator_0196d370;
  *(undefined ***)(this + 8) = &PTR__hkLargeBlockAllocator_0196d430;
  phVar2 = *(hkLargeBlockAllocator **)(this + 0x180);
  while (phVar2 != this + 0x178) {
    phVar1 = *(hkLargeBlockAllocator **)(phVar2 + 8);
    (**(code **)(**(long **)(this + 0x160) + 0x28))
              (*(long **)(this + 0x160),phVar2,*(undefined4 *)(phVar2 + 0x14));
    phVar2 = phVar1;
  }
  *(undefined ***)(this + 0x138) = &PTR__FixedMemoryBlockServer_0196d2f0;
  hkMemoryAllocator::~hkMemoryAllocator((hkMemoryAllocator *)(this + 0x138));
  *(undefined ***)(this + 8) = &PTR__ExtendedInterface_0196d0d0;
  hkMemoryAllocator::~hkMemoryAllocator((hkMemoryAllocator *)this);
  return;
}

