// hkpMoppDefaultAssembler::assemble(hkpMoppTreeNode*, hkpMoppNodeMgr*, int)  Linux 0x12d08c0

/* hkpMoppDefaultAssembler::assemble(hkpMoppTreeNode*, hkpMoppNodeMgr*, int) */

void __thiscall
hkpMoppDefaultAssembler::assemble
          (hkpMoppDefaultAssembler *this,hkpMoppTreeNode *param_1,hkpMoppNodeMgr *param_2,
          int param_3)

{
  *(hkpMoppNodeMgr **)(this + 0x18) = param_2;
  *(undefined4 *)(this + 0x40) = 0;
  *(int *)(this + 0x3c) = param_3;
  if (param_1 == (hkpMoppTreeNode *)0x0) {
    return;
  }
  FUN_012ced90();
  return;
}

