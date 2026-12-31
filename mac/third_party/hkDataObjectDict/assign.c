// hkDataObjectDict::assign(_hkDataObject_MemberHandle const*, hkDataObject_Value const&)  macOS 0x10086ded0

void FUN_10086ded0(long param_1,undefined8 param_2,long *param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  int *piVar4;
  int *piVar5;
  long lVar6;
  undefined1 auVar7 [12];
  undefined1 auVar8 [12];
  
  lVar2 = *param_3;
  auVar7 = FUN_10086e8a0(lVar2,param_3[1],1);
  auVar8 = FUN_10086e770(param_1,param_2,1);
  lVar6 = (long)auVar7._8_4_ * 0x10;
  lVar3 = *(long *)(*(long *)(lVar2 + 0x18) + 8 + lVar6);
  piVar4 = *(int **)(auVar7._0_8_ + 0x10);
  piVar5 = *(int **)(auVar8._0_8_ + 0x10);
  iVar1 = *piVar4;
  if (iVar1 == 7) {
    if (*piVar5 != 7) goto LAB_10086df56;
  }
  else if (iVar1 - 8U < 2) {
    if ((*piVar5 != 8) && (*piVar5 != 9)) goto LAB_10086df56;
  }
  else if ((piVar4 != piVar5) || (iVar1 != 6)) goto LAB_10086df56;
  if (lVar3 != 0) {
    piVar4 = (int *)(lVar3 + 0xc);
    *piVar4 = *piVar4 + 1;
  }
LAB_10086df56:
  *(undefined8 *)(*(long *)(param_1 + 0x18) + 8 + (long)auVar8._8_4_ * 0x10) =
       *(undefined8 *)(*(long *)(lVar2 + 0x18) + 8 + lVar6);
  return;
}

