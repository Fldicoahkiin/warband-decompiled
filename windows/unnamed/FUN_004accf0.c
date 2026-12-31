// FUN_004accf0  Windows 0x4accf0

void FUN_004accf0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  uint *puVar2;
  int local_4;
  
  local_4 = 0;
  if (0 < *(int *)(param_1 + 0x98)) {
    puVar2 = (uint *)(param_1 + 0x50);
    do {
      puVar1 = (undefined4 *)puVar2[-1];
      if (puVar1 < (undefined4 *)*puVar2) {
        do {
          FUN_00450130(*puVar1,param_2);
          puVar1 = puVar1 + 1;
        } while (puVar1 < (undefined4 *)*puVar2);
      }
      local_4 = local_4 + 1;
      puVar2 = puVar2 + 4;
    } while (local_4 < *(int *)(param_1 + 0x98));
  }
  return;
}

