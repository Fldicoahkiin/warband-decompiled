// hkpMoppDefaultSplitter::releaseNode(hkpMoppTreeNode*)  Linux 0x12d09d0

/* hkpMoppDefaultSplitter::releaseNode(hkpMoppTreeNode*) */

void __thiscall
hkpMoppDefaultSplitter::releaseNode(hkpMoppDefaultSplitter *this,hkpMoppTreeNode *param_1)

{
  if (param_1 != (hkpMoppTreeNode *)0x0) {
    if (param_1[8] != (hkpMoppTreeNode)0x0) {
      *(undefined8 *)param_1 = *(undefined8 *)(this + 0x30);
      *(int *)(this + 0x38) = *(int *)(this + 0x38) + 1;
      *(hkpMoppTreeNode **)(this + 0x30) = param_1;
      return;
    }
    *(undefined8 *)param_1 = *(undefined8 *)(this + 0x20);
    *(int *)(this + 0x28) = *(int *)(this + 0x28) + 1;
    *(hkpMoppTreeNode **)(this + 0x20) = param_1;
  }
  return;
}

