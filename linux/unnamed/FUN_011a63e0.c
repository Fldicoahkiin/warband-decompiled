// FUN_011a63e0  Linux 0x11a63e0

void FUN_011a63e0(undefined8 *param_1)

{
  int *piVar1;
  int iVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  undefined8 uVar6;
  int iVar7;
  undefined1 auVar8 [16];
  
  auVar8 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"mapping");
  plVar3 = (long *)(**(code **)(*auVar8._0_8_ + 0x58))(auVar8._0_8_,auVar8._8_8_);
  if (plVar3 != (long *)0x0) {
    *(int *)((long)plVar3 + 0xc) = *(int *)((long)plVar3 + 0xc) + 1;
    *(uint *)(plVar3 + 1) = *(uint *)(plVar3 + 1) + 1 & 0xffff | *(uint *)(plVar3 + 1) & 0xffff0000;
  }
  auVar8 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"nodeNames");
  plVar4 = (long *)(**(code **)(*auVar8._0_8_ + 0x58))(auVar8._0_8_,auVar8._8_8_);
  if (plVar4 != (long *)0x0) {
    *(int *)((long)plVar4 + 0xc) = *(int *)((long)plVar4 + 0xc) + 1;
    *(uint *)(plVar4 + 1) = *(uint *)(plVar4 + 1) + 1 & 0xffff | *(uint *)(plVar4 + 1) & 0xffff0000;
  }
  iVar7 = 0;
  iVar2 = (**(code **)(*plVar3 + 0x30))(plVar3);
  (**(code **)(*plVar4 + 0x28))(plVar4,iVar2);
  if (0 < iVar2) {
    do {
      plVar5 = (long *)(**(code **)(*plVar3 + 0xb0))(plVar3,iVar7);
      if (plVar5 != (long *)0x0) {
        *(int *)((long)plVar5 + 0xc) = *(int *)((long)plVar5 + 0xc) + 1;
        *(uint *)(plVar5 + 1) =
             *(uint *)(plVar5 + 1) + 1 & 0xffff | *(uint *)(plVar5 + 1) & 0xffff0000;
        auVar8 = (**(code **)(*plVar5 + 0x20))(plVar5,"name");
        uVar6 = (**(code **)(*auVar8._0_8_ + 0x60))(auVar8._0_8_,auVar8._8_8_);
        (**(code **)(*plVar4 + 0x78))(plVar4,iVar7,uVar6);
        piVar1 = (int *)((long)plVar5 + 0xc);
        *piVar1 = *piVar1 + -1;
        *(uint *)(plVar5 + 1) =
             *(uint *)(plVar5 + 1) - 1 & 0xffff | *(uint *)(plVar5 + 1) & 0xffff0000;
        if (*piVar1 == 0) {
          (**(code **)(*plVar5 + 8))(plVar5);
        }
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 != iVar2);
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
                    /* WARNING: Could not recover jumptable at 0x011a65b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar3 + 8))(plVar3);
    return;
  }
  return;
}

