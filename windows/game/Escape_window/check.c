// Escape_window::check(float)  Windows 0x5b7ec0

void __thiscall FUN_005b7ec0(int param_1,undefined1 param_2)

{
  bool bVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined1 auStack_92 [146];
  
  FUN_0059bed0(&param_2);
  bVar1 = false;
  cVar3 = (**(code **)(**(int **)(param_1 + 0x17c) + 0x58))(0x10000);
  if (cVar3 != '\0') {
    bVar1 = true;
LAB_005b7ef7:
    FUN_005408d0();
    if (bVar1) {
      FUN_00552020(0xffffffff,0);
    }
    iVar2 = DAT_008b82a0;
    if (DAT_008b82a0 != 0) {
      FUN_0054dab0();
      FUN_00624159(iVar2);
      DAT_008b82a0 = 0;
    }
    FUN_00551890();
    return;
  }
  if (*(int *)(param_1 + 0x18c) != 0) {
    cVar3 = (**(code **)(**(int **)(param_1 + 0x18c) + 0x58))(0x10000);
    if (cVar3 != '\0') goto LAB_005b7ef7;
  }
  cVar3 = (**(code **)(**(int **)(param_1 + 0x180) + 0x58))(0x10000);
  if (cVar3 != '\0') {
    *(undefined4 *)(DAT_00dd9b24 + 0x18) = 5;
    FUN_00551890();
    return;
  }
  if (*(int *)(param_1 + 0x184) != 0) {
    cVar3 = (**(code **)(**(int **)(param_1 + 0x184) + 0x58))(0x10000);
    if (cVar3 != '\0') {
      FUN_00552020(0xffffffff,0);
      FUN_00452e60("ui_game_saved");
      puVar5 = auStack_92 + -10;
      uVar4 = FUN_0045b0b0(auStack_92 + -6);
      FUN_0056f640(uVar4,puVar5);
      FUN_00452ed0();
      FUN_00551890();
      return;
    }
  }
  if (*(int *)(param_1 + 0x188) != 0) {
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x58))(0x10000);
    if (cVar3 != '\0') {
      *(undefined4 *)(DAT_00dd9b30 + 0x18) = 5;
      FUN_00551890();
      return;
    }
  }
  cVar3 = (**(code **)(**(int **)(param_1 + 0x178) + 0x58))(0x10000);
  if (cVar3 == '\0') {
    cVar3 = FUN_004fcba0(1);
    if (cVar3 == '\0') {
      cVar3 = FUN_004fcba0(0xf8);
      if (cVar3 == '\0') {
        return;
      }
    }
  }
  FUN_00551890();
  return;
}

