// FUN_100595470  macOS 0x100595470

void FUN_100595470(undefined8 *param_1)

{
  int *piVar1;
  int iVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  int iVar6;
  undefined1 auVar7 [16];
  
  auVar7 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"old_chunks");
  plVar3 = (long *)(**(code **)(*auVar7._0_8_ + 0x58))(auVar7._0_8_,auVar7._8_8_);
  if (plVar3 != (long *)0x0) {
    *(short *)(plVar3 + 1) = (short)plVar3[1] + 1;
    *(int *)((long)plVar3 + 0xc) = *(int *)((long)plVar3 + 0xc) + 1;
  }
  auVar7 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"chunks");
  plVar4 = (long *)(**(code **)(*auVar7._0_8_ + 0x58))(auVar7._0_8_,auVar7._8_8_);
  if (plVar4 != (long *)0x0) {
    *(short *)(plVar4 + 1) = (short)plVar4[1] + 1;
    *(int *)((long)plVar4 + 0xc) = *(int *)((long)plVar4 + 0xc) + 1;
  }
  iVar2 = (**(code **)(*plVar3 + 0x30))(plVar3);
  (**(code **)(*plVar4 + 0x28))(plVar4,iVar2);
  if (0 < iVar2) {
    iVar6 = 0;
    do {
      plVar5 = (long *)(**(code **)(*plVar3 + 0xb0))(plVar3,iVar6);
      if (plVar5 == (long *)0x0) {
        (**(code **)(*plVar4 + 0xb8))(plVar4,iVar6,0);
      }
      else {
        *(short *)(plVar5 + 1) = (short)plVar5[1] + 1;
        *(int *)((long)plVar5 + 0xc) = *(int *)((long)plVar5 + 0xc) + 1;
        (**(code **)(*plVar4 + 0xb8))(plVar4,iVar6,plVar5);
        *(short *)(plVar5 + 1) = (short)plVar5[1] + -1;
        piVar1 = (int *)((long)plVar5 + 0xc);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          (**(code **)(*plVar5 + 8))(plVar5);
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar2 != iVar6);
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
  auVar7 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"old_convexPieces");
  plVar3 = (long *)(**(code **)(*auVar7._0_8_ + 0x58))(auVar7._0_8_,auVar7._8_8_);
  if (plVar3 != (long *)0x0) {
    *(short *)(plVar3 + 1) = (short)plVar3[1] + 1;
    *(int *)((long)plVar3 + 0xc) = *(int *)((long)plVar3 + 0xc) + 1;
  }
  auVar7 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"convexPieces");
  plVar4 = (long *)(**(code **)(*auVar7._0_8_ + 0x58))(auVar7._0_8_,auVar7._8_8_);
  if (plVar4 != (long *)0x0) {
    *(short *)(plVar4 + 1) = (short)plVar4[1] + 1;
    *(int *)((long)plVar4 + 0xc) = *(int *)((long)plVar4 + 0xc) + 1;
  }
  iVar2 = (**(code **)(*plVar3 + 0x30))(plVar3);
  (**(code **)(*plVar4 + 0x28))(plVar4,iVar2);
  if (0 < iVar2) {
    iVar6 = 0;
    do {
      plVar5 = (long *)(**(code **)(*plVar3 + 0xb0))(plVar3,iVar6);
      if (plVar5 == (long *)0x0) {
        (**(code **)(*plVar4 + 0xb8))(plVar4,iVar6,0);
      }
      else {
        *(short *)(plVar5 + 1) = (short)plVar5[1] + 1;
        *(int *)((long)plVar5 + 0xc) = *(int *)((long)plVar5 + 0xc) + 1;
        (**(code **)(*plVar4 + 0xb8))(plVar4,iVar6,plVar5);
        *(short *)(plVar5 + 1) = (short)plVar5[1] + -1;
        piVar1 = (int *)((long)plVar5 + 0xc);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          (**(code **)(*plVar5 + 8))(plVar5);
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar2 != iVar6);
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
                    /* WARNING: Could not recover jumptable at 0x00010059571a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar3 + 8))(plVar3);
      return;
    }
  }
  return;
}

