// FUN_1000df940  macOS 0x1000df940

void FUN_1000df940(undefined8 *param_1)

{
  int *piVar1;
  long *plVar2;
  long *plVar3;
  undefined1 auVar4 [16];
  long *local_28;
  long *local_20;
  
  auVar4 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"int_materials");
  plVar2 = (long *)(**(code **)(*auVar4._0_8_ + 0x58))(auVar4._0_8_,auVar4._8_8_);
  if (plVar2 != (long *)0x0) {
    *(short *)(plVar2 + 1) = (short)plVar2[1] + 1;
    *(int *)((long)plVar2 + 0xc) = *(int *)((long)plVar2 + 0xc) + 1;
  }
  local_20 = plVar2;
  auVar4 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"materials");
  plVar3 = (long *)(**(code **)(*auVar4._0_8_ + 0x58))(auVar4._0_8_,auVar4._8_8_);
  local_28 = plVar3;
  if (plVar3 == (long *)0x0) {
    FUN_1000dffa0(&local_20,&local_28);
  }
  else {
    *(short *)(plVar3 + 1) = (short)plVar3[1] + 1;
    *(int *)((long)plVar3 + 0xc) = *(int *)((long)plVar3 + 0xc) + 1;
    FUN_1000dffa0(&local_20,&local_28);
    *(short *)(plVar3 + 1) = (short)plVar3[1] + -1;
    piVar1 = (int *)((long)plVar3 + 0xc);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  if (plVar2 != (long *)0x0) {
    *(short *)(plVar2 + 1) = (short)plVar2[1] + -1;
    piVar1 = (int *)((long)plVar2 + 0xc);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0001000dfa22. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar2 + 8))(plVar2);
      return;
    }
  }
  return;
}

