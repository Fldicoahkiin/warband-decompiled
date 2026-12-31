// FUN_100249ef0  macOS 0x100249ef0

void FUN_100249ef0(undefined8 *param_1)

{
  int *piVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  long *plVar7;
  long *plVar8;
  undefined1 auVar9 [16];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  auVar9 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"scaling");
  puVar6 = (undefined8 *)(**(code **)(*auVar9._0_8_ + 0x78))(auVar9._0_8_,auVar9._8_8_,4);
  uVar2 = *puVar6;
  uVar3 = puVar6[1];
  auVar9 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"trianglesSubparts");
  plVar7 = (long *)(**(code **)(*auVar9._0_8_ + 0x58))(auVar9._0_8_,auVar9._8_8_);
  if (plVar7 != (long *)0x0) {
    *(short *)(plVar7 + 1) = (short)plVar7[1] + 1;
    *(int *)((long)plVar7 + 0xc) = *(int *)((long)plVar7 + 0xc) + 1;
  }
  iVar4 = (**(code **)(*plVar7 + 0x30))(plVar7);
  if (0 < iVar4) {
    iVar4 = 0;
    do {
      plVar8 = (long *)(**(code **)(*plVar7 + 0xb0))(plVar7,iVar4);
      if (plVar8 != (long *)0x0) {
        *(short *)(plVar8 + 1) = (short)plVar8[1] + 1;
        *(int *)((long)plVar8 + 0xc) = *(int *)((long)plVar8 + 0xc) + 1;
      }
      auVar9 = (**(code **)(*plVar8 + 0x20))(plVar8,"transform");
      puVar6 = (undefined8 *)(**(code **)(*auVar9._0_8_ + 0x78))(auVar9._0_8_,auVar9._8_8_,0xc);
      local_68 = *puVar6;
      uStack_60 = puVar6[1];
      local_58 = puVar6[2];
      uStack_50 = puVar6[3];
      local_48 = uVar2;
      uStack_40 = uVar3;
      auVar9 = (**(code **)(*plVar8 + 0x20))(plVar8,"transform");
      (**(code **)(*auVar9._0_8_ + 0xb8))(auVar9._0_8_,auVar9._8_8_,&local_68,0xc);
      (**(code **)(*plVar7 + 0xb8))(plVar7,iVar4,plVar8);
      if (plVar8 != (long *)0x0) {
        *(short *)(plVar8 + 1) = (short)plVar8[1] + -1;
        piVar1 = (int *)((long)plVar8 + 0xc);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          (**(code **)(*plVar8 + 8))(plVar8);
        }
      }
      iVar4 = iVar4 + 1;
      iVar5 = (**(code **)(*plVar7 + 0x30))(plVar7);
    } while (iVar4 < iVar5);
  }
  if (plVar7 != (long *)0x0) {
    *(short *)(plVar7 + 1) = (short)plVar7[1] + -1;
    piVar1 = (int *)((long)plVar7 + 0xc);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)(*plVar7 + 8))(plVar7);
    }
  }
  return;
}

