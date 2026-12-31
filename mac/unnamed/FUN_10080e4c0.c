// FUN_10080e4c0  macOS 0x10080e4c0

long FUN_10080e4c0(long param_1,int param_2)

{
  long lVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x30);
  lVar2 = *(long *)(param_1 + 8);
  iVar3 = iVar4;
  if (lVar2 != 0) {
    lVar1 = lVar2;
    do {
      iVar3 = iVar3 + *(int *)(lVar1 + 0x30);
      lVar1 = *(long *)(lVar1 + 8);
    } while (lVar1 != 0);
    if (param_1 == 0) goto LAB_10080e521;
  }
  iVar4 = (param_2 - iVar3) + iVar4;
  if (-1 < iVar4) {
LAB_10080e511:
    return (long)iVar4 * 0x28 + *(long *)(param_1 + 0x28);
  }
  for (; lVar2 != 0; lVar2 = *(long *)(lVar2 + 8)) {
    iVar4 = iVar4 + *(int *)(lVar2 + 0x30);
    if (-1 < iVar4) {
      param_1 = lVar2;
      goto LAB_10080e511;
    }
  }
LAB_10080e521:
  return *(long *)(param_1 + 0x28);
}

