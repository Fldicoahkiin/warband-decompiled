// upgradeReflectedQTransform(hkDataObject&, char const*, char const*)  Linux 0x11a2bb0

/* upgradeReflectedQTransform(hkDataObject&, char const*, char const*) */

void upgradeReflectedQTransform(hkDataObject *param_1,char *param_2,char *param_3)

{
  int *piVar1;
  long *plVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined8 in_R8;
  undefined8 in_R9;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  
  auVar5 = (**(code **)(**(long **)param_1 + 0x20))(*(long **)param_1,param_3);
  plVar2 = (long *)(**(code **)(*auVar5._0_8_ + 0x70))(auVar5._0_8_,auVar5._8_8_);
  if (plVar2 != (long *)0x0) {
    *(int *)((long)plVar2 + 0xc) = *(int *)((long)plVar2 + 0xc) + 1;
    *(uint *)(plVar2 + 1) = *(uint *)(plVar2 + 1) + 1 & 0xffff | *(uint *)(plVar2 + 1) & 0xffff0000;
  }
  auVar6 = (**(code **)(**(long **)param_1 + 0x20))(*(long **)param_1,param_2);
  plVar3 = (long *)(**(code **)(*auVar6._0_8_ + 0x70))(auVar6._0_8_,auVar6._8_8_);
  if (plVar3 != (long *)0x0) {
    *(int *)((long)plVar3 + 0xc) = *(int *)((long)plVar3 + 0xc) + 1;
    *(uint *)(plVar3 + 1) = *(uint *)(plVar3 + 1) + 1 & 0xffff | *(uint *)(plVar3 + 1) & 0xffff0000;
  }
  auVar7 = (**(code **)(*plVar2 + 0x20))(plVar2,"translation");
  uVar4 = (**(code **)(*auVar7._0_8_ + 0x78))(auVar7._0_8_,auVar7._8_8_,4);
  auVar8 = (**(code **)(*plVar3 + 0x20))(plVar3,"translation");
  (**(code **)(*auVar8._0_8_ + 0xb8))
            (auVar8._0_8_,auVar8._8_8_,uVar4,4,in_R8,in_R9,auVar8,auVar5,auVar6,auVar7,auVar8);
  auVar5 = (**(code **)(*plVar2 + 0x20))(plVar2,"rotation");
  uVar4 = (**(code **)(*auVar5._0_8_ + 0x78))(auVar5._0_8_,auVar5._8_8_,4);
  auVar5 = (**(code **)(*plVar3 + 0x20))(plVar3,"rotation");
  (**(code **)(*auVar5._0_8_ + 0xb8))(auVar5._0_8_,auVar5._8_8_,uVar4,4,in_R8,in_R9,auVar5);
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
                    /* WARNING: Could not recover jumptable at 0x011a2d85. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar2 + 8))(plVar2);
    return;
  }
  return;
}

