// hkxNode::getNumDescendants() const  Linux 0x1348dc0

/* hkxNode::getNumDescendants() const */

int __thiscall hkxNode::getNumDescendants(hkxNode *this)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  
  iVar5 = *(int *)(this + 0x58);
  if (0 < iVar5) {
    lVar4 = 0;
    iVar3 = 0;
    do {
      iVar3 = iVar3 + 1;
      puVar1 = (undefined8 *)(*(long *)(this + 0x50) + lVar4);
      lVar4 = lVar4 + 8;
      iVar2 = getNumDescendants((hkxNode *)*puVar1);
      iVar5 = iVar5 + iVar2;
    } while (iVar3 < *(int *)(this + 0x58));
  }
  return iVar5;
}

