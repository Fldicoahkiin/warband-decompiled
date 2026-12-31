// FUN_006ce4e0  Windows 0x6ce4e0

int __fastcall FUN_006ce4e0(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    return 0xffff;
  }
  iVar1 = *(int *)(param_1 + 0x20);
  iVar2 = *(int *)(iVar1 + 0x10) + -1;
  if (-1 < iVar2) {
    do {
      if ((uint)*(byte *)(*(int *)(iVar1 + 0xc) + iVar2) ==
          (*(int *)(param_1 + 0xc) - *(int *)(iVar1 + 0x28)) + -0x30 >> 5) {
        return iVar2;
      }
      iVar2 = iVar2 + -1;
    } while (-1 < iVar2);
  }
  return iVar2;
}

