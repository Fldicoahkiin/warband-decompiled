// FUN_100415da0  macOS 0x100415da0

void FUN_100415da0(undefined8 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  long *plVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  
  auVar4 = (**(code **)(*(long *)*param_1 + 0x20))
                     ((long *)*param_1,"velocityStabilizationFactor_tmp");
  plVar3 = (long *)(**(code **)(*auVar4._0_8_ + 0x70))(auVar4._0_8_,auVar4._8_8_);
  if (plVar3 != (long *)0x0) {
    *(short *)(plVar3 + 1) = (short)plVar3[1] + 1;
    *(int *)((long)plVar3 + 0xc) = *(int *)((long)plVar3 + 0xc) + 1;
  }
  auVar4 = (**(code **)(*plVar3 + 0x20))(plVar3,"value");
  auVar5 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"velocityStabilizationFactor");
  uVar2 = (**(code **)(*auVar5._0_8_ + 0x68))(auVar5._0_8_,auVar5._8_8_);
  (**(code **)(*auVar4._0_8_ + 0xc0))(auVar4._0_8_,auVar4._8_8_,uVar2);
  if (plVar3 != (long *)0x0) {
    *(short *)(plVar3 + 1) = (short)plVar3[1] + -1;
    piVar1 = (int *)((long)plVar3 + 0xc);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x000100415e51. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar3 + 8))(plVar3);
      return;
    }
  }
  return;
}

