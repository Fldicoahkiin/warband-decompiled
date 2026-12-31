// Quests_window::check(float)  Windows 0x5b8330

void __fastcall FUN_005b8330(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (DAT_00870bf0 != 0) {
    FUN_0057be20((float)DAT_00870bf0);
    (**(code **)(**(int **)(*(int *)(param_1 + 0x14c) + 0x754) + 0x5c))(0x10000);
  }
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x35c)) {
    puVar2 = (undefined4 *)(param_1 + 0x364);
    do {
      cVar1 = (**(code **)(*(int *)*puVar2 + 0x58))(0x10000);
      if (cVar1 != '\0') {
        *(int *)(param_1 + 0x360) = iVar3;
        FUN_005807f0();
      }
      iVar3 = iVar3 + 1;
      puVar2 = puVar2 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x35c));
  }
  cVar1 = (**(code **)(**(int **)(param_1 + 0x144) + 0x58))(0x10000);
  if (cVar1 != '\0') {
    if (*(int *)(param_1 + 4) == 0) {
                    /* WARNING: Could not recover jumptable at 0x005b83de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(**(int **)(param_1 + 0x144) + 0x40))();
      return;
    }
    *(undefined4 *)(param_1 + 4) = 0;
    FUN_00551890();
    return;
  }
  cVar1 = (**(code **)(**(int **)(param_1 + 0x148) + 0x58))(0x10000);
  if (cVar1 != '\0') {
    if (*(int *)(param_1 + 4) == 1) {
                    /* WARNING: Could not recover jumptable at 0x005b842a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(**(int **)(param_1 + 0x148) + 0x40))(1);
      return;
    }
    *(undefined4 *)(param_1 + 4) = 1;
    FUN_00551890(9);
    return;
  }
  cVar1 = (**(code **)(**(int **)(param_1 + 0x140) + 0x58))(0x10000);
  if ((cVar1 == '\0') && ((DAT_008e2498 != 0 || (DAT_008e2898 == 0)))) {
    return;
  }
  FUN_00551890(*(undefined4 *)(param_1 + 0x18));
  return;
}

