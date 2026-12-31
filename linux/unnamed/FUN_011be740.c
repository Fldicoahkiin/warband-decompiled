// FUN_011be740  Linux 0x11be740

void FUN_011be740(undefined8 *param_1)

{
  int *piVar1;
  int iVar2;
  long *plVar3;
  long *plVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 auVar11 [16];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  auVar11 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"rotatedVertices_old");
  plVar3 = (long *)(**(code **)(*auVar11._0_8_ + 0x58))(auVar11._0_8_,auVar11._8_8_);
  if (plVar3 != (long *)0x0) {
    *(int *)((long)plVar3 + 0xc) = *(int *)((long)plVar3 + 0xc) + 1;
    *(uint *)(plVar3 + 1) = *(uint *)(plVar3 + 1) + 1 & 0xffff | *(uint *)(plVar3 + 1) & 0xffff0000;
  }
  auVar11 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"rotatedVertices");
  plVar4 = (long *)(**(code **)(*auVar11._0_8_ + 0x58))(auVar11._0_8_,auVar11._8_8_);
  if (plVar4 != (long *)0x0) {
    *(int *)((long)plVar4 + 0xc) = *(int *)((long)plVar4 + 0xc) + 1;
    *(uint *)(plVar4 + 1) = *(uint *)(plVar4 + 1) + 1 & 0xffff | *(uint *)(plVar4 + 1) & 0xffff0000;
  }
  iVar5 = 0;
  iVar2 = (**(code **)(*plVar3 + 0x30))(plVar3);
  iVar2 = iVar2 / 0xc;
  (**(code **)(*plVar4 + 0x28))(plVar4,iVar2);
  iVar6 = 0;
  if (0 < iVar2) {
    do {
      uVar8 = (**(code **)(*plVar3 + 0x80))(plVar3,iVar5 + 3);
      uVar9 = (**(code **)(*plVar3 + 0x80))(plVar3,iVar5 + 2);
      uVar10 = (**(code **)(*plVar3 + 0x80))(plVar3,iVar5 + 1);
      uStack_58 = (**(code **)(*plVar3 + 0x80))(plVar3,iVar5);
      uStack_54 = uVar10;
      uStack_50 = uVar9;
      uStack_4c = uVar8;
      uVar8 = (**(code **)(*plVar3 + 0x80))(plVar3,iVar5 + 7);
      uVar9 = (**(code **)(*plVar3 + 0x80))(plVar3,iVar5 + 6);
      uVar10 = (**(code **)(*plVar3 + 0x80))(plVar3,iVar5 + 5);
      uStack_48 = (**(code **)(*plVar3 + 0x80))(plVar3,iVar5 + 4);
      uStack_44 = uVar10;
      uStack_40 = uVar9;
      uStack_3c = uVar8;
      uVar8 = (**(code **)(*plVar3 + 0x80))(plVar3,iVar5 + 0xb);
      uVar9 = (**(code **)(*plVar3 + 0x80))(plVar3,iVar5 + 10);
      uVar10 = (**(code **)(*plVar3 + 0x80))(plVar3,iVar5 + 9);
      iVar7 = iVar5 + 8;
      iVar5 = iVar5 + 0xc;
      uStack_38 = (**(code **)(*plVar3 + 0x80))(plVar3,iVar7);
      iVar7 = iVar6 + 1;
      uStack_34 = uVar10;
      uStack_30 = uVar9;
      uStack_2c = uVar8;
      (**(code **)(*plVar4 + 0x68))(plVar4,iVar6,&uStack_58);
      iVar6 = iVar7;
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
    (**(code **)(*plVar3 + 8))(plVar3);
  }
  return;
}

