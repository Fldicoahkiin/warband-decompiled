// FUN_011c1c50  Linux 0x11c1c50

void FUN_011c1c50(undefined8 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  long *plVar3;
  undefined1 auVar4 [16];
  
  auVar4 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"old_gravityFactor");
  plVar3 = (long *)(**(code **)(*auVar4._0_8_ + 0x70))(auVar4._0_8_,auVar4._8_8_);
  if (plVar3 == (long *)0x0) {
    auVar4 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"gravityFactor");
    (**(code **)(*auVar4._0_8_ + 0xb0))(auVar4._0_8_,auVar4._8_8_,0);
  }
  else {
    *(int *)((long)plVar3 + 0xc) = *(int *)((long)plVar3 + 0xc) + 1;
    *(uint *)(plVar3 + 1) = *(uint *)(plVar3 + 1) + 1 & 0xffff | *(uint *)(plVar3 + 1) & 0xffff0000;
    auVar4 = (**(code **)(*plVar3 + 0x20))(plVar3,"value");
    uVar2 = (**(code **)(*auVar4._0_8_ + 0x68))(auVar4._0_8_,auVar4._8_8_);
    auVar4 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"gravityFactor");
    (**(code **)(*auVar4._0_8_ + 0xb0))(auVar4._0_8_,auVar4._8_8_,uVar2);
    piVar1 = (int *)((long)plVar3 + 0xc);
    *piVar1 = *piVar1 + -1;
    *(uint *)(plVar3 + 1) = *(uint *)(plVar3 + 1) - 1 & 0xffff | *(uint *)(plVar3 + 1) & 0xffff0000;
    if (*piVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x011c1d40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar3 + 8))(plVar3);
      return;
    }
  }
  return;
}

