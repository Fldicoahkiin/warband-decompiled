// FUN_0119fc30  Linux 0x119fc30

void FUN_0119fc30(undefined8 *param_1)

{
  int *piVar1;
  long *plVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  
  auVar5 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"sweptTransform_old");
  plVar2 = (long *)(**(code **)(*auVar5._0_8_ + 0x70))(auVar5._0_8_,auVar5._8_8_);
  if (plVar2 != (long *)0x0) {
    *(int *)((long)plVar2 + 0xc) = *(int *)((long)plVar2 + 0xc) + 1;
    *(uint *)(plVar2 + 1) = *(uint *)(plVar2 + 1) + 1 & 0xffff | *(uint *)(plVar2 + 1) & 0xffff0000;
  }
  auVar5 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"sweptTransform");
  plVar3 = (long *)(**(code **)(*auVar5._0_8_ + 0x58))(auVar5._0_8_,auVar5._8_8_);
  if (plVar3 != (long *)0x0) {
    *(int *)((long)plVar3 + 0xc) = *(int *)((long)plVar3 + 0xc) + 1;
    *(uint *)(plVar3 + 1) = *(uint *)(plVar3 + 1) + 1 & 0xffff | *(uint *)(plVar3 + 1) & 0xffff0000;
  }
  auVar5 = (**(code **)(*plVar2 + 0x20))(plVar2,"centerOfMass0");
  uVar4 = (**(code **)(*auVar5._0_8_ + 0x78))(auVar5._0_8_,auVar5._8_8_,4);
  (**(code **)(*plVar3 + 0x68))(plVar3,0,uVar4);
  auVar5 = (**(code **)(*plVar2 + 0x20))(plVar2,"centerOfMass1");
  uVar4 = (**(code **)(*auVar5._0_8_ + 0x78))(auVar5._0_8_,auVar5._8_8_,4);
  (**(code **)(*plVar3 + 0x68))(plVar3,1,uVar4);
  auVar5 = (**(code **)(*plVar2 + 0x20))(plVar2,"rotation0");
  uVar4 = (**(code **)(*auVar5._0_8_ + 0x78))(auVar5._0_8_,auVar5._8_8_,4);
  (**(code **)(*plVar3 + 0x68))(plVar3,2,uVar4);
  auVar5 = (**(code **)(*plVar2 + 0x20))(plVar2,"rotation1");
  uVar4 = (**(code **)(*auVar5._0_8_ + 0x78))(auVar5._0_8_,auVar5._8_8_,4);
  (**(code **)(*plVar3 + 0x68))(plVar3,3,uVar4);
  auVar5 = (**(code **)(*plVar2 + 0x20))(plVar2,"centerOfMassLocal");
  uVar4 = (**(code **)(*auVar5._0_8_ + 0x78))(auVar5._0_8_,auVar5._8_8_,4);
  (**(code **)(*plVar3 + 0x68))(plVar3,4,uVar4);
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
                    /* WARNING: Could not recover jumptable at 0x0119fe83. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar2 + 8))(plVar2);
    return;
  }
  return;
}

