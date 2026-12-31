// FUN_10080e630  macOS 0x10080e630

int FUN_10080e630(long param_1,char *param_2)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  
  iVar1 = 0;
  do {
    iVar4 = iVar1;
    iVar1 = *(int *)(param_1 + 0x30);
    lVar5 = *(long *)(param_1 + 8);
    iVar6 = iVar1;
    for (lVar2 = lVar5; lVar2 != 0; lVar2 = *(long *)(lVar2 + 8)) {
      iVar6 = iVar6 + *(int *)(lVar2 + 0x30);
    }
    if (iVar6 <= iVar4) {
      return -1;
    }
    lVar2 = lVar5;
    iVar6 = iVar1;
    if (lVar5 == 0) {
LAB_10080e691:
      iVar1 = (iVar4 - iVar6) + iVar1;
      lVar2 = param_1;
      if (iVar1 < 0) {
        for (; lVar5 != 0; lVar5 = *(long *)(lVar5 + 8)) {
          iVar1 = iVar1 + *(int *)(lVar5 + 0x30);
          if (-1 < iVar1) {
            lVar2 = lVar5;
            goto LAB_10080e6b1;
          }
        }
        goto LAB_10080e6d0;
      }
LAB_10080e6b1:
      puVar3 = (undefined8 *)((long)iVar1 * 0x28 + *(long *)(lVar2 + 0x28));
    }
    else {
      do {
        iVar6 = iVar6 + *(int *)(lVar2 + 0x30);
        lVar2 = *(long *)(lVar2 + 8);
      } while (lVar2 != 0);
      if (param_1 != 0) goto LAB_10080e691;
LAB_10080e6d0:
      puVar3 = *(undefined8 **)(param_1 + 0x28);
    }
    iVar6 = _strcmp((char *)*puVar3,param_2);
    iVar1 = iVar4 + 1;
    if (iVar6 == 0) {
      return iVar4;
    }
  } while( true );
}

