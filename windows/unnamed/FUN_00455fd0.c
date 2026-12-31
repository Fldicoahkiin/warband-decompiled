// FUN_00455fd0  Windows 0x455fd0

void __fastcall FUN_00455fd0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  while (iVar1 != 0) {
    if ((*(int *)(param_1 + 0x1c) != 0) &&
       (iVar1 = *(int *)(param_1 + 0x1c) + -1, *(int *)(param_1 + 0x1c) = iVar1, iVar1 == 0)) {
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
    iVar1 = *(int *)(param_1 + 0x1c);
  }
  iVar1 = *(int *)(param_1 + 0x14);
  while (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    if (*(int *)(*(int *)(param_1 + 0x10) + iVar1 * 4) != 0) {
      FUN_00624159(*(undefined4 *)(*(int *)(param_1 + 0x10) + iVar1 * 4));
    }
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_00624159(*(int *)(param_1 + 0x10));
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}

