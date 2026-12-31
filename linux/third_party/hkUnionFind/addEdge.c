// hkUnionFind::addEdge(int, int)  Linux 0x1390590

/* hkUnionFind::addEdge(int, int) */

void __thiscall hkUnionFind::addEdge(hkUnionFind *this,int param_1,int param_2)

{
  long lVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  
  lVar1 = **(long **)this;
  iVar5 = param_1;
  while (iVar7 = *(int *)(lVar1 + (long)iVar5 * 4), -1 < iVar7) {
    iVar5 = iVar7;
  }
  lVar8 = (long)param_1 * 4;
  piVar2 = (int *)(lVar1 + lVar8);
  iVar7 = *piVar2;
  if (*piVar2 < 0) {
    iVar7 = param_1;
  }
  else {
    while( true ) {
      *piVar2 = iVar5;
      lVar8 = (long)iVar7 * 4;
      lVar1 = **(long **)this;
      piVar2 = (int *)(lVar1 + lVar8);
      if (*piVar2 < 0) break;
      iVar7 = *piVar2;
    }
  }
  iVar5 = param_2;
  while (iVar3 = *(int *)(lVar1 + (long)iVar5 * 4), -1 < iVar3) {
    iVar5 = iVar3;
  }
  lVar4 = (long)param_2 * 4;
  piVar2 = (int *)(lVar1 + lVar4);
  iVar3 = *piVar2;
  iVar6 = iVar3;
  if (iVar3 < 0) {
    iVar6 = param_2;
  }
  else {
    while( true ) {
      *piVar2 = iVar5;
      lVar4 = (long)iVar6 * 4;
      lVar1 = **(long **)this;
      piVar2 = (int *)(lVar1 + lVar4);
      iVar3 = *piVar2;
      if (iVar3 < 0) break;
      iVar6 = iVar3;
    }
  }
  if (iVar7 != iVar6) {
    iVar3 = *(int *)(lVar1 + lVar8) + iVar3;
    if (iVar7 < iVar6) {
      *(int *)(lVar1 + lVar8) = iVar3;
      *(int *)(**(long **)this + lVar4) = iVar7;
      return;
    }
    *piVar2 = iVar3;
    *(int *)(**(long **)this + lVar8) = iVar6;
  }
  return;
}

