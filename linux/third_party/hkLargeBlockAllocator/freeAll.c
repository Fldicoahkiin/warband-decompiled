// hkLargeBlockAllocator::freeAll()  Linux 0x110e290

/* hkLargeBlockAllocator::freeAll() */

void __thiscall hkLargeBlockAllocator::freeAll(hkLargeBlockAllocator *this)

{
  hkLargeBlockAllocator *phVar1;
  hkLargeBlockAllocator *phVar2;
  
  phVar2 = *(hkLargeBlockAllocator **)(this + 0x180);
  while (phVar2 != this + 0x178) {
    phVar1 = *(hkLargeBlockAllocator **)(phVar2 + 8);
    (**(code **)(**(long **)(this + 0x160) + 0x28))
              (*(long **)(this + 0x160),phVar2,*(undefined4 *)(phVar2 + 0x14));
    phVar2 = phVar1;
  }
  _init(this);
  return;
}

