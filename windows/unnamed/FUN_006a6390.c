// FUN_006a6390  Windows 0x6a6390

void FUN_006a6390(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_EDI;
  
  iVar2 = FUN_006a4ee0();
  if (iVar2 == 0) {
    iVar2 = 0;
    if (0 < *(int *)(unaff_EDI + 0x108)) {
      do {
        FUN_006adef0(*(undefined4 *)(*(int *)(unaff_EDI + 0x104) + iVar2 * 4));
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(unaff_EDI + 0x108));
    }
  }
  else {
    iVar3 = 0;
    if (0 < *(int *)(unaff_EDI + 0x108)) {
      do {
        iVar1 = *(int *)(*(int *)(unaff_EDI + 0x104) + iVar3 * 4);
        if ((((iVar1 != *(int *)(iVar2 + 0x18)) && (iVar1 != *(int *)(iVar2 + 0x1c))) &&
            (iVar1 != *(int *)(iVar2 + 0x20))) &&
           (((iVar1 != *(int *)(iVar2 + 0x24) && (iVar1 != *(int *)(iVar2 + 0x28))) &&
            (iVar1 != *(int *)(iVar2 + 0x2c))))) {
          FUN_006adef0(iVar1);
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(unaff_EDI + 0x108));
      return;
    }
  }
  return;
}

