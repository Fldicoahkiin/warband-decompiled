// hkUnionFind::addEdge(int, int)  macOS 0x1007fbc20

void FUN_1007fbc20(undefined8 *param_1,int param_2,int param_3)

{
  int iVar1;
  long lVar2;
  int iVar3;
  int *piVar4;
  long lVar5;
  
  lVar5 = *(long *)*param_1;
  iVar3 = param_2;
  do {
    iVar1 = iVar3;
    iVar3 = *(int *)(lVar5 + (long)iVar1 * 4);
  } while (-1 < iVar3);
  iVar3 = *(int *)(lVar5 + (long)param_2 * 4);
  if (-1 < iVar3) {
    piVar4 = (int *)(lVar5 + (long)param_2 * 4);
    do {
      param_2 = iVar3;
      *piVar4 = iVar1;
      lVar5 = *(long *)*param_1;
      piVar4 = (int *)(lVar5 + (long)param_2 * 4);
      iVar3 = *(int *)(lVar5 + (long)param_2 * 4);
    } while (-1 < iVar3);
  }
  iVar3 = param_3;
  do {
    iVar1 = iVar3;
    iVar3 = *(int *)(lVar5 + (long)iVar1 * 4);
  } while (-1 < iVar3);
  iVar3 = *(int *)(lVar5 + (long)param_3 * 4);
  if (-1 < iVar3) {
    piVar4 = (int *)(lVar5 + (long)param_3 * 4);
    do {
      param_3 = iVar3;
      *piVar4 = iVar1;
      lVar5 = *(long *)*param_1;
      piVar4 = (int *)(lVar5 + (long)param_3 * 4);
      iVar3 = *(int *)(lVar5 + (long)param_3 * 4);
    } while (-1 < iVar3);
  }
  if (param_2 != param_3) {
    lVar2 = (long)param_2;
    iVar3 = iVar3 + *(int *)(lVar5 + lVar2 * 4);
    if (param_2 < param_3) {
      *(int *)(lVar5 + lVar2 * 4) = iVar3;
      *(int *)(*(long *)*param_1 + (long)param_3 * 4) = param_2;
      return;
    }
    *(int *)(lVar5 + (long)param_3 * 4) = iVar3;
    *(int *)(*(long *)*param_1 + lVar2 * 4) = param_3;
  }
  return;
}

