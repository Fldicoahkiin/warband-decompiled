// FUN_1002f23d0  macOS 0x1002f23d0

void FUN_1002f23d0(undefined8 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  long *plVar3;
  long *plVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  
  auVar5 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"maxLinearVelocity_tmp");
  plVar3 = (long *)(**(code **)(*auVar5._0_8_ + 0x70))(auVar5._0_8_,auVar5._8_8_);
  if (plVar3 != (long *)0x0) {
    *(short *)(plVar3 + 1) = (short)plVar3[1] + 1;
    *(int *)((long)plVar3 + 0xc) = *(int *)((long)plVar3 + 0xc) + 1;
  }
  auVar5 = (**(code **)(*plVar3 + 0x20))(plVar3,"value");
  auVar6 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"maxLinearVelocity");
  uVar2 = (**(code **)(*auVar6._0_8_ + 0x68))(auVar6._0_8_,auVar6._8_8_);
  (**(code **)(*auVar5._0_8_ + 0xc0))(auVar5._0_8_,auVar5._8_8_,uVar2);
  auVar5 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"maxAngularVelocity_tmp");
  plVar4 = (long *)(**(code **)(*auVar5._0_8_ + 0x70))(auVar5._0_8_,auVar5._8_8_);
  if (plVar4 != (long *)0x0) {
    *(short *)(plVar4 + 1) = (short)plVar4[1] + 1;
    *(int *)((long)plVar4 + 0xc) = *(int *)((long)plVar4 + 0xc) + 1;
  }
  auVar5 = (**(code **)(*plVar4 + 0x20))(plVar4,"value");
  auVar6 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"maxAngularVelocity");
  uVar2 = (**(code **)(*auVar6._0_8_ + 0x68))(auVar6._0_8_,auVar6._8_8_);
  (**(code **)(*auVar5._0_8_ + 0xc0))(auVar5._0_8_,auVar5._8_8_,uVar2);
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
                    /* WARNING: Could not recover jumptable at 0x0001002f2517. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar3 + 8))(plVar3);
      return;
    }
  }
  return;
}

