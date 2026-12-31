// FUN_00647b40  Windows 0x647b40

void __fastcall FUN_00647b40(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint unaff_ESI;
  int unaff_EDI;
  
  iVar1 = 0;
  iVar2 = param_2;
  while (1 < iVar2) {
    iVar2 = param_2 + iVar1 >> 1;
    if (unaff_ESI < *(uint *)(unaff_EDI + iVar2 * 4)) {
      param_2 = iVar2;
    }
    else {
      iVar1 = iVar2;
    }
    iVar2 = param_2 - iVar1;
  }
  return;
}

