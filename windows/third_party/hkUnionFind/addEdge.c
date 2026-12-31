// hkUnionFind::addEdge(int, int)  Windows 0x75abe0

void __thiscall FUN_0075abe0(undefined4 *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = *(int *)*param_1;
  iVar3 = *(int *)(iVar2 + param_2 * 4);
  if (-1 < iVar3) {
    iVar5 = iVar3;
    do {
      iVar4 = iVar5;
      iVar5 = *(int *)(iVar2 + iVar4 * 4);
    } while (-1 < iVar5);
    while (-1 < iVar3) {
      iVar5 = *(int *)(iVar2 + param_2 * 4);
      *(int *)(iVar2 + param_2 * 4) = iVar4;
      iVar2 = *(int *)*param_1;
      param_2 = iVar5;
      iVar3 = *(int *)(iVar2 + iVar5 * 4);
    }
  }
  iVar2 = *(int *)*param_1;
  iVar3 = *(int *)(iVar2 + param_3 * 4);
  iVar5 = param_3;
  if (-1 < iVar3) {
    iVar4 = iVar3;
    do {
      iVar5 = iVar4;
      iVar4 = *(int *)(iVar2 + iVar5 * 4);
    } while (-1 < iVar4);
  }
  while (-1 < iVar3) {
    iVar4 = *(int *)(iVar2 + param_3 * 4);
    *(int *)(iVar2 + param_3 * 4) = iVar5;
    iVar2 = *(int *)*param_1;
    param_3 = iVar4;
    iVar3 = *(int *)(iVar2 + iVar4 * 4);
  }
  if (param_2 != param_3) {
    iVar3 = *(int *)*param_1;
    if (param_2 < param_3) {
      piVar1 = (int *)(iVar3 + param_2 * 4);
      *piVar1 = *piVar1 + *(int *)(iVar3 + param_3 * 4);
      *(int *)(*(int *)*param_1 + param_3 * 4) = param_2;
      return;
    }
    piVar1 = (int *)(iVar3 + param_3 * 4);
    *piVar1 = *piVar1 + *(int *)(iVar3 + param_2 * 4);
    *(int *)(*(int *)*param_1 + param_2 * 4) = param_3;
  }
  return;
}

