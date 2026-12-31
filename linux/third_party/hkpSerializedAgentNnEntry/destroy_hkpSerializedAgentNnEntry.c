// hkpSerializedAgentNnEntry::~hkpSerializedAgentNnEntry()  Linux 0x132dc10

/* hkpSerializedAgentNnEntry::~hkpSerializedAgentNnEntry() */

void __thiscall
hkpSerializedAgentNnEntry::~hkpSerializedAgentNnEntry(hkpSerializedAgentNnEntry *this)

{
  uint uVar1;
  long *plVar2;
  bool bVar3;
  
  *(undefined ***)this = &PTR__hkpSerializedAgentNnEntry_019d1ad0;
  plVar2 = *(long **)(this + 0x10);
  if ((plVar2 != (long *)0x0) && (*(short *)((long)plVar2 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      LOCK();
      bVar3 = uVar1 == *(uint *)(plVar2 + 1);
      if (bVar3) {
        *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar3);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*plVar2 + 0x20))();
    }
  }
  plVar2 = *(long **)(this + 0x18);
  if ((plVar2 != (long *)0x0) && (*(short *)((long)plVar2 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      LOCK();
      bVar3 = uVar1 == *(uint *)(plVar2 + 1);
      if (bVar3) {
        *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar3);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*plVar2 + 0x20))();
    }
  }
  hkpSerializedTrack1nInfo::~hkpSerializedTrack1nInfo((hkpSerializedTrack1nInfo *)(this + 0x160));
  *(undefined4 *)(this + 0x98) = 0;
  if (-1 < (int)*(uint *)(this + 0x9c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x90),
               *(uint *)(this + 0x9c) & 0x3fffffff);
  }
  *(undefined4 *)(this + 0x9c) = 0x80000000;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  if (-1 < *(int *)(this + 0x8c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x80),
               *(int *)(this + 0x8c) << 5);
  }
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x8c) = 0x80000000;
  *(undefined4 *)(this + 0x78) = 0;
  if (-1 < (int)*(uint *)(this + 0x7c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x70),
               *(uint *)(this + 0x7c) & 0x3fffffff);
  }
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x7c) = 0x80000000;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

