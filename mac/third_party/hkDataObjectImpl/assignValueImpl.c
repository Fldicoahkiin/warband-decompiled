// hkDataObjectImpl::assignValueImpl(hkDataObjectImpl*, _hkDataObject_MemberHandle const*, hkDataObject_Value const&)  macOS 0x100845410

void FUN_100845410(long *param_1,undefined8 param_2,undefined8 *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  long *plVar4;
  undefined8 uVar5;
  
  puVar3 = (undefined4 *)FUN_10084f4f0(param_3);
  switch(*puVar3) {
  case 2:
  case 4:
    uVar2 = (**(code **)(*(long *)*param_3 + 0x68))((long *)*param_3,param_3[1]);
                    /* WARNING: Could not recover jumptable at 0x00010084546f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0xc0))(param_1,param_2,uVar2,*(code **)(*param_1 + 0xc0));
    return;
  case 3:
    (**(code **)(*(long *)*param_3 + 0x80))((long *)*param_3,param_3[1]);
                    /* WARNING: Could not recover jumptable at 0x0001008454fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0xa8))(param_1,param_2);
    return;
  case 5:
    uVar5 = (**(code **)(*(long *)*param_3 + 0x60))((long *)*param_3,param_3[1]);
                    /* WARNING: Could not recover jumptable at 0x000100845526. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0xa0))(param_1,param_2,uVar5,*(code **)(*param_1 + 0xa0));
    return;
  case 6:
  case 7:
    plVar4 = (long *)(**(code **)(*(long *)*param_3 + 0x70))((long *)*param_3,param_3[1]);
    if (plVar4 == (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000100845593. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 0x90))(param_1,param_2,0);
      return;
    }
    *(short *)(plVar4 + 1) = (short)plVar4[1] + 1;
    *(int *)((long)plVar4 + 0xc) = *(int *)((long)plVar4 + 0xc) + 1;
    (**(code **)(*param_1 + 0x90))(param_1,param_2,plVar4);
    *(short *)(plVar4 + 1) = (short)plVar4[1] + -1;
    piVar1 = (int *)((long)plVar4 + 0xc);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0001008454cd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar4 + 8))(plVar4);
      return;
    }
    break;
  case 9:
    if (**(int **)(puVar3 + 2) == 3) {
      uVar2 = FUN_100851040(puVar3);
      uVar5 = (**(code **)(*(long *)*param_3 + 0x78))((long *)*param_3,param_3[1],uVar2);
                    /* WARNING: Could not recover jumptable at 0x000100845569. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 0xb8))(param_1,param_2,uVar5,uVar2,*(code **)(*param_1 + 0xb8));
      return;
    }
  }
  return;
}

