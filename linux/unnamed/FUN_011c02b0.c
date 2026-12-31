// FUN_011c02b0  Linux 0x11c02b0

void FUN_011c02b0(undefined8 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  long *plVar8;
  long *plVar9;
  undefined8 *puVar10;
  int iVar11;
  undefined1 auVar12 [16];
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  auVar12 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"scaling");
  puVar7 = (undefined4 *)(**(code **)(*auVar12._0_8_ + 0x78))(auVar12._0_8_,auVar12._8_8_,4);
  uVar2 = *puVar7;
  uVar3 = puVar7[1];
  uVar4 = puVar7[2];
  uVar5 = puVar7[3];
  auVar12 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"trianglesSubparts");
  plVar8 = (long *)(**(code **)(*auVar12._0_8_ + 0x58))(auVar12._0_8_,auVar12._8_8_);
  if (plVar8 != (long *)0x0) {
    *(int *)((long)plVar8 + 0xc) = *(int *)((long)plVar8 + 0xc) + 1;
    *(uint *)(plVar8 + 1) = *(uint *)(plVar8 + 1) + 1 & 0xffff | *(uint *)(plVar8 + 1) & 0xffff0000;
  }
  iVar11 = 0;
  while( true ) {
    iVar6 = (**(code **)(*plVar8 + 0x30))(plVar8);
    if (iVar6 <= iVar11) break;
    plVar9 = (long *)(**(code **)(*plVar8 + 0xb0))(plVar8,iVar11);
    if (plVar9 != (long *)0x0) {
      *(int *)((long)plVar9 + 0xc) = *(int *)((long)plVar9 + 0xc) + 1;
      *(uint *)(plVar9 + 1) =
           *(uint *)(plVar9 + 1) + 1 & 0xffff | *(uint *)(plVar9 + 1) & 0xffff0000;
    }
    auVar12 = (**(code **)(*plVar9 + 0x20))(plVar9,"transform");
    puVar10 = (undefined8 *)(**(code **)(*auVar12._0_8_ + 0x78))(auVar12._0_8_,auVar12._8_8_,0xc);
    uStack_48 = *puVar10;
    uStack_40 = puVar10[1];
    uStack_38 = puVar10[2];
    uStack_30 = puVar10[3];
    uStack_28 = uVar2;
    uStack_24 = uVar3;
    uStack_20 = uVar4;
    uStack_1c = uVar5;
    auVar12 = (**(code **)(*plVar9 + 0x20))(plVar9,"transform");
    (**(code **)(*auVar12._0_8_ + 0xb8))(auVar12._0_8_,auVar12._8_8_,&uStack_48,0xc);
    (**(code **)(*plVar8 + 0xb8))(plVar8,iVar11,plVar9);
    piVar1 = (int *)((long)plVar9 + 0xc);
    *piVar1 = *piVar1 + -1;
    *(uint *)(plVar9 + 1) = *(uint *)(plVar9 + 1) - 1 & 0xffff | *(uint *)(plVar9 + 1) & 0xffff0000;
    if (*piVar1 == 0) {
      (**(code **)(*plVar9 + 8))(plVar9);
    }
    iVar11 = iVar11 + 1;
  }
  piVar1 = (int *)((long)plVar8 + 0xc);
  *piVar1 = *piVar1 + -1;
  *(uint *)(plVar8 + 1) = *(uint *)(plVar8 + 1) - 1 & 0xffff | *(uint *)(plVar8 + 1) & 0xffff0000;
  if (*piVar1 == 0) {
    (**(code **)(*plVar8 + 8))(plVar8);
  }
  return;
}

