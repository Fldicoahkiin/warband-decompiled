// FUN_0064a060  Windows 0x64a060

undefined4 FUN_0064a060(char param_1)

{
  int iVar1;
  int iVar2;
  int unaff_EDI;
  
  iVar2 = 0;
  if (0 < *(int *)(unaff_EDI + 0x34)) {
    do {
      iVar1 = FUN_00650150();
      if (iVar1 == 0) {
        return *(undefined4 *)(*(int *)(unaff_EDI + 0x30) + iVar2 * 4);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(unaff_EDI + 0x34));
  }
  if ((param_1 == '\0') || (*(int *)(unaff_EDI + 0x34) < 1)) {
    return 0;
  }
  return **(undefined4 **)(unaff_EDI + 0x30);
}

