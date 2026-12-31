// FUN_1000dfb10  macOS 0x1000dfb10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1000dfb10(undefined8 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  long *plVar3;
  int iVar4;
  undefined1 auVar5 [16];
  
  auVar5 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"contactShapeKey");
  plVar3 = (long *)(**(code **)(*auVar5._0_8_ + 0x58))(auVar5._0_8_,auVar5._8_8_);
  if (plVar3 != (long *)0x0) {
    *(short *)(plVar3 + 1) = (short)plVar3[1] + 1;
    *(int *)((long)plVar3 + 0xc) = *(int *)((long)plVar3 + 0xc) + 1;
  }
  auVar5 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"old_contactShapeKey");
  uVar2 = (**(code **)(*auVar5._0_8_ + 0x68))(auVar5._0_8_,auVar5._8_8_);
  (**(code **)(*plVar3 + 0x98))(plVar3,0,uVar2);
  iVar4 = 1;
  if (plVar3 != (long *)0x0) {
    *(short *)(plVar3 + 1) = (short)plVar3[1] + -1;
    piVar1 = (int *)((long)plVar3 + 0xc);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  do {
    auVar5 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"contactShapeKey");
    plVar3 = (long *)(**(code **)(*auVar5._0_8_ + 0x58))(auVar5._0_8_,auVar5._8_8_);
    if (plVar3 == (long *)0x0) {
      (*_DAT_00000098)(0,iVar4,0xffffffff);
    }
    else {
      *(short *)(plVar3 + 1) = (short)plVar3[1] + 1;
      *(int *)((long)plVar3 + 0xc) = *(int *)((long)plVar3 + 0xc) + 1;
      (**(code **)(*plVar3 + 0x98))(plVar3,iVar4,0xffffffff);
      *(short *)(plVar3 + 1) = (short)plVar3[1] + -1;
      piVar1 = (int *)((long)plVar3 + 0xc);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)(*plVar3 + 8))(plVar3);
      }
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 8);
  return;
}

