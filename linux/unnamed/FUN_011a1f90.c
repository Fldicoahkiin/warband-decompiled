// FUN_011a1f90  Linux 0x11a1f90

void FUN_011a1f90(undefined8 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  undefined1 auVar6 [16];
  
  auVar6 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"data_old");
  plVar3 = (long *)(**(code **)(*auVar6._0_8_ + 0x58))(auVar6._0_8_,auVar6._8_8_);
  if (plVar3 != (long *)0x0) {
    *(int *)((long)plVar3 + 0xc) = *(int *)((long)plVar3 + 0xc) + 1;
    *(uint *)(plVar3 + 1) = *(uint *)(plVar3 + 1) + 1 & 0xffff | *(uint *)(plVar3 + 1) & 0xffff0000;
  }
  auVar6 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"extras");
  plVar4 = (long *)(**(code **)(*auVar6._0_8_ + 0x58))(auVar6._0_8_,auVar6._8_8_);
  if (plVar4 != (long *)0x0) {
    *(int *)((long)plVar4 + 0xc) = *(int *)((long)plVar4 + 0xc) + 1;
    *(uint *)(plVar4 + 1) = *(uint *)(plVar4 + 1) + 1 & 0xffff | *(uint *)(plVar4 + 1) & 0xffff0000;
  }
  auVar6 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"data");
  plVar5 = (long *)(**(code **)(*auVar6._0_8_ + 0x58))(auVar6._0_8_,auVar6._8_8_);
  if (plVar5 != (long *)0x0) {
    *(int *)((long)plVar5 + 0xc) = *(int *)((long)plVar5 + 0xc) + 1;
    *(uint *)(plVar5 + 1) = *(uint *)(plVar5 + 1) + 1 & 0xffff | *(uint *)(plVar5 + 1) & 0xffff0000;
  }
  (**(code **)(*plVar5 + 0x28))(plVar5,8);
  uVar2 = (**(code **)(*plVar3 + 0x90))(plVar3,0);
  (**(code **)(*plVar5 + 0x98))(plVar5,0,uVar2);
  uVar2 = (**(code **)(*plVar3 + 0x90))(plVar3,1);
  (**(code **)(*plVar5 + 0x98))(plVar5,1,uVar2);
  uVar2 = (**(code **)(*plVar3 + 0x90))(plVar3,2);
  (**(code **)(*plVar5 + 0x98))(plVar5,2,uVar2);
  uVar2 = (**(code **)(*plVar3 + 0x90))(plVar3,3);
  (**(code **)(*plVar5 + 0x98))(plVar5,3,uVar2);
  uVar2 = (**(code **)(*plVar3 + 0x90))(plVar3,4);
  (**(code **)(*plVar5 + 0x98))(plVar5,4,uVar2);
  uVar2 = (**(code **)(*plVar3 + 0x90))(plVar3,5);
  (**(code **)(*plVar5 + 0x98))(plVar5,5,uVar2);
  uVar2 = (**(code **)(*plVar4 + 0x90))(plVar4,0);
  (**(code **)(*plVar5 + 0x98))(plVar5,6,uVar2);
  uVar2 = (**(code **)(*plVar4 + 0x90))(plVar4,1);
  (**(code **)(*plVar5 + 0x98))(plVar5,7,uVar2);
  piVar1 = (int *)((long)plVar5 + 0xc);
  *piVar1 = *piVar1 + -1;
  *(uint *)(plVar5 + 1) = *(uint *)(plVar5 + 1) - 1 & 0xffff | *(uint *)(plVar5 + 1) & 0xffff0000;
  if (*piVar1 == 0) {
    (**(code **)(*plVar5 + 8))(plVar5);
  }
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
                    /* WARNING: Could not recover jumptable at 0x011a222d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar3 + 8))(plVar3);
    return;
  }
  return;
}

