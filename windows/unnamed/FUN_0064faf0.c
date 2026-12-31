// FUN_0064faf0  Windows 0x64faf0

void __thiscall FUN_0064faf0(int param_1,undefined1 *param_2)

{
  int iVar1;
  
  iVar1 = 0;
  while (((iVar1 == 3 || (iVar1 == 0xb)) ||
         ((*(uint *)(param_1 + iVar1 * 4) & 0x7f800000) != 0x7f800000))) {
    iVar1 = iVar1 + 1;
    if (0xb < iVar1) {
      *param_2 = 1;
      return;
    }
  }
  *param_2 = 0;
  return;
}

