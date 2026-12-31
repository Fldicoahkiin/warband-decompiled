// FUN_00540e40  Windows 0x540e40

void FUN_00540e40(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < DAT_008b8558) {
    iVar1 = 0;
    do {
      *(undefined4 *)(iVar1 + 0xc20 + DAT_008b8554) = 0x3f800000;
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0xc38;
    } while (iVar2 < DAT_008b8558);
  }
  return;
}

