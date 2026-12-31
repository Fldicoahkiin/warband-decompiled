// FUN_10080ec20  macOS 0x10080ec20

undefined * FUN_10080ec20(long param_1,int param_2)

{
  int iVar1;
  long lVar2;
  undefined *puVar3;
  long lVar4;
  
  lVar2 = *(long *)(param_1 + 0x38);
  puVar3 = (undefined *)0x0;
  if (lVar2 != 0) {
    iVar1 = *(int *)(lVar2 + (long)param_2 * 4);
    lVar4 = (long)iVar1;
    puVar3 = (undefined *)0x0;
    if (-1 < lVar4 || lVar4 == -2) {
      puVar3 = &DAT_100b46d40;
    }
    if ((lVar4 != -2) && (-1 < iVar1)) {
      puVar3 = (undefined *)(lVar2 + lVar4);
    }
  }
  return puVar3;
}

