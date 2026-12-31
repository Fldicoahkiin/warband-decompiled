// FUN_10080eac0  macOS 0x10080eac0

undefined * FUN_10080eac0(long param_1,int param_2)

{
  undefined *puVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 0x30);
  lVar2 = *(long *)(param_1 + 8);
  iVar3 = iVar5;
  if (lVar2 != 0) {
    lVar4 = lVar2;
    do {
      iVar3 = iVar3 + *(int *)(lVar4 + 0x30);
      lVar4 = *(long *)(lVar4 + 8);
    } while (lVar4 != 0);
    if (param_1 == 0) {
      return (undefined *)0x0;
    }
  }
  iVar5 = (param_2 - iVar3) + iVar5;
  if (iVar5 < 0) {
    puVar1 = (undefined *)0x0;
    for (; lVar2 != 0; lVar2 = *(long *)(lVar2 + 8)) {
      iVar5 = iVar5 + *(int *)(lVar2 + 0x30);
      if (-1 < iVar5) {
        param_1 = lVar2;
        goto LAB_10080eb11;
      }
    }
  }
  else {
LAB_10080eb11:
    lVar2 = *(long *)(param_1 + 0x38);
    puVar1 = (undefined *)0x0;
    if (lVar2 != 0) {
      iVar5 = *(int *)(lVar2 + (long)iVar5 * 4);
      lVar4 = (long)iVar5;
      puVar1 = (undefined *)0x0;
      if (-1 < lVar4 || lVar4 == -2) {
        puVar1 = &DAT_100b46d40;
      }
      if ((lVar4 != -2) && (-1 < iVar5)) {
        puVar1 = (undefined *)(lVar2 + lVar4);
      }
    }
  }
  return puVar1;
}

