// FUN_1000dfef0  macOS 0x1000dfef0

void FUN_1000dfef0(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  int *piVar1;
  long *plVar2;
  long *plVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  
  auVar4 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,param_3);
  plVar2 = auVar4._0_8_;
  auVar5 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,param_2);
  plVar3 = (long *)(**(code **)(*auVar5._0_8_ + 0x70))(auVar5._0_8_,auVar5._8_8_);
  if (plVar3 == (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001000dff88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar2 + 0x90))(plVar2,auVar4._8_8_,0);
    return;
  }
  *(short *)(plVar3 + 1) = (short)plVar3[1] + 1;
  *(int *)((long)plVar3 + 0xc) = *(int *)((long)plVar3 + 0xc) + 1;
  (**(code **)(*plVar2 + 0x90))(plVar2,auVar4._8_8_,plVar3);
  *(short *)(plVar3 + 1) = (short)plVar3[1] + -1;
  piVar1 = (int *)((long)plVar3 + 0xc);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0001000dff9b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar3 + 8))(plVar3);
    return;
  }
  return;
}

