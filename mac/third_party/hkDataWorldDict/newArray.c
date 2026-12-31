// hkDataWorldDict::newArray(hkDataObject&, _hkDataObject_MemberHandle const*, hkDataClass_MemberInfo const&) const  macOS 0x1008662c0

long * FUN_1008662c0(undefined8 param_1,undefined8 *param_2,undefined8 param_3,long param_4)

{
  int *piVar1;
  long *plVar2;
  undefined4 uVar3;
  long *plVar4;
  undefined8 uVar5;
  
  piVar1 = *(int **)(param_4 + 0x10);
  if (*piVar1 == 9) {
    uVar3 = FUN_100851040(piVar1);
    uVar5 = *(undefined8 *)(piVar1 + 2);
  }
  else {
    uVar5 = *(undefined8 *)(piVar1 + 2);
    uVar3 = 0;
  }
  plVar4 = (long *)FUN_100866360(param_1,uVar5,uVar3);
  plVar2 = (long *)*param_2;
  if (plVar4 == (long *)0x0) {
    (**(code **)(*plVar2 + 0x98))(plVar2,param_3,0);
  }
  else {
    *(short *)(plVar4 + 1) = (short)plVar4[1] + 1;
    *(int *)((long)plVar4 + 0xc) = *(int *)((long)plVar4 + 0xc) + 1;
    (**(code **)(*plVar2 + 0x98))(plVar2,param_3,plVar4);
    *(short *)(plVar4 + 1) = (short)plVar4[1] + -1;
    piVar1 = (int *)((long)plVar4 + 0xc);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)(*plVar4 + 8))(plVar4);
    }
  }
  return plVar4;
}

