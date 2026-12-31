// rglTexture::get_cur_handle(float)  Windows 0x455740

undefined4 __fastcall FUN_00455740(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0xa0) == '\0') {
    return 0;
  }
  if ((*(uint *)(param_1 + 0xac) & 0x10000000) != 0) {
    if (*(int *)(param_1 + 0xe4) == 2) {
      *(undefined4 *)(param_1 + 0xf0) = DAT_008b84c8;
      *(undefined4 *)(param_1 + 0xf4) = DAT_008b84cc;
      return *(undefined4 *)(param_1 + 0xe8);
    }
    if (*(int *)(param_1 + 0xe4) == 0) {
      FUN_00455580();
    }
    if ((*(int *)(param_1 + 0xe4) == 0) || (*(int *)(param_1 + 0xe4) == 1)) {
      return **(undefined4 **)(param_1 + 0xcc);
    }
  }
  iVar2 = 0;
  if ((*(uint *)(param_1 + 0xac) & 0xf000000) != 0) {
    iVar1 = *(int *)(param_1 + 0xb0);
    iVar2 = FUN_00624870();
    iVar2 = iVar2 % iVar1;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0xcc) + iVar2 * 4);
}

