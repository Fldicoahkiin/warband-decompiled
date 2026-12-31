// FUN_10003eb50  macOS 0x10003eb50

void FUN_10003eb50(undefined8 *param_1)

{
  int *piVar1;
  int iVar2;
  long *plVar3;
  undefined1 auVar4 [16];
  
  auVar4 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"firstConstrainedAxis");
  iVar2 = (**(code **)(*auVar4._0_8_ + 0x68))(auVar4._0_8_,auVar4._8_8_);
  auVar4 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"constrainedAxes");
  plVar3 = (long *)(**(code **)(*auVar4._0_8_ + 0x58))(auVar4._0_8_,auVar4._8_8_);
  if (plVar3 != (long *)0x0) {
    *(short *)(plVar3 + 1) = (short)plVar3[1] + 1;
    *(int *)((long)plVar3 + 0xc) = *(int *)((long)plVar3 + 0xc) + 1;
  }
  (**(code **)(*plVar3 + 0x28))(plVar3,3);
  (**(code **)(*plVar3 + 0x98))(plVar3,0,iVar2 % 3);
  (**(code **)(*plVar3 + 0x98))(plVar3,1,iVar2 + 1 + ((iVar2 + 1) / 3) * -3);
  (**(code **)(*plVar3 + 0x98))(plVar3,2,iVar2 + 2 + ((iVar2 + 2) / 3) * -3);
  if (plVar3 != (long *)0x0) {
    *(short *)(plVar3 + 1) = (short)plVar3[1] + -1;
    piVar1 = (int *)((long)plVar3 + 0xc);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00010003ec74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar3 + 8))(plVar3);
      return;
    }
  }
  return;
}

