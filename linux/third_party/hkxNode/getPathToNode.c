// hkxNode::getPathToNode(hkxNode const*, hkArray<hkxNode const*, hkContainerHeapAllocator>&) const  Linux 0x1348ad0

/* hkxNode::getPathToNode(hkxNode const*, hkArray<hkxNode const*, hkContainerHeapAllocator>&) const
    */

undefined8 __thiscall hkxNode::getPathToNode(hkxNode *this,hkxNode *param_1,hkArray *param_2)

{
  uint uVar1;
  undefined8 uVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  
  uVar1 = *(uint *)(param_2 + 8);
  if (uVar1 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,8);
    uVar1 = *(uint *)(param_2 + 8);
  }
  *(hkxNode **)(*(long *)param_2 + (long)(int)uVar1 * 8) = this;
  iVar3 = *(int *)(param_2 + 8) + 1;
  *(int *)(param_2 + 8) = iVar3;
  if (this == param_1) {
    return 0;
  }
  lVar4 = 0;
  iVar5 = 0;
  if (*(int *)(this + 0x58) < 1) {
    uVar2 = 1;
  }
  else {
    do {
      uVar2 = getPathToNode(*(hkxNode **)(*(long *)(this + 0x50) + lVar4),param_1,param_2);
      if ((int)uVar2 == 0) {
        return uVar2;
      }
      iVar5 = iVar5 + 1;
      lVar4 = lVar4 + 8;
    } while (iVar5 < *(int *)(this + 0x58));
    iVar3 = *(int *)(param_2 + 8);
  }
  *(int *)(param_2 + 8) = iVar3 + -1;
  return uVar2;
}

