// hkpMoppDefaultAssembler::assembleNonTerminalCommand(hkpMoppTreeNode*, hkpMoppAssemblerNodeInfo const&, hkpMoppAssemblerNodeInfo&, hkpMoppAssemblerRescaleCommand&)  Linux 0x12cc760

/* hkpMoppDefaultAssembler::assembleNonTerminalCommand(hkpMoppTreeNode*, hkpMoppAssemblerNodeInfo
   const&, hkpMoppAssemblerNodeInfo&, hkpMoppAssemblerRescaleCommand&) */

int __thiscall
hkpMoppDefaultAssembler::assembleNonTerminalCommand
          (hkpMoppDefaultAssembler *this,hkpMoppTreeNode *param_1,hkpMoppAssemblerNodeInfo *param_2,
          hkpMoppAssemblerNodeInfo *param_3,hkpMoppAssemblerRescaleCommand *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int local_40;
  int local_3c [3];
  
  fixScale(this,param_1);
  iVar1 = *(int *)(*(long *)(this + 0x20) + 0x10);
  uVar2 = getSplitCode(this,*(hkVector4f **)(param_1 + 0x68));
  findPlanes(this,(hkpMoppTreeInternalNode *)param_1,param_3,&local_40,local_3c);
  addSplit(this,local_3c[0],local_40,uVar2,*(undefined4 *)(*(long *)(param_1 + 0x80) + 0x60),
           *(undefined4 *)(*(long *)(param_1 + 0x88) + 0x60));
  if (*(int *)(param_3 + 0x34) - *(int *)(param_2 + 0x34) != 0) {
    addTermIdOffset(this,*(int *)(param_3 + 0x34) - *(int *)(param_2 + 0x34));
  }
  checkAndAddProperties(this,param_1,param_2,param_3);
  addCut(this,param_1,param_3);
  if (*param_4 != (hkpMoppAssemblerRescaleCommand)0x0) {
    addRescale(this,param_4);
  }
  uVar2 = *(undefined4 *)(*(long *)(this + 0x20) + 0x10);
  param_1[0x3c] = (hkpMoppTreeNode)0x1;
  *(undefined4 *)(param_1 + 0x60) = uVar2;
  return *(int *)(*(long *)(this + 0x20) + 0x10) - iVar1;
}

