// FUN_004fdf10  Windows 0x4fdf10

void __fastcall FUN_004fdf10(int param_1)

{
  int iVar1;
  
  if (0x3b < DAT_00861988) {
    *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_1 + 0x98);
    *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_1 + 0x9c);
    return;
  }
  iVar1 = *(int *)(param_1 + 0x98);
  if (DAT_00861988 < 0x19) {
    *(int *)(param_1 + 0xa0) = (int)(iVar1 + (iVar1 >> 0x1f & 3U)) >> 2;
    *(int *)(param_1 + 0xa4) =
         (int)(*(int *)(param_1 + 0x9c) + (*(int *)(param_1 + 0x9c) >> 0x1f & 3U)) >> 2;
    return;
  }
  *(int *)(param_1 + 0xa0) = iVar1 / 2;
  *(int *)(param_1 + 0xa4) = *(int *)(param_1 + 0x9c) / 2;
  return;
}

