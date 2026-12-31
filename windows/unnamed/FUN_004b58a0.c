// FUN_004b58a0  Windows 0x4b58a0

void __thiscall FUN_004b58a0(int param_1,char param_2)

{
  uint uVar1;
  
  if (*(char *)(param_1 + 0x6c) != '\0') {
    *(char *)(param_1 + 0x6c) = param_2;
    return;
  }
  if (param_2 == '\0') {
    *(undefined1 *)(param_1 + 0x6c) = 0;
    return;
  }
  if (*(char *)(param_1 + 0x60) == '\0') {
    if (*(int *)(param_1 + 0x78) == 0) {
      FUN_0044e540();
    }
    else {
      FUN_0044dc40();
    }
  }
  uVar1 = 0;
  if (*(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x34) >> 2 != 0) {
    do {
      FUN_00450130(*(undefined4 *)(*(int *)(param_1 + 0x34) + uVar1 * 4),1);
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)(*(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x34) >> 2));
  }
  uVar1 = 0;
  if (*(int *)(param_1 + 0x48) - *(int *)(param_1 + 0x44) >> 2 != 0) {
    do {
      FUN_004accf0(*(undefined4 *)(*(int *)(param_1 + 0x44) + uVar1 * 4),1);
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)(*(int *)(param_1 + 0x48) - *(int *)(param_1 + 0x44) >> 2));
  }
  *(char *)(param_1 + 0x6c) = param_2;
  return;
}

