// hkClass::getEnumByName(char const*) const  macOS 0x10080e300

undefined8 * FUN_10080e300(long param_1,char *param_2)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  int iVar8;
  
  iVar8 = 0;
  if (param_1 == 0) {
    do {
      puVar7 = puRam0000000000000018;
      iVar6 = iRam0000000000000020;
      for (lVar4 = lRam0000000000000008; lVar4 != 0; lVar4 = *(long *)(lVar4 + 8)) {
        iVar6 = iVar6 + *(int *)(lVar4 + 0x20);
      }
      lVar4 = lRam0000000000000008;
      if (iVar6 <= iVar8) {
        return (undefined8 *)0x0;
      }
      do {
        plVar1 = (long *)(lVar4 + 8);
        lVar4 = *plVar1;
      } while (*plVar1 != 0);
      iVar6 = _strcmp((char *)*puRam0000000000000018,param_2);
      iVar8 = iVar8 + 1;
    } while (iVar6 != 0);
  }
  else {
    do {
      iVar6 = *(int *)(param_1 + 0x20);
      lVar3 = *(long *)(param_1 + 8);
      iVar5 = iVar6;
      for (lVar4 = lVar3; lVar4 != 0; lVar4 = *(long *)(lVar4 + 8)) {
        iVar5 = iVar5 + *(int *)(lVar4 + 0x20);
      }
      iVar2 = iVar6;
      lVar4 = lVar3;
      if (iVar5 <= iVar8) {
        return (undefined8 *)0x0;
      }
      for (; lVar4 != 0; lVar4 = *(long *)(lVar4 + 8)) {
        iVar2 = iVar2 + *(int *)(lVar4 + 0x20);
      }
      iVar6 = (iVar8 - iVar2) + iVar6;
      lVar4 = param_1;
      if (iVar6 < 0) {
        for (; lVar3 != 0; lVar3 = *(long *)(lVar3 + 8)) {
          iVar6 = iVar6 + *(int *)(lVar3 + 0x20);
          if (-1 < iVar6) {
            lVar4 = lVar3;
            goto LAB_10080e3a1;
          }
        }
        puVar7 = *(undefined8 **)(param_1 + 0x18);
      }
      else {
LAB_10080e3a1:
        puVar7 = (undefined8 *)((long)iVar6 * 0x28 + *(long *)(lVar4 + 0x18));
      }
      iVar6 = _strcmp((char *)*puVar7,param_2);
      iVar8 = iVar8 + 1;
    } while (iVar6 != 0);
  }
  return puVar7;
}

