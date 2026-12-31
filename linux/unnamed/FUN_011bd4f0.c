// FUN_011bd4f0  Linux 0x11bd4f0

void FUN_011bd4f0(undefined8 *param_1)

{
  int *piVar1;
  long *plVar2;
  undefined1 auVar3 [16];
  
  auVar3 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"setupStabilization");
  plVar2 = (long *)(**(code **)(*auVar3._0_8_ + 0x70))(auVar3._0_8_,auVar3._8_8_);
  if (plVar2 != (long *)0x0) {
    *(int *)((long)plVar2 + 0xc) = *(int *)((long)plVar2 + 0xc) + 1;
    *(uint *)(plVar2 + 1) = *(uint *)(plVar2 + 1) + 1 & 0xffff | *(uint *)(plVar2 + 1) & 0xffff0000;
  }
  auVar3 = (**(code **)(*plVar2 + 0x20))(plVar2,"type");
  (**(code **)(*auVar3._0_8_ + 0xc0))(auVar3._0_8_,auVar3._8_8_,0x17);
  auVar3 = (**(code **)(*plVar2 + 0x20))(plVar2,"enabled");
  (**(code **)(*auVar3._0_8_ + 200))(auVar3._0_8_,auVar3._8_8_,1);
  piVar1 = (int *)((long)plVar2 + 0xc);
  *piVar1 = *piVar1 + -1;
  *(uint *)(plVar2 + 1) = *(uint *)(plVar2 + 1) - 1 & 0xffff | *(uint *)(plVar2 + 1) & 0xffff0000;
  if (*piVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x011bd5d9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar2 + 8))(plVar2);
    return;
  }
  return;
}

