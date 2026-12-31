// hkUnionFind::merge(hkUnionFind const&)  Linux 0x1390680

/* hkUnionFind::merge(hkUnionFind const&) */

void __thiscall hkUnionFind::merge(hkUnionFind *this,hkUnionFind *param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  
  lVar3 = 0;
  *(undefined4 *)(this + 0xc) = 0;
  if (0 < *(int *)(this + 8)) {
    do {
      iVar1 = *(int *)(**(long **)param_1 + lVar3 * 4);
      iVar2 = (int)lVar3;
      if (-1 < iVar1) {
        addEdge(this,iVar2,iVar1);
      }
      lVar3 = lVar3 + 1;
    } while (iVar2 + 1 < *(int *)(this + 8));
  }
  return;
}

