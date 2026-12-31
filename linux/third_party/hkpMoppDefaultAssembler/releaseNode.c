// hkpMoppDefaultAssembler::releaseNode(hkpMoppTreeNode*)  Linux 0x12c9420

/* hkpMoppDefaultAssembler::releaseNode(hkpMoppTreeNode*) */

void __thiscall
hkpMoppDefaultAssembler::releaseNode(hkpMoppDefaultAssembler *this,hkpMoppTreeNode *param_1)

{
  if ((param_1[8] == (hkpMoppTreeNode)0x0) && (this[0x94] != (hkpMoppDefaultAssembler)0x0)) {
    (**(code **)(**(long **)(this + 0x18) + 0x28))
              (*(long **)(this + 0x18),*(undefined8 *)(param_1 + 0x80));
    (**(code **)(**(long **)(this + 0x18) + 0x28))
              (*(long **)(this + 0x18),*(undefined8 *)(param_1 + 0x88));
    *(undefined8 *)(param_1 + 0x80) = 0;
    *(undefined8 *)(param_1 + 0x88) = 0;
    return;
  }
  return;
}

