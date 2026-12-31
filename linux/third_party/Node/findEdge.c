// hkGeometryUtils::Node::findEdge(unsigned int)  Linux 0x13a4110

/* hkGeometryUtils::Node::findEdge(unsigned int) */

uint * __thiscall hkGeometryUtils::Node::findEdge(Node *this,uint param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  
  if (*(int *)(this + 0x10) < 1) {
LAB_013a4151:
    puVar3 = (uint *)0x0;
  }
  else {
    puVar3 = *(uint **)(this + 8);
    if (*puVar3 != param_1) {
      puVar1 = puVar3 + 0xe;
      puVar2 = puVar1;
      do {
        puVar3 = puVar2;
        if (puVar3 == puVar1 + (ulong)(*(int *)(this + 0x10) - 1) * 0xe) goto LAB_013a4151;
        puVar2 = puVar3 + 0xe;
      } while (*puVar3 != param_1);
    }
  }
  return puVar3;
}

