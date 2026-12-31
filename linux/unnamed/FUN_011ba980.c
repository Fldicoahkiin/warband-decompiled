// FUN_011ba980  Linux 0x11ba980

void FUN_011ba980(undefined8 *param_1)

{
  int *piVar1;
  int iVar2;
  long *plVar3;
  long *plVar4;
  undefined1 auVar5 [16];
  
  auVar5 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"setupStabilization");
  plVar3 = (long *)(**(code **)(*auVar5._0_8_ + 0x70))(auVar5._0_8_,auVar5._8_8_);
  if (plVar3 != (long *)0x0) {
    *(int *)((long)plVar3 + 0xc) = *(int *)((long)plVar3 + 0xc) + 1;
    *(uint *)(plVar3 + 1) = *(uint *)(plVar3 + 1) + 1 & 0xffff | *(uint *)(plVar3 + 1) & 0xffff0000;
  }
  auVar5 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"ballSocket");
  plVar4 = (long *)(**(code **)(*auVar5._0_8_ + 0x70))(auVar5._0_8_,auVar5._8_8_);
  if (plVar4 != (long *)0x0) {
    *(int *)((long)plVar4 + 0xc) = *(int *)((long)plVar4 + 0xc) + 1;
    *(uint *)(plVar4 + 1) = *(uint *)(plVar4 + 1) + 1 & 0xffff | *(uint *)(plVar4 + 1) & 0xffff0000;
  }
  auVar5 = (**(code **)(*plVar3 + 0x20))(plVar3,"enabled");
  (**(code **)(*auVar5._0_8_ + 200))(auVar5._0_8_,auVar5._8_8_,0);
  auVar5 = (**(code **)(*plVar3 + 0x20))(plVar3,"maxAngle");
  (**(code **)(*auVar5._0_8_ + 0xa8))(0x5f7ffff0,auVar5._0_8_,auVar5._8_8_);
  auVar5 = (**(code **)(*plVar3 + 0x20))(plVar3,"type");
  (**(code **)(*auVar5._0_8_ + 0xc0))(auVar5._0_8_,auVar5._8_8_,0x17);
  iVar2 = (**(code **)(*plVar4 + 0x28))(plVar4,"solvingMethod");
  if (iVar2 != 0) {
    auVar5 = (**(code **)(*plVar4 + 0x20))(plVar4,"solvingMethod");
    (**(code **)(*auVar5._0_8_ + 0xc0))(auVar5._0_8_,auVar5._8_8_,1);
  }
  auVar5 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"setupStabilization");
  (**(code **)(*auVar5._0_8_ + 0x90))(auVar5._0_8_,auVar5._8_8_,plVar3);
  auVar5 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"ballSocket");
  (**(code **)(*auVar5._0_8_ + 0x90))(auVar5._0_8_,auVar5._8_8_,plVar4);
  piVar1 = (int *)((long)plVar4 + 0xc);
  *piVar1 = *piVar1 + -1;
  *(uint *)(plVar4 + 1) = *(uint *)(plVar4 + 1) - 1 & 0xffff | *(uint *)(plVar4 + 1) & 0xffff0000;
  if (*piVar1 == 0) {
    (**(code **)(*plVar4 + 8))(plVar4);
  }
  piVar1 = (int *)((long)plVar3 + 0xc);
  *piVar1 = *piVar1 + -1;
  *(uint *)(plVar3 + 1) = *(uint *)(plVar3 + 1) - 1 & 0xffff | *(uint *)(plVar3 + 1) & 0xffff0000;
  if (*piVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x011babe0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar3 + 8))(plVar3);
    return;
  }
  return;
}

