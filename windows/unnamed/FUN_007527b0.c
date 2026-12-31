// FUN_007527b0  Windows 0x7527b0

void FUN_007527b0(undefined4 param_1,int param_2)

{
  undefined4 extraout_ECX;
  int iVar1;
  
  FUN_00646270(*(int *)(param_2 + 0x18) + 0xf0,*(int *)(param_2 + 0x1c) + 0x50);
  iVar1 = 0;
  if ('\0' < *(char *)(*(int *)(param_2 + 0x1c) + 0x20)) {
    do {
      FUN_00752560();
      FUN_00752720(extraout_ECX);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(char *)(*(int *)(param_2 + 0x1c) + 0x20));
  }
  return;
}

