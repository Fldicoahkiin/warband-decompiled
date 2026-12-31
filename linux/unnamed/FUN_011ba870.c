// FUN_011ba870  Linux 0x11ba870

void FUN_011ba870(undefined8 *param_1)

{
  int *piVar1;
  code *UNRECOVERED_JUMPTABLE;
  long *plVar2;
  undefined1 auVar3 [16];
  
  auVar3 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"displayObject");
  plVar2 = (long *)(**(code **)(*auVar3._0_8_ + 0x70))(auVar3._0_8_,auVar3._8_8_);
  if (plVar2 == (long *)0x0) {
    auVar3 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"displayObjectPtr");
    UNRECOVERED_JUMPTABLE = *(code **)(*auVar3._0_8_ + 0x90);
                    /* WARNING: Could not recover jumptable at 0x011ba97c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(auVar3._0_8_,auVar3._8_8_,0,UNRECOVERED_JUMPTABLE);
    return;
  }
  *(int *)((long)plVar2 + 0xc) = *(int *)((long)plVar2 + 0xc) + 1;
  *(uint *)(plVar2 + 1) = *(uint *)(plVar2 + 1) + 1 & 0xffff | *(uint *)(plVar2 + 1) & 0xffff0000;
  auVar3 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"displayObjectPtr");
  (**(code **)(*auVar3._0_8_ + 0x90))(auVar3._0_8_,auVar3._8_8_,plVar2);
  piVar1 = (int *)((long)plVar2 + 0xc);
  *piVar1 = *piVar1 + -1;
  *(uint *)(plVar2 + 1) = *(uint *)(plVar2 + 1) - 1 & 0xffff | *(uint *)(plVar2 + 1) & 0xffff0000;
  if (*piVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x011ba92a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar2 + 8))(plVar2);
    return;
  }
  return;
}

