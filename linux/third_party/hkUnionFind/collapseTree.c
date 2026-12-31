// hkUnionFind::collapseTree()  Linux 0x13906d0

/* hkUnionFind::collapseTree() */

int __thiscall hkUnionFind::collapseTree(hkUnionFind *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  long *plVar4;
  int *piVar5;
  
  if (*(int *)(this + 0xc) != 0) {
    return *(int *)(this + 0x10);
  }
  plVar4 = *(long **)this;
  iVar3 = *(int *)(this + 8);
  piVar5 = (int *)*plVar4;
  piVar1 = piVar5 + iVar3;
  for (; piVar1 != piVar5; piVar5 = piVar5 + 1) {
    if (-1 < *piVar5) {
      iVar3 = iVar3 + -1;
      for (iVar2 = *(int *)(*plVar4 + (long)*piVar5 * 4); -1 < iVar2;
          iVar2 = *(int *)(*plVar4 + (long)iVar2 * 4)) {
        *piVar5 = iVar2;
        plVar4 = *(long **)this;
      }
    }
  }
  *(undefined4 *)(this + 0xc) = 1;
  *(int *)(this + 0x10) = iVar3;
  return iVar3;
}

