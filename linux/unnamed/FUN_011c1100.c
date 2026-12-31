// FUN_011c1100  Linux 0x11c1100

void FUN_011c1100(undefined8 *param_1,undefined8 *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  int iVar8;
  undefined1 auVar9 [16];
  long *local_b8 [2];
  undefined8 local_a8 [2];
  undefined1 local_98 [16];
  undefined1 local_88 [16];
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  
  iVar8 = 0;
  uVar2 = (**(code **)(*(long *)*param_1 + 0x30))();
  (**(code **)(*(long *)*param_2 + 0x28))((long *)*param_2,uVar2);
  local_b8[0] = (long *)(**(code **)(*(long *)*param_2 + 0x38))();
  plVar4 = (long *)(**(code **)(*local_b8[0] + 0x10))(local_b8[0]);
  local_a8[0] = (**(code **)(*plVar4 + 0x58))(plVar4,"hkHalf");
  while( true ) {
    iVar3 = (**(code **)(*(long *)*param_1 + 0x30))();
    if (iVar3 <= iVar8) break;
    plVar5 = (long *)(**(code **)(*plVar4 + 0x30))(plVar4,local_b8,0);
    if (plVar5 != (long *)0x0) {
      *(int *)((long)plVar5 + 0xc) = *(int *)((long)plVar5 + 0xc) + 1;
      *(uint *)(plVar5 + 1) =
           *(uint *)(plVar5 + 1) + 1 & 0xffff | *(uint *)(plVar5 + 1) & 0xffff0000;
    }
    uVar2 = (**(code **)(*(long *)*param_1 + 0x90))((long *)*param_1,iVar8);
    auVar9 = (**(code **)(*plVar5 + 0x20))(plVar5,"filterInfo");
    local_48 = auVar9;
    (**(code **)(*auVar9._0_8_ + 0xc0))(auVar9._0_8_,auVar9._8_8_,uVar2);
    plVar6 = (long *)(**(code **)(*plVar4 + 0x30))(plVar4,local_a8,0);
    if (plVar6 != (long *)0x0) {
      *(int *)((long)plVar6 + 0xc) = *(int *)((long)plVar6 + 0xc) + 1;
      *(uint *)(plVar6 + 1) =
           *(uint *)(plVar6 + 1) + 1 & 0xffff | *(uint *)(plVar6 + 1) & 0xffff0000;
    }
    auVar9 = (**(code **)(*plVar6 + 0x20))(plVar6,"value");
    local_58 = auVar9;
    (**(code **)(*auVar9._0_8_ + 0xc0))(auVar9._0_8_,auVar9._8_8_,0);
    auVar9 = (**(code **)(*plVar5 + 0x20))(plVar5,"restitution");
    local_68 = auVar9;
    (**(code **)(*auVar9._0_8_ + 0x90))(auVar9._0_8_,auVar9._8_8_,plVar6);
    plVar7 = (long *)(**(code **)(*plVar4 + 0x30))(plVar4,local_a8,0);
    if (plVar7 != (long *)0x0) {
      *(int *)((long)plVar7 + 0xc) = *(int *)((long)plVar7 + 0xc) + 1;
      *(uint *)(plVar7 + 1) =
           *(uint *)(plVar7 + 1) + 1 & 0xffff | *(uint *)(plVar7 + 1) & 0xffff0000;
    }
    auVar9 = (**(code **)(*plVar7 + 0x20))(plVar7,"value");
    local_78 = auVar9;
    (**(code **)(*auVar9._0_8_ + 0xc0))(auVar9._0_8_,auVar9._8_8_,0x3f80);
    auVar9 = (**(code **)(*plVar5 + 0x20))(plVar5,"friction");
    local_88 = auVar9;
    (**(code **)(*auVar9._0_8_ + 0x90))(auVar9._0_8_,auVar9._8_8_,plVar7);
    auVar9 = (**(code **)(*plVar5 + 0x20))(plVar5,"userData");
    local_98 = auVar9;
    (**(code **)(*auVar9._0_8_ + 0xc0))(auVar9._0_8_,auVar9._8_8_,0);
    (**(code **)(*(long *)*param_2 + 0xb8))((long *)*param_2,iVar8,plVar5);
    piVar1 = (int *)((long)plVar7 + 0xc);
    *piVar1 = *piVar1 + -1;
    *(uint *)(plVar7 + 1) = *(uint *)(plVar7 + 1) - 1 & 0xffff | *(uint *)(plVar7 + 1) & 0xffff0000;
    if (*piVar1 == 0) {
      (**(code **)(*plVar7 + 8))(plVar7);
    }
    piVar1 = (int *)((long)plVar6 + 0xc);
    *piVar1 = *piVar1 + -1;
    *(uint *)(plVar6 + 1) = *(uint *)(plVar6 + 1) - 1 & 0xffff | *(uint *)(plVar6 + 1) & 0xffff0000;
    if (*piVar1 == 0) {
      (**(code **)(*plVar6 + 8))(plVar6);
    }
    piVar1 = (int *)((long)plVar5 + 0xc);
    *piVar1 = *piVar1 + -1;
    *(uint *)(plVar5 + 1) = *(uint *)(plVar5 + 1) - 1 & 0xffff | *(uint *)(plVar5 + 1) & 0xffff0000;
    if (*piVar1 == 0) {
      (**(code **)(*plVar5 + 8))(plVar5);
    }
    iVar8 = iVar8 + 1;
  }
  return;
}

