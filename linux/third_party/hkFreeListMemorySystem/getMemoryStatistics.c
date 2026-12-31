// hkFreeListMemorySystem::getMemoryStatistics(hkMemorySystem::MemoryStatistics&)  Linux 0x110cdc0

/* hkFreeListMemorySystem::getMemoryStatistics(hkMemorySystem::MemoryStatistics&) */

void __thiscall
hkFreeListMemorySystem::getMemoryStatistics(hkFreeListMemorySystem *this,MemoryStatistics *param_1)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  hkStringPtr *phVar5;
  
  lVar4 = *(long *)param_1;
  uVar2 = *(int *)(param_1 + 8) - 1;
  if (-1 < (int)uVar2) {
    lVar3 = 0;
    do {
      phVar5 = (hkStringPtr *)(lVar3 + (long)(int)uVar2 * 0x38 + lVar4);
      lVar3 = lVar3 + -0x38;
      hkStringPtr::~hkStringPtr(phVar5);
    } while (lVar3 != (ulong)uVar2 * -0x38 + -0x38);
  }
  *(undefined4 *)(param_1 + 8) = 0;
  if ((*(uint *)(param_1 + 0xc) & 0x3fffffff) == 0) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,0x38);
    lVar4 = (long)*(int *)(param_1 + 8) * 0x38;
  }
  else {
    lVar4 = 0;
  }
  phVar5 = (hkStringPtr *)(lVar4 + *(long *)param_1);
  hkStringPtr::hkStringPtr(phVar5);
  *(undefined8 *)(phVar5 + 8) = 0xffffffffffffffff;
  *(undefined8 *)(phVar5 + 0x10) = 0xffffffffffffffff;
  *(undefined8 *)(phVar5 + 0x18) = 0xffffffffffffffff;
  *(undefined8 *)(phVar5 + 0x20) = 0xffffffffffffffff;
  *(undefined8 *)(phVar5 + 0x28) = 0xffffffffffffffff;
  *(undefined8 *)(phVar5 + 0x30) = 0xffffffffffffffff;
  iVar1 = *(int *)(param_1 + 8);
  *(int *)(param_1 + 8) = iVar1 + 1;
  phVar5 = (hkStringPtr *)((long)iVar1 * 0x38 + *(long *)param_1);
  hkStringPtr::operator=(phVar5,"System");
  (**(code **)(**(long **)(this + 8) + 0x48))(*(long **)(this + 8),phVar5 + 8);
  uVar2 = *(uint *)(param_1 + 8);
  if (uVar2 == (*(uint *)(param_1 + 0xc) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,0x38);
    uVar2 = *(uint *)(param_1 + 8);
  }
  phVar5 = (hkStringPtr *)((long)(int)uVar2 * 0x38 + *(long *)param_1);
  hkStringPtr::hkStringPtr(phVar5);
  *(undefined8 *)(phVar5 + 8) = 0xffffffffffffffff;
  *(undefined8 *)(phVar5 + 0x10) = 0xffffffffffffffff;
  *(undefined8 *)(phVar5 + 0x18) = 0xffffffffffffffff;
  *(undefined8 *)(phVar5 + 0x20) = 0xffffffffffffffff;
  *(undefined8 *)(phVar5 + 0x28) = 0xffffffffffffffff;
  *(undefined8 *)(phVar5 + 0x30) = 0xffffffffffffffff;
  iVar1 = *(int *)(param_1 + 8);
  *(int *)(param_1 + 8) = iVar1 + 1;
  phVar5 = (hkStringPtr *)((long)iVar1 * 0x38 + *(long *)param_1);
  hkStringPtr::operator=(phVar5,"Heap");
  (**(code **)(**(long **)(this + 0x18) + 0x48))(*(long **)(this + 0x18),phVar5 + 8);
  uVar2 = *(uint *)(param_1 + 8);
  if (uVar2 == (*(uint *)(param_1 + 0xc) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,0x38);
    uVar2 = *(uint *)(param_1 + 8);
  }
  phVar5 = (hkStringPtr *)((long)(int)uVar2 * 0x38 + *(long *)param_1);
  hkStringPtr::hkStringPtr(phVar5);
  *(undefined8 *)(phVar5 + 8) = 0xffffffffffffffff;
  *(undefined8 *)(phVar5 + 0x10) = 0xffffffffffffffff;
  *(undefined8 *)(phVar5 + 0x18) = 0xffffffffffffffff;
  *(undefined8 *)(phVar5 + 0x20) = 0xffffffffffffffff;
  *(undefined8 *)(phVar5 + 0x28) = 0xffffffffffffffff;
  *(undefined8 *)(phVar5 + 0x30) = 0xffffffffffffffff;
  iVar1 = *(int *)(param_1 + 8);
  *(int *)(param_1 + 8) = iVar1 + 1;
  phVar5 = (hkStringPtr *)((long)iVar1 * 0x38 + *(long *)param_1);
  hkStringPtr::operator=(phVar5,"Debug");
  hkRecallAllocator::getMemoryStatistics
            ((hkRecallAllocator *)(this + 0x28),(MemoryStatistics *)(phVar5 + 8));
  uVar2 = *(uint *)(param_1 + 8);
  if (uVar2 == (*(uint *)(param_1 + 0xc) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,0x38);
    uVar2 = *(uint *)(param_1 + 8);
  }
  phVar5 = (hkStringPtr *)((long)(int)uVar2 * 0x38 + *(long *)param_1);
  hkStringPtr::hkStringPtr(phVar5);
  *(undefined8 *)(phVar5 + 8) = 0xffffffffffffffff;
  *(undefined8 *)(phVar5 + 0x10) = 0xffffffffffffffff;
  *(undefined8 *)(phVar5 + 0x18) = 0xffffffffffffffff;
  *(undefined8 *)(phVar5 + 0x20) = 0xffffffffffffffff;
  *(undefined8 *)(phVar5 + 0x28) = 0xffffffffffffffff;
  *(undefined8 *)(phVar5 + 0x30) = 0xffffffffffffffff;
  iVar1 = *(int *)(param_1 + 8);
  *(int *)(param_1 + 8) = iVar1 + 1;
  phVar5 = (hkStringPtr *)((long)iVar1 * 0x38 + *(long *)param_1);
  hkStringPtr::operator=(phVar5,"Solver");
  hkSolverAllocator::getMemoryStatistics
            ((hkSolverAllocator *)(this + 0x120),(MemoryStatistics *)(phVar5 + 8));
  return;
}

