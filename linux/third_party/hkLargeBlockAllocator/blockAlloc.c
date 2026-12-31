// hkLargeBlockAllocator::blockAlloc(int)  Linux 0x110edf0

/* hkLargeBlockAllocator::blockAlloc(int) */

long __thiscall hkLargeBlockAllocator::blockAlloc(hkLargeBlockAllocator *this,int param_1)

{
  hkLargeBlockAllocator *phVar1;
  long *plVar2;
  hkLargeBlockAllocator *phVar3;
  char cVar4;
  long lVar5;
  hkLargeBlockAllocator *phVar6;
  ulong uVar7;
  int iVar8;
  int local_38 [4];
  
  uVar7 = (long)param_1 + 0x1fU & 0xfffffffffffffff0;
  if (uVar7 < 0x100) {
    uVar7 = 0x100;
  }
  lVar5 = _alloc(this,uVar7);
  if (lVar5 != 0) {
    return lVar5;
  }
  if ((*(long *)(this + 0x140) == 0) ||
     (phVar6 = *(hkLargeBlockAllocator **)(this + 0x180), phVar6 == this + 0x178)) {
    iVar8 = (int)uVar7 + 0x148;
    local_38[0] = iVar8;
    phVar6 = (hkLargeBlockAllocator *)
             (**(code **)(**(long **)(this + 0x160) + 0x20))(*(long **)(this + 0x160),local_38);
    if (phVar6 == (hkLargeBlockAllocator *)0x0) {
      plVar2 = *(long **)(this + 0x10);
      if (plVar2 == (long *)0x0) {
        return 0;
      }
      (**(code **)(*plVar2 + 0x10))(plVar2,uVar7);
      lVar5 = _alloc(this,uVar7);
      if (lVar5 != 0) {
        return lVar5;
      }
      local_38[0] = iVar8;
      phVar6 = (hkLargeBlockAllocator *)
               (**(code **)(**(long **)(this + 0x160) + 0x20))(*(long **)(this + 0x160),local_38);
      if (phVar6 == (hkLargeBlockAllocator *)0x0) goto LAB_0110eedc;
    }
    *(undefined4 *)(phVar6 + 0x10) = 0;
    phVar1 = this + 0x178;
    *(ulong *)(phVar6 + 0x18) = (ulong)(phVar6 + 0x37) & 0xfffffffffffffff0;
    *(int *)(phVar6 + 0x14) = local_38[0];
    *(ulong *)(phVar6 + 0x20) = (ulong)(phVar6 + local_38[0]) & 0xfffffffffffffff0;
    for (phVar3 = *(hkLargeBlockAllocator **)(this + 0x180); (phVar3 != phVar1 && (phVar3 < phVar6))
        ; phVar3 = *(hkLargeBlockAllocator **)(phVar3 + 8)) {
    }
    *(hkLargeBlockAllocator **)(phVar6 + 8) = phVar3;
    lVar5 = *(long *)phVar3;
    *(long *)phVar6 = lVar5;
    *(hkLargeBlockAllocator **)(lVar5 + 8) = phVar6;
    *(hkLargeBlockAllocator **)phVar3 = phVar6;
    if (*(hkLargeBlockAllocator **)(this + 0x28) != this + 0x168) {
      _makeTopValid(this);
      _insertLargeChunk(this,*(MemTreeChunk **)(this + 0x28),
                        *(ulong *)(*(MemTreeChunk **)(this + 0x28) + 8) & 0xfffffffffffffffc);
    }
    *(long *)(this + 0x30) = (*(long *)(phVar6 + 0x20) - *(long *)(phVar6 + 0x18)) + -0x10;
    *(long *)(this + 0x28) = *(long *)(phVar6 + 0x18);
    _makeTopValid(this);
    lVar5 = *(long *)(phVar6 + 0x20);
    *(undefined8 *)(lVar5 + -8) = 2;
    if (*(hkLargeBlockAllocator **)(phVar6 + 8) != phVar1) {
      *(ulong *)(lVar5 + -8) =
           *(long *)(*(hkLargeBlockAllocator **)(phVar6 + 8) + 0x18) - (lVar5 + -0x10) | 2;
    }
    if (*(hkLargeBlockAllocator **)phVar6 != phVar1) {
      lVar5 = *(long *)(*(hkLargeBlockAllocator **)phVar6 + 0x20);
      *(ulong *)(lVar5 + -8) =
           *(long *)(this + 0x28) - (lVar5 + -0x10) | (ulong)((uint)*(undefined8 *)(lVar5 + -8) & 3)
      ;
    }
  }
  else {
    cVar4 = _resizeSingleBlockServerPage(this,(long)*(int *)(phVar6 + 0x14) + uVar7);
    if (cVar4 == '\0') {
      plVar2 = *(long **)(this + 0x10);
      if (plVar2 == (long *)0x0) {
        return 0;
      }
      (**(code **)(*plVar2 + 0x10))(plVar2,uVar7);
      lVar5 = _alloc(this,uVar7);
      if (lVar5 != 0) {
        return lVar5;
      }
      cVar4 = _resizeSingleBlockServerPage(this,(long)*(int *)(phVar6 + 0x14) + uVar7);
      if (cVar4 == '\0') {
LAB_0110eedc:
        (**(code **)(**(long **)(this + 0x10) + 0x18))(*(long **)(this + 0x10),uVar7);
        return 0;
      }
    }
  }
  lVar5 = _allocFromTop(this,uVar7);
  return lVar5;
}

