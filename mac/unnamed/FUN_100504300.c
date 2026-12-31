// FUN_100504300  macOS 0x100504300

void FUN_100504300(undefined8 *param_1)

{
  int *piVar1;
  int iVar2;
  long *plVar3;
  long *plVar4;
  undefined4 uVar5;
  undefined1 auVar6 [16];
  
  auVar6 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"floatDataOld");
  plVar3 = (long *)(**(code **)(*auVar6._0_8_ + 0x58))(auVar6._0_8_,auVar6._8_8_);
  if (plVar3 != (long *)0x0) {
    *(short *)(plVar3 + 1) = (short)plVar3[1] + 1;
    *(int *)((long)plVar3 + 0xc) = *(int *)((long)plVar3 + 0xc) + 1;
  }
  auVar6 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"floatData");
  plVar4 = (long *)(**(code **)(*auVar6._0_8_ + 0x58))(auVar6._0_8_,auVar6._8_8_);
  if (plVar4 != (long *)0x0) {
    *(short *)(plVar4 + 1) = (short)plVar4[1] + 1;
    *(int *)((long)plVar4 + 0xc) = *(int *)((long)plVar4 + 0xc) + 1;
  }
  iVar2 = (**(code **)(*plVar3 + 0x30))(plVar3);
  (**(code **)(*plVar4 + 0x28))(plVar4,iVar2);
  while (0 < iVar2) {
    iVar2 = iVar2 + -1;
    uVar5 = (**(code **)(*plVar3 + 0x80))(plVar3,iVar2);
    (**(code **)(*plVar4 + 0x98))(plVar4,iVar2,uVar5);
  }
  if (plVar4 != (long *)0x0) {
    *(short *)(plVar4 + 1) = (short)plVar4[1] + -1;
    piVar1 = (int *)((long)plVar4 + 0xc);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)(*plVar4 + 8))(plVar4);
    }
  }
  if (plVar3 != (long *)0x0) {
    *(short *)(plVar3 + 1) = (short)plVar3[1] + -1;
    piVar1 = (int *)((long)plVar3 + 0xc);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  auVar6 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"vectorDataOld");
  plVar3 = (long *)(**(code **)(*auVar6._0_8_ + 0x58))(auVar6._0_8_,auVar6._8_8_);
  if (plVar3 != (long *)0x0) {
    *(short *)(plVar3 + 1) = (short)plVar3[1] + 1;
    *(int *)((long)plVar3 + 0xc) = *(int *)((long)plVar3 + 0xc) + 1;
  }
  auVar6 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"vectorData");
  plVar4 = (long *)(**(code **)(*auVar6._0_8_ + 0x58))(auVar6._0_8_,auVar6._8_8_);
  if (plVar4 != (long *)0x0) {
    *(short *)(plVar4 + 1) = (short)plVar4[1] + 1;
    *(int *)((long)plVar4 + 0xc) = *(int *)((long)plVar4 + 0xc) + 1;
  }
  iVar2 = (**(code **)(*plVar3 + 0x30))(plVar3);
  (**(code **)(*plVar4 + 0x28))(plVar4,iVar2);
  while (0 < iVar2) {
    iVar2 = iVar2 + -1;
    uVar5 = (**(code **)(*plVar3 + 0x80))(plVar3,iVar2);
    (**(code **)(*plVar4 + 0x98))(plVar4,iVar2,uVar5);
  }
  if (plVar4 != (long *)0x0) {
    *(short *)(plVar4 + 1) = (short)plVar4[1] + -1;
    piVar1 = (int *)((long)plVar4 + 0xc);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)(*plVar4 + 8))(plVar4);
    }
  }
  if (plVar3 != (long *)0x0) {
    *(short *)(plVar3 + 1) = (short)plVar3[1] + -1;
    piVar1 = (int *)((long)plVar3 + 0xc);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0001005044f9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar3 + 8))(plVar3);
      return;
    }
  }
  return;
}

