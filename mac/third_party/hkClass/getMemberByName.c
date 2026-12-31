// hkClass::getMemberByName(char const*) const  macOS 0x10080e550

undefined8 * FUN_10080e550(long param_1,char *param_2)

{
  long lVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  int iVar6;
  
  iVar6 = 0;
  do {
    iVar4 = *(int *)(param_1 + 0x30);
    lVar1 = *(long *)(param_1 + 8);
    iVar3 = iVar4;
    for (lVar2 = lVar1; lVar2 != 0; lVar2 = *(long *)(lVar2 + 8)) {
      iVar3 = iVar3 + *(int *)(lVar2 + 0x30);
    }
    if (iVar3 <= iVar6) {
      return (undefined8 *)0x0;
    }
    lVar2 = lVar1;
    iVar3 = iVar4;
    if (lVar1 == 0) {
LAB_10080e5c1:
      iVar4 = (iVar6 - iVar3) + iVar4;
      lVar2 = param_1;
      if (iVar4 < 0) {
        for (; lVar1 != 0; lVar1 = *(long *)(lVar1 + 8)) {
          iVar4 = iVar4 + *(int *)(lVar1 + 0x30);
          if (-1 < iVar4) {
            lVar2 = lVar1;
            goto LAB_10080e5e1;
          }
        }
        goto LAB_10080e600;
      }
LAB_10080e5e1:
      puVar5 = (undefined8 *)((long)iVar4 * 0x28 + *(long *)(lVar2 + 0x28));
    }
    else {
      do {
        iVar3 = iVar3 + *(int *)(lVar2 + 0x30);
        lVar2 = *(long *)(lVar2 + 8);
      } while (lVar2 != 0);
      if (param_1 != 0) goto LAB_10080e5c1;
LAB_10080e600:
      puVar5 = *(undefined8 **)(param_1 + 0x28);
    }
    iVar4 = _strcmp((char *)*puVar5,param_2);
    iVar6 = iVar6 + 1;
    if (iVar4 == 0) {
      return puVar5;
    }
  } while( true );
}

