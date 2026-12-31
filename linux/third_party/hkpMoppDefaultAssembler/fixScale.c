// hkpMoppDefaultAssembler::fixScale(hkpMoppTreeNode*)  Linux 0x12c9ce0

/* hkpMoppDefaultAssembler::fixScale(hkpMoppTreeNode*) */

void __thiscall
hkpMoppDefaultAssembler::fixScale(hkpMoppDefaultAssembler *this,hkpMoppTreeNode *param_1)

{
  if (param_1 != (hkpMoppTreeNode *)0x0) {
    if (param_1[0x3d] != (hkpMoppTreeNode)0x0) {
      return;
    }
    do {
      param_1[0x3d] = (hkpMoppTreeNode)0x1;
      param_1 = *(hkpMoppTreeNode **)param_1;
      if (param_1 == (hkpMoppTreeNode *)0x0) {
        return;
      }
    } while (param_1[0x3d] == (hkpMoppTreeNode)0x0);
  }
  return;
}

