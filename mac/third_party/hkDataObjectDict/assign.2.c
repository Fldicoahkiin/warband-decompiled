// hkDataObjectDict::assign(_hkDataObject_MemberHandle const*, hkDataArrayImpl*)  macOS 0x10086dfc0

void FUN_10086dfc0(long param_1,undefined8 param_2,long *param_3)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  long lVar4;
  undefined1 auVar5 [12];
  
  *(int *)((long)param_3 + 0xc) = *(int *)((long)param_3 + 0xc) + 1;
  auVar5 = FUN_10086e770(param_1,param_2,1);
  piVar3 = (int *)(**(code **)(*param_3 + 0x10))(param_3);
  piVar1 = *(int **)(*(long *)(auVar5._0_8_ + 0x10) + 8);
  cVar2 = FUN_100851070(piVar1,piVar3);
  if (cVar2 == '\0') {
    if (*piVar1 != 6) {
      return;
    }
    lVar4 = FUN_100851050(piVar1);
    if (lVar4 != 0) {
      return;
    }
    if (*piVar3 != 6) {
      return;
    }
  }
  *(long **)(*(long *)(param_1 + 0x18) + 8 + (long)auVar5._8_4_ * 0x10) = param_3;
  return;
}

