// hkLargeBlockAllocator::garbageCollect()  Linux 0x110eb80

/* hkLargeBlockAllocator::garbageCollect() */

void __thiscall hkLargeBlockAllocator::garbageCollect(hkLargeBlockAllocator *this)

{
  hkLargeBlockAllocator *phVar1;
  MemTreeChunk *pMVar2;
  long lVar3;
  hkLargeBlockAllocator *phVar4;
  MemTreeChunk *pMVar5;
  hkLargeBlockAllocator *phVar6;
  MemTreeChunk *pMVar7;
  
  phVar1 = this + 0x178;
  _makeTopValid(this);
  phVar6 = *(hkLargeBlockAllocator **)(this + 0x180);
  while (phVar6 != phVar1) {
    pMVar2 = *(MemTreeChunk **)(phVar6 + 0x18);
    if (((*(ulong *)(pMVar2 + 8) & 2) == 0) &&
       ((MemTreeChunk *)(*(long *)(phVar6 + 0x20) + -0x10) ==
        pMVar2 + (*(ulong *)(pMVar2 + 8) & 0xfffffffffffffffc))) {
      phVar4 = *(hkLargeBlockAllocator **)(phVar6 + 8);
      *(hkLargeBlockAllocator **)(*(long *)phVar6 + 8) = phVar4;
      **(long **)(phVar6 + 8) = *(long *)phVar6;
      if (pMVar2 == *(MemTreeChunk **)(this + 0x28)) {
        *(hkLargeBlockAllocator **)(this + 0x28) = this + 0x168;
        *(undefined8 *)(this + 0x30) = 0;
      }
      else {
        _unlinkLargeChunk(this,pMVar2);
      }
      (**(code **)(**(long **)(this + 0x160) + 0x28))
                (*(long **)(this + 0x160),phVar6,*(undefined4 *)(phVar6 + 0x14));
      phVar6 = phVar4;
    }
    else {
      phVar6 = *(hkLargeBlockAllocator **)(phVar6 + 8);
    }
  }
  phVar4 = *(hkLargeBlockAllocator **)(this + 0x180);
  if (phVar6 == phVar4) {
    *(undefined8 *)(this + 0x30) = 0;
    *(hkLargeBlockAllocator **)(this + 0x28) = this + 0x168;
    return;
  }
  if (*(long *)(this + 0x140) == 0) {
    pMVar2 = (MemTreeChunk *)(this + 0x168);
    if (*(MemTreeChunk **)(this + 0x28) != pMVar2) {
      _insertLargeChunk(this,*(MemTreeChunk **)(this + 0x28),*(ulong *)(this + 0x30));
      phVar4 = *(hkLargeBlockAllocator **)(this + 0x180);
      *(MemTreeChunk **)(this + 0x28) = pMVar2;
      *(undefined8 *)(this + 0x30) = 0;
    }
    if (phVar4 != phVar1) {
      pMVar7 = (MemTreeChunk *)0x0;
      do {
        lVar3 = *(long *)(phVar4 + 0x20);
        if ((*(byte *)(lVar3 + -8) & 1) == 0) {
          pMVar5 = (MemTreeChunk *)((lVar3 + -0x10) - *(long *)(lVar3 + -0x10));
          if (pMVar7 == (MemTreeChunk *)0x0) {
            pMVar7 = pMVar5;
          }
          else if ((*(ulong *)(pMVar7 + 8) & 0xfffffffffffffffc) <
                   (*(ulong *)(pMVar5 + 8) & 0xfffffffffffffffc)) {
            pMVar7 = pMVar5;
          }
        }
        phVar4 = *(hkLargeBlockAllocator **)(phVar4 + 8);
      } while (phVar1 != phVar4);
      if (pMVar7 != (MemTreeChunk *)0x0) {
        _unlinkLargeChunk(this,pMVar7);
        *(MemTreeChunk **)(this + 0x28) = pMVar7;
        *(ulong *)(this + 0x30) = *(ulong *)(pMVar7 + 8) & 0xfffffffffffffffc;
        return;
      }
    }
    *(MemTreeChunk **)(this + 0x28) = pMVar2;
    *(undefined8 *)(this + 0x30) = 0;
  }
  else if (0x7fff < *(ulong *)(this + 0x30)) {
    _resizeSingleBlockServerPage(this,(*(long *)(this + 0x28) + 0x120) - *(long *)(phVar4 + 0x18));
    return;
  }
  return;
}

