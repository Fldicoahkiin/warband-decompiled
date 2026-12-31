// FUN_00744c30  Windows 0x744c30

undefined4 __thiscall FUN_00744c30(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x10)) {
    do {
      iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0xc) + iVar2 * 4) + 0x38);
      if ((iVar1 != 0) && (iVar1 = FUN_00650190(iVar1,param_2), iVar1 == 0)) {
        return *(undefined4 *)(*(int *)(param_1 + 0xc) + iVar2 * 4);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x10));
  }
  return 0;
}

