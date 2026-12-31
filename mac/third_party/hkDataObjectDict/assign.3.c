// hkDataObjectDict::assign(_hkDataObject_MemberHandle const*, float const*, int)  macOS 0x10086e0f0

void FUN_10086e0f0(long param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  long *plVar1;
  int *piVar2;
  code *pcVar3;
  undefined4 uVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined1 auVar9 [12];
  
  auVar9 = FUN_10086e770(param_1,param_2,1);
  piVar2 = *(int **)(auVar9._0_8_ + 0x10);
  if ((*piVar2 != 9) || (**(int **)(piVar2 + 2) != 3)) {
    return;
  }
  lVar7 = (long)auVar9._8_4_ * 0x10;
  lVar6 = *(long *)(*(long *)(param_1 + 0x18) + 8 + lVar7);
  if (lVar6 == 0) {
    plVar1 = (long *)(*(long *)(param_1 + 0x18) + 8 + lVar7);
    plVar5 = (long *)FUN_100866360(*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x10),
                                   *(int **)(piVar2 + 2),0);
    *plVar1 = (long)plVar5;
    pcVar3 = *(code **)(*plVar5 + 0x28);
    uVar4 = FUN_100851040(piVar2);
    (*pcVar3)(plVar5,uVar4);
    *(int *)(*plVar1 + 0xc) = *(int *)(*plVar1 + 0xc) + 1;
    lVar6 = *plVar1;
  }
  uVar8 = 0;
  if (param_4 <= *(int *)(lVar6 + 0x18)) {
    uVar8 = *(undefined8 *)(lVar6 + 0x10);
  }
  FUN_10080c4b0(uVar8,param_3,param_4 << 2);
  return;
}

