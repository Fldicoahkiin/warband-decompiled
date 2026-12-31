// FUN_100435da0  macOS 0x100435da0

void FUN_100435da0(undefined8 *param_1)

{
  int *piVar1;
  long *plVar2;
  long *plVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  
  auVar5 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"quad");
  plVar2 = (long *)(**(code **)(*auVar5._0_8_ + 0x58))(auVar5._0_8_,auVar5._8_8_);
  if (plVar2 != (long *)0x0) {
    *(short *)(plVar2 + 1) = (short)plVar2[1] + 1;
    *(int *)((long)plVar2 + 0xc) = *(int *)((long)plVar2 + 0xc) + 1;
  }
  auVar5 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"halfs");
  plVar3 = (long *)(**(code **)(*auVar5._0_8_ + 0x58))(auVar5._0_8_,auVar5._8_8_);
  if (plVar3 != (long *)0x0) {
    *(short *)(plVar3 + 1) = (short)plVar3[1] + 1;
    *(int *)((long)plVar3 + 0xc) = *(int *)((long)plVar3 + 0xc) + 1;
  }
  uVar4 = (**(code **)(*plVar2 + 0x80))(plVar2,0);
  (**(code **)(*plVar3 + 0xd8))(plVar3,0,uVar4 >> 0x10 & 0xffff);
  uVar4 = (**(code **)(*plVar2 + 0x80))(plVar2,1);
  (**(code **)(*plVar3 + 0xd8))(plVar3,1,uVar4 >> 0x10 & 0xffff);
  uVar4 = (**(code **)(*plVar2 + 0x80))(plVar2,2);
  (**(code **)(*plVar3 + 0xd8))(plVar3,2,uVar4 >> 0x10 & 0xffff);
  uVar4 = (**(code **)(*plVar2 + 0x80))(plVar2,3);
  (**(code **)(*plVar3 + 0xd8))(plVar3,3,uVar4 >> 0x10 & 0xffff);
  uVar4 = (**(code **)(*plVar2 + 0x80))(plVar2,4);
  (**(code **)(*plVar3 + 0xd8))(plVar3,4,uVar4 >> 0x10 & 0xffff);
  uVar4 = (**(code **)(*plVar2 + 0x80))(plVar2,5);
  (**(code **)(*plVar3 + 0xd8))(plVar3,5,uVar4 >> 0x10 & 0xffff);
  uVar4 = (**(code **)(*plVar2 + 0x80))(plVar2,6);
  (**(code **)(*plVar3 + 0xd8))(plVar3,6,uVar4 >> 0x10 & 0xffff);
  uVar4 = (**(code **)(*plVar2 + 0x80))(plVar2,7);
  (**(code **)(*plVar3 + 0xd8))(plVar3,7,uVar4 >> 0x10 & 0xffff);
  if (plVar3 != (long *)0x0) {
    *(short *)(plVar3 + 1) = (short)plVar3[1] + -1;
    piVar1 = (int *)((long)plVar3 + 0xc);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  if (plVar2 != (long *)0x0) {
    *(short *)(plVar2 + 1) = (short)plVar2[1] + -1;
    piVar1 = (int *)((long)plVar2 + 0xc);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x000100435f99. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar2 + 8))(plVar2);
      return;
    }
  }
  return;
}

