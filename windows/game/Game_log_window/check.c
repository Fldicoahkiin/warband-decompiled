// Game_log_window::check(float)  Windows 0x60f520

void __thiscall FUN_0060f520(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  char cVar5;
  undefined1 auStackY_94 [128];
  
  if ((DAT_00dd8048 != 0) && (DAT_008b829c != 0)) {
    FUN_00518f80(param_2,1);
  }
  if (*(int *)(param_1 + 0x150) != 0) {
    cVar5 = (**(code **)(**(int **)(param_1 + 0x150) + 0x58))(0x10000);
    if (cVar5 != '\0') {
      FUN_005f3720(1);
    }
  }
  if (*(int *)(param_1 + 0x154) != 0) {
    cVar5 = (**(code **)(**(int **)(param_1 + 0x154) + 0x58))(0x10000);
    if (cVar5 != '\0') {
      FUN_005f3720(0);
    }
  }
  if (DAT_00870bf0 != 0) {
    FUN_0057be20((float)DAT_00870bf0);
    (**(code **)(**(int **)(*(int *)(param_1 + 0x148) + 0x754) + 0x5c))(0x10000);
  }
  cVar5 = (**(code **)(**(int **)(param_1 + 0x140) + 0x58))(0x10000);
  if ((cVar5 != '\0') && (DAT_00dd8048 == 0)) {
    iVar1 = *(int *)(param_1 + 0x140);
    iVar4 = *(int *)(iVar1 + 0x324) * 4;
    uVar2 = *(undefined4 *)(iVar4 + *(int *)(iVar1 + 0x2f4));
    uVar3 = *(undefined4 *)(iVar4 + *(int *)(iVar1 + 0x304));
    *(undefined4 *)(DAT_00dd9b44 + 0x18) = *(undefined4 *)(DAT_00dd9b40 + 0x18);
    *(undefined4 *)(DAT_008b82a0 + 0x14384) = uVar2;
    *(undefined4 *)(DAT_008b82a0 + 0x14388) = uVar3;
    FUN_00551890();
    return;
  }
  if (*(int *)(param_1 + 0x158) != 0) {
    cVar5 = (**(code **)(**(int **)(param_1 + 0x158) + 0x58))(0x10000);
    if (cVar5 != '\0') {
      *(undefined4 *)(DAT_00dd9b44 + 0x18) = *(undefined4 *)(DAT_00dd9b40 + 0x18);
      *(undefined4 *)(DAT_008b82a0 + 0x14384) = 1;
      *(undefined4 *)(DAT_008b82a0 + 0x14388) = 0;
      FUN_00551890();
      return;
    }
  }
  if (*(int *)(param_1 + 0x15c) != 0) {
    cVar5 = (**(code **)(**(int **)(param_1 + 0x15c) + 0x58))(0x10000);
    if (cVar5 != '\0') {
      *(undefined4 *)(DAT_00dd9b44 + 0x18) = *(undefined4 *)(DAT_00dd9b40 + 0x18);
      *(undefined4 *)(DAT_008b82a0 + 0x14384) = 3;
      *(undefined4 *)(DAT_008b82a0 + 0x14388) = 0;
      FUN_00551890();
      return;
    }
  }
  if (*(int *)(param_1 + 0x160) != 0) {
    cVar5 = (**(code **)(**(int **)(param_1 + 0x160) + 0x58))(0x10000);
    if (cVar5 != '\0') {
      *(undefined4 *)(DAT_00dd9b44 + 0x18) = *(undefined4 *)(DAT_00dd9b40 + 0x18);
      *(undefined4 *)(DAT_008b82a0 + 0x14384) = 2;
      *(undefined4 *)(DAT_008b82a0 + 0x14388) = 0;
      FUN_00551890();
      return;
    }
  }
  if (*(int *)(param_1 + 0x164) != 0) {
    cVar5 = (**(code **)(**(int **)(param_1 + 0x164) + 0x58))(0x10000);
    if (cVar5 != '\0') {
      *(undefined4 *)(DAT_00dd9b44 + 0x18) = *(undefined4 *)(DAT_00dd9b40 + 0x18);
      *(undefined4 *)(DAT_008b82a0 + 0x14384) = 4;
      *(undefined4 *)(DAT_008b82a0 + 0x14388) = 0;
      FUN_00551890();
      return;
    }
  }
  if (*(int *)(param_1 + 0x168) != 0) {
    cVar5 = (**(code **)(**(int **)(param_1 + 0x168) + 0x58))(0x10000);
    if (cVar5 != '\0') {
      *(undefined4 *)(DAT_00dd9b44 + 0x18) = *(undefined4 *)(DAT_00dd9b40 + 0x18);
      *(undefined4 *)(DAT_008b82a0 + 0x14384) = 5;
      *(undefined4 *)(DAT_008b82a0 + 0x14388) = 0;
      FUN_00551890();
      return;
    }
  }
  cVar5 = (**(code **)(**(int **)(param_1 + 0x14c) + 0x58))(0x10000);
  if ((cVar5 != '\0') || ((DAT_008e2498 == 0 && (DAT_008e2898 != 0)))) {
    if (*(int *)(param_1 + 0x18) == 100) {
      FUN_00608bf0(auStackY_94 + 0x90);
      return;
    }
    FUN_00551890(*(int *)(param_1 + 0x18));
  }
  return;
}

