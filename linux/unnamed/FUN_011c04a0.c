// FUN_011c04a0  Linux 0x11c04a0

void FUN_011c04a0(undefined8 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  long *plVar5;
  long *plVar6;
  hkTransformf *phVar7;
  undefined1 auVar8 [16];
  hkQsTransformf ahStack_48 [48];
  
  auVar8 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"transforms");
  plVar5 = (long *)(**(code **)(*auVar8._0_8_ + 0x58))(auVar8._0_8_,auVar8._8_8_);
  if (plVar5 != (long *)0x0) {
    *(int *)((long)plVar5 + 0xc) = *(int *)((long)plVar5 + 0xc) + 1;
    *(uint *)(plVar5 + 1) = *(uint *)(plVar5 + 1) + 1 & 0xffff | *(uint *)(plVar5 + 1) & 0xffff0000;
  }
  iVar2 = (**(code **)(*(long *)*param_1 + 0x28))((long *)*param_1,"transforms");
  if (iVar2 == 0) {
    if (plVar5 == (long *)0x0) {
      return;
    }
  }
  else {
    iVar2 = (**(code **)(*plVar5 + 0x30))(plVar5);
    if (iVar2 != 0) {
      auVar8 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"newtransforms");
      plVar6 = (long *)(**(code **)(*auVar8._0_8_ + 0x58))(auVar8._0_8_,auVar8._8_8_);
      if (plVar6 != (long *)0x0) {
        piVar1 = (int *)((long)plVar6 + 0xc);
        *piVar1 = *piVar1 + 1;
        *(uint *)(plVar6 + 1) =
             ((*(uint *)(plVar6 + 1) + 1 & 0xffff) + 1 & 0xffff) - 1 & 0xffff |
             *(uint *)(plVar6 + 1) & 0xffff0000;
        if (*piVar1 == 0) {
          (**(code **)(*plVar6 + 8))(plVar6);
        }
      }
      uVar3 = (**(code **)(*plVar5 + 0x30))(plVar5);
      (**(code **)(*plVar6 + 0x28))(plVar6,uVar3);
      for (iVar2 = 0; iVar4 = (**(code **)(*plVar5 + 0x30))(plVar5), iVar2 < iVar4;
          iVar2 = iVar2 + 1) {
        phVar7 = (hkTransformf *)(**(code **)(*plVar5 + 0x60))(plVar5,iVar2);
        hkQsTransformf::setFromTransform(ahStack_48,phVar7);
        (**(code **)(*plVar6 + 0x68))(plVar6,iVar2,ahStack_48);
      }
      piVar1 = (int *)((long)plVar6 + 0xc);
      *piVar1 = *piVar1 + -1;
      *(uint *)(plVar6 + 1) =
           *(uint *)(plVar6 + 1) - 1 & 0xffff | *(uint *)(plVar6 + 1) & 0xffff0000;
      if (*piVar1 == 0) {
        (**(code **)(*plVar6 + 8))(plVar6);
      }
    }
  }
  piVar1 = (int *)((long)plVar5 + 0xc);
  *piVar1 = *piVar1 + -1;
  *(uint *)(plVar5 + 1) = *(uint *)(plVar5 + 1) - 1 & 0xffff | *(uint *)(plVar5 + 1) & 0xffff0000;
  if (*piVar1 == 0) {
    (**(code **)(*plVar5 + 8))(plVar5);
  }
  return;
}

