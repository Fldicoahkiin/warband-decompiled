// hkpTreeBroadPhase32::~hkpTreeBroadPhase32()  Linux 0x12ff8e0

/* hkpTreeBroadPhase32::~hkpTreeBroadPhase32() */

void __thiscall hkpTreeBroadPhase32::~hkpTreeBroadPhase32(hkpTreeBroadPhase32 *this)

{
  uint uVar1;
  long *plVar2;
  hkpTreeBroadPhase32 *phVar4;
  hkpTreeBroadPhase32 *phVar3;
  bool bVar5;
  
  *(undefined ***)this = &PTR__hkpTreeBroadPhase32_019ced70;
  plVar2 = *(long **)(this + 400);
  if ((plVar2 != (long *)0x0) && (*(short *)((long)plVar2 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      LOCK();
      bVar5 = uVar1 == *(uint *)(plVar2 + 1);
      if (bVar5) {
        *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar5);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*plVar2 + 0x20))();
    }
  }
  *(undefined4 *)(this + 0x38) = 0;
  if (-1 < *(int *)(this + 0x3c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x30),
               *(int *)(this + 0x3c) * 0x30);
  }
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x3c) = 0x80000000;
  *(undefined4 *)(this + 0x60) = 0;
  if (-1 < *(int *)(this + 100)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x58),
               *(int *)(this + 100) * 0x30);
  }
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 100) = 0x80000000;
  *(undefined4 *)(this + 0x88) = 0;
  if (-1 < *(int *)(this + 0x8c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x80),
               *(int *)(this + 0x8c) * 0x30);
  }
  *(undefined4 *)(this + 0x8c) = 0x80000000;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  if (-1 < *(int *)(this + 0xb4)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0xa8),
               *(int *)(this + 0xb4) * 0x30);
  }
  *(undefined4 *)(this + 0xb4) = 0x80000000;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xd8) = 0;
  if (-1 < *(int *)(this + 0xdc)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0xd0),
               *(int *)(this + 0xdc) * 0x30);
  }
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined4 *)(this + 0xdc) = 0x80000000;
  phVar4 = this + 0x140;
  do {
    phVar3 = phVar4 + -0x10;
    *(undefined4 *)(phVar4 + -8) = 0;
    if (-1 < *(int *)(phVar4 + -4)) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)phVar3,*(int *)(phVar4 + -4) << 4
                );
    }
    *(undefined8 *)phVar3 = 0;
    *(undefined4 *)(phVar4 + -4) = 0x80000000;
    phVar4 = phVar3;
  } while (this + 0x120 != phVar3);
  hkpBroadPhase::~hkpBroadPhase((hkpBroadPhase *)this);
  return;
}

