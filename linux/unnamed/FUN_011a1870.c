// FUN_011a1870  Linux 0x11a1870

void FUN_011a1870(undefined8 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  int iVar7;
  undefined1 auVar8 [16];
  
  auVar8 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"storage");
  plVar4 = (long *)(**(code **)(*auVar8._0_8_ + 0x70))(auVar8._0_8_,auVar8._8_8_);
  if (plVar4 != (long *)0x0) {
    *(int *)((long)plVar4 + 0xc) = *(int *)((long)plVar4 + 0xc) + 1;
    *(uint *)(plVar4 + 1) = *(uint *)(plVar4 + 1) + 1 & 0xffff | *(uint *)(plVar4 + 1) & 0xffff0000;
  }
  auVar8 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"numBits");
  uVar2 = (**(code **)(*auVar8._0_8_ + 0x68))(auVar8._0_8_,auVar8._8_8_);
  auVar8 = (**(code **)(*plVar4 + 0x20))(plVar4,"numBits");
  (**(code **)(*auVar8._0_8_ + 0xc0))(auVar8._0_8_,auVar8._8_8_,uVar2);
  auVar8 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"words");
  plVar5 = (long *)(**(code **)(*auVar8._0_8_ + 0x58))(auVar8._0_8_,auVar8._8_8_);
  if (plVar5 != (long *)0x0) {
    *(int *)((long)plVar5 + 0xc) = *(int *)((long)plVar5 + 0xc) + 1;
    *(uint *)(plVar5 + 1) = *(uint *)(plVar5 + 1) + 1 & 0xffff | *(uint *)(plVar5 + 1) & 0xffff0000;
  }
  auVar8 = (**(code **)(*plVar4 + 0x20))(plVar4,"words");
  plVar6 = (long *)(**(code **)(*auVar8._0_8_ + 0x58))(auVar8._0_8_,auVar8._8_8_);
  if (plVar6 != (long *)0x0) {
    *(int *)((long)plVar6 + 0xc) = *(int *)((long)plVar6 + 0xc) + 1;
    *(uint *)(plVar6 + 1) = *(uint *)(plVar6 + 1) + 1 & 0xffff | *(uint *)(plVar6 + 1) & 0xffff0000;
  }
  iVar3 = (**(code **)(*plVar5 + 0x30))(plVar5);
  (**(code **)(*plVar6 + 0x28))(plVar6,iVar3);
  iVar3 = iVar3 + -1;
  if (-1 < iVar3) {
    do {
      uVar2 = (**(code **)(*plVar5 + 0x90))(plVar5,iVar3);
      iVar7 = iVar3 + -1;
      (**(code **)(*plVar6 + 0x98))(plVar6,iVar3,uVar2);
      iVar3 = iVar7;
    } while (iVar7 != -1);
  }
  piVar1 = (int *)((long)plVar6 + 0xc);
  *piVar1 = *piVar1 + -1;
  *(uint *)(plVar6 + 1) = *(uint *)(plVar6 + 1) - 1 & 0xffff | *(uint *)(plVar6 + 1) & 0xffff0000;
  if (*piVar1 == 0) {
    (**(code **)(*plVar6 + 8))(plVar6);
  }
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
                    /* WARNING: Could not recover jumptable at 0x011a1a9d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar4 + 8))(plVar4);
    return;
  }
  return;
}

