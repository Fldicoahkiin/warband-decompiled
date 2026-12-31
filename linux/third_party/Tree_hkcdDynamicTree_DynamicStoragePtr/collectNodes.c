// hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::collectNodes(unsigned long, hkArray<unsigned long, hkContainerHeapAllocator>&) const  Linux 0x12a90c0

/* hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::collectNodes(unsigned long,
   hkArray<unsigned long, hkContainerHeapAllocator>&) const */

void __thiscall
hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::collectNodes
          (Tree<hkcdDynamicTree::DynamicStoragePtr> *this,ulong param_1,hkArray *param_2)

{
  ulong uVar1;
  uint uVar2;
  ulong uVar3;
  
  if (param_1 != 0) {
    uVar2 = *(uint *)(param_2 + 8);
    if (uVar2 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,8);
      uVar2 = *(uint *)(param_2 + 8);
    }
    *(ulong *)(*(long *)param_2 + (long)(int)uVar2 * 8) = param_1;
    uVar2 = *(int *)(param_2 + 8) + 1;
    *(uint *)(param_2 + 8) = uVar2;
    uVar3 = *(ulong *)(param_1 * 0x40 + *(long *)this + 0x28);
    if ((int)uVar3 != 0) {
      if ((*(uint *)(param_2 + 0xc) & 0x3fffffff) == uVar2) goto LAB_012a9190;
      while( true ) {
        *(ulong *)(*(long *)param_2 + (long)(int)uVar2 * 8) = uVar3;
        uVar2 = *(int *)(param_2 + 8) + 1;
        *(uint *)(param_2 + 8) = uVar2;
        uVar1 = *(ulong *)(uVar3 * 0x40 + *(long *)this + 0x28);
        if ((int)uVar1 == 0) {
          uVar1 = nextRightNode(this,uVar3,param_1);
        }
        if (uVar1 == 0) break;
        uVar3 = uVar1;
        if ((*(uint *)(param_2 + 0xc) & 0x3fffffff) == uVar2) {
LAB_012a9190:
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,8);
          uVar2 = *(uint *)(param_2 + 8);
        }
      }
    }
  }
  return;
}

