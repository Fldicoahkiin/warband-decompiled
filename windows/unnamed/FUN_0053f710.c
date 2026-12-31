// FUN_0053f710  Windows 0x53f710

void __fastcall FUN_0053f710(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    *(undefined4 *)(param_1 + iVar1 * 8) = 0xffffffff;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x60);
  return;
}

