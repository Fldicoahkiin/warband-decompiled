// FUN_10058f840  macOS 0x10058f840

void FUN_10058f840(undefined8 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  undefined1 auVar7 [16];
  
  auVar7 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"storage");
  plVar4 = (long *)(**(code **)(*auVar7._0_8_ + 0x70))(auVar7._0_8_,auVar7._8_8_);
  if (plVar4 != (long *)0x0) {
    *(short *)(plVar4 + 1) = (short)plVar4[1] + 1;
    *(int *)((long)plVar4 + 0xc) = *(int *)((long)plVar4 + 0xc) + 1;
  }
  auVar7 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"numBits");
  uVar2 = (**(code **)(*auVar7._0_8_ + 0x68))(auVar7._0_8_,auVar7._8_8_);
  auVar7 = (**(code **)(*plVar4 + 0x20))(plVar4,"numBits");
  (**(code **)(*auVar7._0_8_ + 0xc0))(auVar7._0_8_,auVar7._8_8_,uVar2);
  auVar7 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"words");
  plVar5 = (long *)(**(code **)(*auVar7._0_8_ + 0x58))(auVar7._0_8_,auVar7._8_8_);
  if (plVar5 != (long *)0x0) {
    *(short *)(plVar5 + 1) = (short)plVar5[1] + 1;
    *(int *)((long)plVar5 + 0xc) = *(int *)((long)plVar5 + 0xc) + 1;
  }
  auVar7 = (**(code **)(*plVar4 + 0x20))(plVar4,"words");
  plVar6 = (long *)(**(code **)(*auVar7._0_8_ + 0x58))(auVar7._0_8_,auVar7._8_8_);
  if (plVar6 != (long *)0x0) {
    *(short *)(plVar6 + 1) = (short)plVar6[1] + 1;
    *(int *)((long)plVar6 + 0xc) = *(int *)((long)plVar6 + 0xc) + 1;
  }
  iVar3 = (**(code **)(*plVar5 + 0x30))(plVar5);
  (**(code **)(*plVar6 + 0x28))(plVar6,iVar3);
  while (0 < iVar3) {
    iVar3 = iVar3 + -1;
    uVar2 = (**(code **)(*plVar5 + 0x90))(plVar5,iVar3);
    (**(code **)(*plVar6 + 0x98))(plVar6,iVar3,uVar2);
  }
  if (plVar6 != (long *)0x0) {
    *(short *)(plVar6 + 1) = (short)plVar6[1] + -1;
    piVar1 = (int *)((long)plVar6 + 0xc);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)(*plVar6 + 8))(plVar6);
    }
  }
  if (plVar5 != (long *)0x0) {
    *(short *)(plVar5 + 1) = (short)plVar5[1] + -1;
    piVar1 = (int *)((long)plVar5 + 0xc);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)(*plVar5 + 8))(plVar5);
    }
  }
  if (plVar4 != (long *)0x0) {
    *(short *)(plVar4 + 1) = (short)plVar4[1] + -1;
    piVar1 = (int *)((long)plVar4 + 0xc);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00010058f9d9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar4 + 8))(plVar4);
      return;
    }
  }
  return;
}

