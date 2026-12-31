// FUN_1000dfdd0  macOS 0x1000dfdd0

void FUN_1000dfdd0(undefined8 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  long *plVar3;
  undefined1 auVar4 [16];
  
  auVar4 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"old_gravityFactor");
  plVar3 = (long *)(**(code **)(*auVar4._0_8_ + 0x70))(auVar4._0_8_,auVar4._8_8_);
  if (plVar3 == (long *)0x0) {
    uVar2 = 0;
  }
  else {
    *(short *)(plVar3 + 1) = (short)plVar3[1] + 1;
    *(int *)((long)plVar3 + 0xc) = *(int *)((long)plVar3 + 0xc) + 1;
    auVar4 = (**(code **)(*plVar3 + 0x20))(plVar3,"value");
    uVar2 = (**(code **)(*auVar4._0_8_ + 0x68))(auVar4._0_8_,auVar4._8_8_);
  }
  auVar4 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"gravityFactor");
  (**(code **)(*auVar4._0_8_ + 0xb0))(auVar4._0_8_,auVar4._8_8_,uVar2);
  if (plVar3 != (long *)0x0) {
    *(short *)(plVar3 + 1) = (short)plVar3[1] + -1;
    piVar1 = (int *)((long)plVar3 + 0xc);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0001000dfe75. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar3 + 8))(plVar3);
      return;
    }
  }
  return;
}

