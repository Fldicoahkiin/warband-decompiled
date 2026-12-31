// FUN_100249d90  macOS 0x100249d90

void FUN_100249d90(undefined8 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  long *plVar5;
  long *plVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  undefined1 local_58 [56];
  
  auVar8 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"transforms");
  plVar5 = (long *)(**(code **)(*auVar8._0_8_ + 0x58))(auVar8._0_8_,auVar8._8_8_);
  if (plVar5 != (long *)0x0) {
    *(short *)(plVar5 + 1) = (short)plVar5[1] + 1;
    *(int *)((long)plVar5 + 0xc) = *(int *)((long)plVar5 + 0xc) + 1;
  }
  iVar2 = (**(code **)(*(long *)*param_1 + 0x28))((long *)*param_1,"transforms");
  if (iVar2 != 0) {
    iVar2 = (**(code **)(*plVar5 + 0x30))(plVar5);
    if (iVar2 != 0) {
      auVar8 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"newtransforms");
      plVar6 = (long *)(**(code **)(*auVar8._0_8_ + 0x58))(auVar8._0_8_,auVar8._8_8_);
      if (plVar6 != (long *)0x0) {
        *(short *)(plVar6 + 1) = (short)plVar6[1] + 1;
        iVar2 = *(int *)((long)plVar6 + 0xc) + 1;
        *(int *)((long)plVar6 + 0xc) = iVar2;
        if (iVar2 == 0) {
          (**(code **)(*plVar6 + 8))(plVar6);
        }
      }
      uVar3 = (**(code **)(*plVar5 + 0x30))(plVar5);
      (**(code **)(*plVar6 + 0x28))(plVar6,uVar3);
      iVar2 = (**(code **)(*plVar5 + 0x30))(plVar5);
      if (0 < iVar2) {
        iVar2 = 0;
        do {
          uVar7 = (**(code **)(*plVar5 + 0x60))(plVar5,iVar2);
          FUN_1007feb80(local_58,uVar7);
          (**(code **)(*plVar6 + 0x68))(plVar6,iVar2,local_58);
          iVar2 = iVar2 + 1;
          iVar4 = (**(code **)(*plVar5 + 0x30))(plVar5);
        } while (iVar2 < iVar4);
      }
      if (plVar6 != (long *)0x0) {
        *(short *)(plVar6 + 1) = (short)plVar6[1] + -1;
        piVar1 = (int *)((long)plVar6 + 0xc);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          (**(code **)(*plVar6 + 8))(plVar6);
        }
      }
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
  return;
}

