// hkStackTracer::CallTree::getTraces(hkArray<unsigned long, hkContainerHeapAllocator>&, hkArray<int, hkContainerHeapAllocator>&) const  Linux 0x10fe6b0

/* hkStackTracer::CallTree::getTraces(hkArray<unsigned long, hkContainerHeapAllocator>&,
   hkArray<int, hkContainerHeapAllocator>&) const */

void __thiscall hkStackTracer::CallTree::getTraces(CallTree *this,hkArray *param_1,hkArray *param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  undefined8 *puVar5;
  
  iVar1 = *(int *)(this + 8);
  if ((int)(*(uint *)(param_1 + 0xc) & 0x3fffffff) < iVar1) {
    iVar4 = (*(uint *)(param_1 + 0xc) & 0x3fffffff) * 2;
    if (iVar4 < iVar1) {
      iVar4 = iVar1;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,iVar4,8);
  }
  *(int *)(param_1 + 8) = iVar1;
  if ((int)(*(uint *)(param_2 + 0xc) & 0x3fffffff) < iVar1) {
    iVar4 = (*(uint *)(param_2 + 0xc) & 0x3fffffff) * 2;
    if (iVar4 < iVar1) {
      iVar4 = iVar1;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,iVar4,4);
    *(int *)(param_2 + 8) = iVar1;
  }
  else {
    *(int *)(param_2 + 8) = iVar1;
    if (iVar1 == 0) {
      return;
    }
  }
  **(undefined8 **)param_1 = 0;
  **(undefined4 **)param_2 = 0xffffffff;
  if (1 < iVar1) {
    lVar3 = 4;
    lVar2 = 0x18;
    do {
      puVar5 = (undefined8 *)(*(long *)this + lVar2);
      lVar2 = lVar2 + 0x18;
      *(undefined8 *)(*(long *)param_1 + lVar3 * 2) = *puVar5;
      *(undefined4 *)(*(long *)param_2 + lVar3) = *(undefined4 *)(puVar5 + 1);
      lVar3 = lVar3 + 4;
    } while (lVar2 != (ulong)(iVar1 - 2) * 0x18 + 0x30);
  }
  return;
}

