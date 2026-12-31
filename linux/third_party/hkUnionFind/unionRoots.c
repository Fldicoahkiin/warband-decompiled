// hkUnionFind::unionRoots(int, int)  Linux 0x1390550

/* hkUnionFind::unionRoots(int, int) */

void __thiscall hkUnionFind::unionRoots(hkUnionFind *this,int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar1 = (int *)(**(long **)this + (long)param_1 * 4);
  piVar2 = (int *)(**(long **)this + (long)param_2 * 4);
  iVar3 = *piVar2 + *piVar1;
  if (param_1 < param_2) {
    *piVar1 = iVar3;
    *(int *)(**(long **)this + (long)param_2 * 4) = param_1;
    return;
  }
  *piVar2 = iVar3;
  *(int *)(**(long **)this + (long)param_1 * 4) = param_2;
  return;
}

