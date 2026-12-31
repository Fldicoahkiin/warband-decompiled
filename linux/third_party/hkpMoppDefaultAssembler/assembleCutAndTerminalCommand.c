// hkpMoppDefaultAssembler::assembleCutAndTerminalCommand(hkpMoppTreeNode*, hkpMoppAssemblerNodeInfo const&, hkpMoppAssemblerNodeInfo&)  Linux 0x12cc6d0

/* hkpMoppDefaultAssembler::assembleCutAndTerminalCommand(hkpMoppTreeNode*, hkpMoppAssemblerNodeInfo
   const&, hkpMoppAssemblerNodeInfo&) */

int __thiscall
hkpMoppDefaultAssembler::assembleCutAndTerminalCommand
          (hkpMoppDefaultAssembler *this,hkpMoppTreeNode *param_1,hkpMoppAssemblerNodeInfo *param_2,
          hkpMoppAssemblerNodeInfo *param_3)

{
  int iVar1;
  int iVar2;
  
  fixScale(this,param_1);
  *(int *)(this + 0x40) = *(int *)(this + 0x40) + 1;
  iVar1 = *(int *)(*(long *)(this + 0x20) + 0x10);
  addTerminals(this,(hkpMoppTreeTerminal *)param_1,param_2,param_3);
  addCut(this,param_1,param_3);
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(*(long *)(this + 0x20) + 0x10);
  iVar2 = *(int *)(*(long *)(this + 0x20) + 0x10);
  param_1[0x3c] = (hkpMoppTreeNode)0x1;
  return iVar2 - iVar1;
}

