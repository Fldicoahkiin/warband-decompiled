// FUN_0064a150  Windows 0x64a150

undefined4 __thiscall FUN_0064a150(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0xc)) {
    do {
      iVar1 = FUN_00650190(*(undefined4 *)(*(int *)(param_1 + 8) + iVar2 * 8),param_2);
      if (iVar1 == 0) {
        return *(undefined4 *)(*(int *)(param_1 + 8) + 4 + iVar2 * 8);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0xc));
  }
  return *(undefined4 *)(param_1 + 0x14);
}

