// hkpMoppDefaultAssembler::calcTerminalIdsForChunks(hkpMoppTreeNode*, int, int)  Linux 0x12c9eb0

/* hkpMoppDefaultAssembler::calcTerminalIdsForChunks(hkpMoppTreeNode*, int, int) */

uint __thiscall
hkpMoppDefaultAssembler::calcTerminalIdsForChunks
          (hkpMoppDefaultAssembler *this,hkpMoppTreeNode *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  param_1[0x3c] = (hkpMoppTreeNode)0x0;
  iVar4 = *(int *)(param_1 + 0x44);
  uVar5 = 0;
  if (iVar4 < 0) {
    uVar5 = param_3;
  }
  else {
    param_2 = iVar4;
  }
  if (*(long *)(*(long *)(this + 0x28) + 0x28) != 0) {
    *(uint *)(param_1 + 0x28) = uVar5;
  }
  if (param_1[8] == (hkpMoppTreeNode)0x0) {
    iVar4 = calcTerminalIdsForChunks(this,*(hkpMoppTreeNode **)(param_1 + 0x88),param_2,uVar5);
    uVar5 = calcTerminalIdsForChunks(this,*(hkpMoppTreeNode **)(param_1 + 0x80),param_2,iVar4);
  }
  else {
    if (*(long *)(*(long *)(this + 0x28) + 0x28) == 0) goto LAB_012c9f7c;
    (*(undefined4 **)(param_1 + 0x68))[4] = **(undefined4 **)(param_1 + 0x68);
    lVar2 = *(long *)(this + 0x28);
    uVar3 = *(uint *)(lVar2 + 0x10);
    if (uVar3 == (*(uint *)(lVar2 + 0x14) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar2 + 8),8);
      uVar3 = *(uint *)(lVar2 + 0x10);
    }
    *(uint *)(lVar2 + 0x10) = uVar3 + 1;
    puVar1 = (undefined4 *)(*(long *)(lVar2 + 8) + (long)(int)uVar3 * 8);
    puVar1[1] = param_2 << 8 | uVar5;
    *puVar1 = **(undefined4 **)(param_1 + 0x68);
    **(uint **)(param_1 + 0x68) = uVar5;
    uVar5 = uVar5 + 1;
  }
  if (*(long *)(*(long *)(this + 0x28) + 0x28) != 0) {
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(uint *)(param_1 + 0x2c) = uVar5;
  }
  iVar4 = *(int *)(param_1 + 0x44);
LAB_012c9f7c:
  if (iVar4 < 0) {
    param_3 = uVar5;
  }
  return param_3;
}

