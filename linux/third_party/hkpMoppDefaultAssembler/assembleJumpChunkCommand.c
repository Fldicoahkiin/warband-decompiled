// hkpMoppDefaultAssembler::assembleJumpChunkCommand(hkpMoppTreeNode*)  Linux 0x12ce360

/* hkpMoppDefaultAssembler::assembleJumpChunkCommand(hkpMoppTreeNode*) */

int __thiscall
hkpMoppDefaultAssembler::assembleJumpChunkCommand
          (hkpMoppDefaultAssembler *this,hkpMoppTreeNode *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  
  iVar2 = *(int *)(*(long *)(this + 0x20) + 0x10);
  addJumpChunk(this,*(int *)(param_1 + 0x44));
  iVar3 = *(int *)(*(long *)(this + 0x20) + 0x10);
  param_1[0x3c] = (hkpMoppTreeNode)0x1;
  *(int *)(param_1 + 0x60) = iVar3;
  lVar5 = *(long *)(this + 0x20);
  uVar6 = *(uint *)(lVar5 + 0x28);
  if (uVar6 == (*(uint *)(lVar5 + 0x2c) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar5 + 0x20),8);
    uVar6 = *(uint *)(lVar5 + 0x28);
  }
  *(uint *)(lVar5 + 0x28) = uVar6 + 1;
  iVar4 = *(int *)(param_1 + 0x44);
  piVar1 = (int *)(*(long *)(lVar5 + 0x20) + (long)(int)uVar6 * 8);
  *piVar1 = iVar3;
  piVar1[1] = iVar4;
  hkpMoppCodeGenerator::validateJumpCommands();
  return iVar3 - iVar2;
}

