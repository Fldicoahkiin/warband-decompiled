// FUN_100126480  macOS 0x100126480

void FUN_100126480(undefined8 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  
  auVar9 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"old_strings");
  plVar5 = (long *)(**(code **)(*auVar9._0_8_ + 0x58))(auVar9._0_8_,auVar9._8_8_);
  if (plVar5 != (long *)0x0) {
    *(short *)(plVar5 + 1) = (short)plVar5[1] + 1;
    *(int *)((long)plVar5 + 0xc) = *(int *)((long)plVar5 + 0xc) + 1;
  }
  auVar9 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"strings");
  plVar6 = (long *)(**(code **)(*auVar9._0_8_ + 0x58))(auVar9._0_8_,auVar9._8_8_);
  if (plVar6 != (long *)0x0) {
    *(short *)(plVar6 + 1) = (short)plVar6[1] + 1;
    *(int *)((long)plVar6 + 0xc) = *(int *)((long)plVar6 + 0xc) + 1;
  }
  uVar2 = (**(code **)(*plVar5 + 0x30))(plVar5);
  (**(code **)(*plVar6 + 0x28))(plVar6,uVar2);
  iVar3 = (**(code **)(*plVar5 + 0x30))(plVar5);
  if (0 < iVar3) {
    iVar3 = 0;
    do {
      plVar7 = (long *)(**(code **)(*plVar5 + 0xb0))(plVar5,iVar3);
      if (plVar7 != (long *)0x0) {
        *(short *)(plVar7 + 1) = (short)plVar7[1] + 1;
        *(int *)((long)plVar7 + 0xc) = *(int *)((long)plVar7 + 0xc) + 1;
      }
      auVar9 = (**(code **)(*plVar7 + 0x20))(plVar7,"string");
      uVar8 = (**(code **)(*auVar9._0_8_ + 0x60))(auVar9._0_8_,auVar9._8_8_);
      (**(code **)(*plVar6 + 0x78))(plVar6,iVar3,uVar8);
      if (plVar7 != (long *)0x0) {
        *(short *)(plVar7 + 1) = (short)plVar7[1] + -1;
        piVar1 = (int *)((long)plVar7 + 0xc);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          (**(code **)(*plVar7 + 8))(plVar7);
        }
      }
      iVar3 = iVar3 + 1;
      iVar4 = (**(code **)(*plVar5 + 0x30))(plVar5);
    } while (iVar3 < iVar4);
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
                    /* WARNING: Could not recover jumptable at 0x000100126608. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar5 + 8))(plVar5);
      return;
    }
  }
  return;
}

