// hkUnionFind::findRootOfNode(int)  Linux 0x1390500

/* hkUnionFind::findRootOfNode(int) */

int __thiscall hkUnionFind::findRootOfNode(hkUnionFind *this,int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = param_1;
  while (iVar1 = *(int *)(**(long **)this + (long)iVar4 * 4), -1 < iVar1) {
    iVar4 = iVar1;
  }
  piVar3 = (int *)(**(long **)this + (long)param_1 * 4);
  iVar1 = *piVar3;
  if (iVar1 < 0) {
    return param_1;
  }
  do {
    iVar2 = iVar1;
    *piVar3 = iVar4;
    piVar3 = (int *)(**(long **)this + (long)iVar1 * 4);
    iVar1 = *piVar3;
  } while (-1 < iVar1);
  return iVar2;
}

