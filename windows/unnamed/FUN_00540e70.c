// FUN_00540e70  Windows 0x540e70

void FUN_00540e70(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < DAT_008b8558) {
    iVar1 = 0;
    do {
      *(undefined4 *)(iVar1 + 0xc28 + DAT_008b8554) = param_1;
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0xc38;
    } while (iVar2 < DAT_008b8558);
  }
  return;
}

