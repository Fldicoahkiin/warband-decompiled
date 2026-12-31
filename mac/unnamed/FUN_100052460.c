// FUN_100052460  macOS 0x100052460

void FUN_100052460(undefined8 *param_1)

{
  int *piVar1;
  int iVar2;
  long *plVar3;
  long *plVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 auVar10 [16];
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  
  auVar10 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"rotatedVertices_old");
  plVar3 = (long *)(**(code **)(*auVar10._0_8_ + 0x58))(auVar10._0_8_,auVar10._8_8_);
  if (plVar3 != (long *)0x0) {
    *(short *)(plVar3 + 1) = (short)plVar3[1] + 1;
    *(int *)((long)plVar3 + 0xc) = *(int *)((long)plVar3 + 0xc) + 1;
  }
  auVar10 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"rotatedVertices");
  plVar4 = (long *)(**(code **)(*auVar10._0_8_ + 0x58))(auVar10._0_8_,auVar10._8_8_);
  if (plVar4 != (long *)0x0) {
    *(short *)(plVar4 + 1) = (short)plVar4[1] + 1;
    *(int *)((long)plVar4 + 0xc) = *(int *)((long)plVar4 + 0xc) + 1;
  }
  iVar2 = (**(code **)(*plVar3 + 0x30))(plVar3);
  (**(code **)(*plVar4 + 0x28))(plVar4,iVar2 / 0xc);
  if (0xb < iVar2) {
    iVar6 = 0;
    iVar5 = 0xb;
    do {
      uVar7 = (**(code **)(*plVar3 + 0x80))(plVar3,iVar5 + -0xb);
      uVar8 = (**(code **)(*plVar3 + 0x80))(plVar3,iVar5 + -10);
      uVar9 = (**(code **)(*plVar3 + 0x80))(plVar3,iVar5 + -9);
      local_5c = (**(code **)(*plVar3 + 0x80))(plVar3,iVar5 + -8);
      local_68 = uVar7;
      local_64 = uVar8;
      local_60 = uVar9;
      uVar7 = (**(code **)(*plVar3 + 0x80))(plVar3,iVar5 + -7);
      uVar8 = (**(code **)(*plVar3 + 0x80))(plVar3,iVar5 + -6);
      uVar9 = (**(code **)(*plVar3 + 0x80))(plVar3,iVar5 + -5);
      local_4c = (**(code **)(*plVar3 + 0x80))(plVar3,iVar5 + -4);
      local_58 = uVar7;
      local_54 = uVar8;
      local_50 = uVar9;
      uVar7 = (**(code **)(*plVar3 + 0x80))(plVar3,iVar5 + -3);
      uVar8 = (**(code **)(*plVar3 + 0x80))(plVar3,iVar5 + -2);
      uVar9 = (**(code **)(*plVar3 + 0x80))(plVar3,iVar5 + -1);
      local_3c = (**(code **)(*plVar3 + 0x80))(plVar3,iVar5);
      local_48 = uVar7;
      local_44 = uVar8;
      local_40 = uVar9;
      (**(code **)(*plVar4 + 0x68))(plVar4,iVar6,&local_68);
      iVar6 = iVar6 + 1;
      iVar5 = iVar5 + 0xc;
    } while (iVar6 < iVar2 / 0xc);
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
  return;
}

