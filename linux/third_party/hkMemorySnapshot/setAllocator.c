// hkMemorySnapshot::setAllocator(hkMemoryAllocator*)  Linux 0x11119e0

/* hkMemorySnapshot::setAllocator(hkMemoryAllocator*) */

void __thiscall hkMemorySnapshot::setAllocator(hkMemorySnapshot *this,hkMemoryAllocator *param_1)

{
  *(hkMemoryAllocator **)this = param_1;
  *(hkMemoryAllocator **)(this + 0x50) = param_1;
  return;
}

