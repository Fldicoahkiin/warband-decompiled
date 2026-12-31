// hkMemoryTrack::~hkMemoryTrack()  Linux 0x1107cb0

/* hkMemoryTrack::~hkMemoryTrack() */

void __thiscall hkMemoryTrack::~hkMemoryTrack(hkMemoryTrack *this)

{
  clear(this);
  *(undefined4 *)(this + 0x18) = 0;
  if (-1 < *(int *)(this + 0x1c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x10),
               *(int *)(this + 0x1c) << 3);
  }
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x1c) = 0x80000000;
  return;
}

