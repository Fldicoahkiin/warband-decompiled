// hkClass::getDeclaredDefault(int, hkStreamWriter*) const  macOS 0x10080eb60

undefined8 FUN_10080eb60(long param_1,int param_2,long *param_3)

{
  code *pcVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  int iVar6;
  undefined *puVar7;
  int iVar8;
  
  iVar8 = *(int *)(param_1 + 0x30);
  lVar5 = *(long *)(param_1 + 8);
  iVar6 = iVar8;
  if (lVar5 != 0) {
    lVar3 = lVar5;
    do {
      iVar6 = iVar6 + *(int *)(lVar3 + 0x30);
      lVar3 = *(long *)(lVar3 + 8);
    } while (lVar3 != 0);
    if (param_1 == 0) {
      return 1;
    }
  }
  iVar8 = (param_2 - iVar6) + iVar8;
  if (iVar8 < 0) {
    for (; uVar4 = 1, lVar5 != 0; lVar5 = *(long *)(lVar5 + 8)) {
      iVar8 = iVar8 + *(int *)(lVar5 + 0x30);
      if (-1 < iVar8) {
        param_1 = lVar5;
        goto LAB_10080ebb6;
      }
    }
  }
  else {
LAB_10080ebb6:
    lVar5 = *(long *)(param_1 + 0x38);
    uVar4 = 1;
    if (lVar5 != 0) {
      iVar6 = *(int *)(lVar5 + (long)iVar8 * 4);
      if ((-1 < (long)iVar6) || (iVar6 == -2)) {
        if (iVar6 == -2) {
          puVar7 = &DAT_100b46d40;
        }
        else {
          puVar7 = (undefined *)(lVar5 + iVar6);
        }
        pcVar1 = *(code **)(*param_3 + 0x30);
        uVar2 = FUN_1007fcbf0((long)iVar8 * 0x28 + *(long *)(param_1 + 0x28));
        (*pcVar1)(param_3,puVar7,uVar2);
        uVar4 = 0;
      }
    }
  }
  return uVar4;
}

