// Group_window::check(float)  Windows 0x5b80d0

void __fastcall FUN_005b80d0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 auStack_444 [2];
  undefined1 auStack_442 [142];
  undefined1 auStack_3b4 [144];
  undefined1 auStack_324 [144];
  undefined4 auStack_294 [36];
  undefined1 auStack_204 [516];
  
  iVar6 = 0;
  iVar5 = -1;
  if (0 < *(int *)(param_1 + 0x180)) {
    piVar4 = (int *)(param_1 + 0x148);
    do {
      if ((*piVar4 != 0) && (cVar1 = (**(code **)(*(int *)*piVar4 + 0x58))(0x10000), cVar1 != '\0'))
      {
        iVar5 = iVar6;
      }
      iVar6 = iVar6 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar6 < *(int *)(param_1 + 0x180));
  }
  if (*(int *)(*(int *)(param_1 + 0x160) + 0x2b0) != *(int *)(param_1 + 0x170)) {
    FUN_00580390();
    if (-1 < *(int *)(param_1 + 0x174)) {
      *(int *)(*(int *)(DAT_008b82a0 + 0x140f0) + 0x2cc + *(int *)(param_1 + 0x174) * 0xfc8) =
           8 - *(int *)(*(int *)(param_1 + 0x160) + 0x2b0);
    }
    *(int *)(param_1 + 0x178) = 8 - *(int *)(*(int *)(param_1 + 0x160) + 0x2b0);
    uVar2 = FUN_00452f30();
    FUN_00453000(uVar2);
  }
  *(undefined4 *)(param_1 + 0x170) = *(undefined4 *)(*(int *)(param_1 + 0x160) + 0x2b0);
  if (iVar5 != -1) {
    *(int *)(param_1 + 0x17c) = iVar5;
    FUN_00596460();
  }
  cVar1 = (**(code **)(**(int **)(param_1 + 0x168) + 0x58))(0x10000);
  if (cVar1 != '\0') {
    FUN_00452e40(auStack_294);
    FUN_00452e60("ui_enter_new_name");
    FUN_0045b0b0(auStack_444);
    uVar2 = FUN_00452f30();
    FUN_00404380(auStack_204,0x200,uVar2);
    FUN_00452ed0();
    FUN_00452e60("ui_cancel");
    FUN_00452e60("ui_ok");
    FUN_00452e60(auStack_204);
    iVar6 = *(int *)(param_1 + 0x178) * 0x90 + 0x1bc + DAT_008b82a0;
    puVar7 = auStack_444 + -4;
    iVar5 = param_1 + 0x184;
    uVar2 = FUN_0045b0b0(auStack_324);
    uVar3 = FUN_0045b0b0(auStack_3b4);
    FUN_00580250(auStack_444,uVar3,uVar2,iVar5,puVar7,iVar6);
    FUN_00452ed0();
    FUN_00452ed0();
    FUN_00452ed0();
    FUN_00551890(0);
    FUN_00452ed0();
  }
  cVar1 = (**(code **)(**(int **)(param_1 + 0x16c) + 0x58))(0x10000);
  if (cVar1 != '\0') {
    FUN_00596460();
  }
  return;
}

