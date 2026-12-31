// FUN_1000dffa0  macOS 0x1000dffa0

void FUN_1000dffa0(undefined8 *param_1,undefined8 *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  undefined1 auVar9 [16];
  undefined8 local_40;
  long *local_38;
  
  iVar2 = (**(code **)(*(long *)*param_1 + 0x30))();
  if (iVar2 != 0) {
    uVar3 = (**(code **)(*(long *)*param_1 + 0x30))();
    (**(code **)(*(long *)*param_2 + 0x28))((long *)*param_2,uVar3);
    local_38 = (long *)(**(code **)(*(long *)*param_2 + 0x38))();
    plVar5 = (long *)(**(code **)(*local_38 + 0x10))(local_38);
    local_40 = (**(code **)(*plVar5 + 0x58))(plVar5,"hkHalf");
    iVar2 = (**(code **)(*(long *)*param_1 + 0x30))();
    if (0 < iVar2) {
      iVar2 = 0;
      do {
        plVar6 = (long *)(**(code **)(*plVar5 + 0x30))(plVar5,&local_38,0);
        if (plVar6 != (long *)0x0) {
          *(short *)(plVar6 + 1) = (short)plVar6[1] + 1;
          *(int *)((long)plVar6 + 0xc) = *(int *)((long)plVar6 + 0xc) + 1;
        }
        auVar9 = (**(code **)(*plVar6 + 0x20))(plVar6,"filterInfo");
        uVar3 = (**(code **)(*(long *)*param_1 + 0x90))((long *)*param_1,iVar2);
        (**(code **)(*auVar9._0_8_ + 0xc0))(auVar9._0_8_,auVar9._8_8_,uVar3);
        plVar7 = (long *)(**(code **)(*plVar5 + 0x30))(plVar5,&local_40,0);
        if (plVar7 != (long *)0x0) {
          *(short *)(plVar7 + 1) = (short)plVar7[1] + 1;
          *(int *)((long)plVar7 + 0xc) = *(int *)((long)plVar7 + 0xc) + 1;
        }
        auVar9 = (**(code **)(*plVar7 + 0x20))(plVar7,"value");
        (**(code **)(*auVar9._0_8_ + 0xc0))(auVar9._0_8_,auVar9._8_8_,0);
        auVar9 = (**(code **)(*plVar6 + 0x20))(plVar6,"restitution");
        (**(code **)(*auVar9._0_8_ + 0x90))(auVar9._0_8_,auVar9._8_8_,plVar7);
        plVar8 = (long *)(**(code **)(*plVar5 + 0x30))(plVar5,&local_40,0);
        if (plVar8 != (long *)0x0) {
          *(short *)(plVar8 + 1) = (short)plVar8[1] + 1;
          *(int *)((long)plVar8 + 0xc) = *(int *)((long)plVar8 + 0xc) + 1;
        }
        auVar9 = (**(code **)(*plVar8 + 0x20))(plVar8,"value");
        (**(code **)(*auVar9._0_8_ + 0xc0))(auVar9._0_8_,auVar9._8_8_,0x3f80);
        auVar9 = (**(code **)(*plVar6 + 0x20))(plVar6,"friction");
        (**(code **)(*auVar9._0_8_ + 0x90))(auVar9._0_8_,auVar9._8_8_,plVar8);
        auVar9 = (**(code **)(*plVar6 + 0x20))(plVar6,"userData");
        (**(code **)(*auVar9._0_8_ + 0xc0))(auVar9._0_8_,auVar9._8_8_,0);
        (**(code **)(*(long *)*param_2 + 0xb8))((long *)*param_2,iVar2,plVar6);
        if (plVar8 != (long *)0x0) {
          *(short *)(plVar8 + 1) = (short)plVar8[1] + -1;
          piVar1 = (int *)((long)plVar8 + 0xc);
          *piVar1 = *piVar1 + -1;
          if (*piVar1 == 0) {
            (**(code **)(*plVar8 + 8))(plVar8);
          }
        }
        if (plVar7 != (long *)0x0) {
          *(short *)(plVar7 + 1) = (short)plVar7[1] + -1;
          piVar1 = (int *)((long)plVar7 + 0xc);
          *piVar1 = *piVar1 + -1;
          if (*piVar1 == 0) {
            (**(code **)(*plVar7 + 8))(plVar7);
          }
        }
        if (plVar6 != (long *)0x0) {
          *(short *)(plVar6 + 1) = (short)plVar6[1] + -1;
          piVar1 = (int *)((long)plVar6 + 0xc);
          *piVar1 = *piVar1 + -1;
          if (*piVar1 == 0) {
            (**(code **)(*plVar6 + 8))(plVar6);
          }
        }
        iVar2 = iVar2 + 1;
        iVar4 = (**(code **)(*(long *)*param_1 + 0x30))();
      } while (iVar2 < iVar4);
    }
  }
  return;
}

