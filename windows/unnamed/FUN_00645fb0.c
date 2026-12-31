// FUN_00645fb0  Windows 0x645fb0

void __fastcall FUN_00645fb0(undefined4 param_1,int param_2)

{
  undefined1 *in_EAX;
  int iVar1;
  int unaff_ESI;
  
  iVar1 = 0;
  if (0 < param_2) {
    do {
      if ((*(uint *)(unaff_ESI + iVar1 * 4) & 0x7f800000) == 0x7f800000) {
        *in_EAX = 0;
        return;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_2);
  }
  *in_EAX = 1;
  return;
}

