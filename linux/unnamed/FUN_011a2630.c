// FUN_011a2630  Linux 0x11a2630

void FUN_011a2630(undefined8 *param_1)

{
  int *piVar1;
  int iVar2;
  long *plVar3;
  long *plVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 auVar7 [16];
  
  auVar7 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"floatDataOld");
  plVar3 = (long *)(**(code **)(*auVar7._0_8_ + 0x58))(auVar7._0_8_,auVar7._8_8_);
  if (plVar3 != (long *)0x0) {
    *(int *)((long)plVar3 + 0xc) = *(int *)((long)plVar3 + 0xc) + 1;
    *(uint *)(plVar3 + 1) = *(uint *)(plVar3 + 1) + 1 & 0xffff | *(uint *)(plVar3 + 1) & 0xffff0000;
  }
  auVar7 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"floatData");
  plVar4 = (long *)(**(code **)(*auVar7._0_8_ + 0x58))(auVar7._0_8_,auVar7._8_8_);
  if (plVar4 != (long *)0x0) {
    *(int *)((long)plVar4 + 0xc) = *(int *)((long)plVar4 + 0xc) + 1;
    *(uint *)(plVar4 + 1) = *(uint *)(plVar4 + 1) + 1 & 0xffff | *(uint *)(plVar4 + 1) & 0xffff0000;
  }
  iVar2 = (**(code **)(*plVar3 + 0x30))(plVar3);
  (**(code **)(*plVar4 + 0x28))(plVar4,iVar2);
  iVar2 = iVar2 + -1;
  if (-1 < iVar2) {
    do {
      uVar6 = (**(code **)(*plVar3 + 0x80))(plVar3,iVar2);
      iVar5 = iVar2 + -1;
      (**(code **)(*plVar4 + 0x98))(plVar4,iVar2,uVar6);
      iVar2 = iVar5;
    } while (iVar5 != -1);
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
    (**(code **)(*plVar3 + 8))(plVar3);
  }
  auVar7 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"vectorDataOld");
  plVar3 = (long *)(**(code **)(*auVar7._0_8_ + 0x58))(auVar7._0_8_,auVar7._8_8_);
  if (plVar3 != (long *)0x0) {
    *(int *)((long)plVar3 + 0xc) = *(int *)((long)plVar3 + 0xc) + 1;
    *(uint *)(plVar3 + 1) = *(uint *)(plVar3 + 1) + 1 & 0xffff | *(uint *)(plVar3 + 1) & 0xffff0000;
  }
  auVar7 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"vectorData");
  plVar4 = (long *)(**(code **)(*auVar7._0_8_ + 0x58))(auVar7._0_8_,auVar7._8_8_);
  if (plVar4 != (long *)0x0) {
    *(int *)((long)plVar4 + 0xc) = *(int *)((long)plVar4 + 0xc) + 1;
    *(uint *)(plVar4 + 1) = *(uint *)(plVar4 + 1) + 1 & 0xffff | *(uint *)(plVar4 + 1) & 0xffff0000;
  }
  iVar5 = (**(code **)(*plVar3 + 0x30))(plVar3);
  (**(code **)(*plVar4 + 0x28))(plVar4,iVar5);
  iVar2 = iVar5 + -1;
  if (-1 < iVar5 + -1) {
    do {
      uVar6 = (**(code **)(*plVar3 + 0x80))(plVar3,iVar2);
      iVar5 = iVar2 + -1;
      (**(code **)(*plVar4 + 0x98))(plVar4,iVar2,uVar6);
      iVar2 = iVar5;
    } while (iVar5 != -1);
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
                    /* WARNING: Could not recover jumptable at 0x011a28b9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar3 + 8))(plVar3);
    return;
  }
  return;
}

