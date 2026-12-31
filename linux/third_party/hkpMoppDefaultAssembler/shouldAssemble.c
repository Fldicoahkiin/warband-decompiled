// hkpMoppDefaultAssembler::shouldAssemble(hkpMoppTreeNode*, hkpMoppAssemblerNodeInfo const&)  Linux 0x12c94a0

/* hkpMoppDefaultAssembler::shouldAssemble(hkpMoppTreeNode*, hkpMoppAssemblerNodeInfo const&) */

undefined4 __thiscall
hkpMoppDefaultAssembler::shouldAssemble
          (hkpMoppDefaultAssembler *this,hkpMoppTreeNode *param_1,hkpMoppAssemblerNodeInfo *param_2)

{
  if (*(int *)(param_1 + 0xc) < 0x16) {
    return 1;
  }
  return CONCAT31((int3)((uint)*(int *)(this + 0x30) >> 8),*(int *)(this + 0x30) < *(int *)param_2);
}

