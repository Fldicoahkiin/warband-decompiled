// FUN_0119eda0  Linux 0x119eda0

void FUN_0119eda0(undefined8 *param_1)

{
  int *piVar1;
  long *plVar2;
  long *plVar3;
  undefined1 auVar4 [16];
  
  auVar4 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"uvMapScale");
  plVar2 = (long *)(**(code **)(*auVar4._0_8_ + 0x58))(auVar4._0_8_,auVar4._8_8_);
  if (plVar2 != (long *)0x0) {
    *(int *)((long)plVar2 + 0xc) = *(int *)((long)plVar2 + 0xc) + 1;
    *(uint *)(plVar2 + 1) = *(uint *)(plVar2 + 1) + 1 & 0xffff | *(uint *)(plVar2 + 1) & 0xffff0000;
  }
  auVar4 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"uvMapOffset");
  plVar3 = (long *)(**(code **)(*auVar4._0_8_ + 0x58))(auVar4._0_8_,auVar4._8_8_);
  if (plVar3 != (long *)0x0) {
    *(int *)((long)plVar3 + 0xc) = *(int *)((long)plVar3 + 0xc) + 1;
    *(uint *)(plVar3 + 1) = *(uint *)(plVar3 + 1) + 1 & 0xffff | *(uint *)(plVar3 + 1) & 0xffff0000;
  }
  (**(code **)(*plVar2 + 0x88))(0x3f800000,plVar2,0);
  (**(code **)(*plVar2 + 0x88))(0x3f800000,plVar2,1);
  (**(code **)(*plVar3 + 0x88))(0,plVar3,0);
  (**(code **)(*plVar3 + 0x88))(0,plVar3,1);
  piVar1 = (int *)((long)plVar3 + 0xc);
  *piVar1 = *piVar1 + -1;
  *(uint *)(plVar3 + 1) = *(uint *)(plVar3 + 1) - 1 & 0xffff | *(uint *)(plVar3 + 1) & 0xffff0000;
  if (*piVar1 == 0) {
    (**(code **)(*plVar3 + 8))(plVar3);
  }
  piVar1 = (int *)((long)plVar2 + 0xc);
  *piVar1 = *piVar1 + -1;
  *(uint *)(plVar2 + 1) = *(uint *)(plVar2 + 1) - 1 & 0xffff | *(uint *)(plVar2 + 1) & 0xffff0000;
  if (*piVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0119eee8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar2 + 8))(plVar2);
    return;
  }
  return;
}

