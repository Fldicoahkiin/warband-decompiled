// FUN_0070ec40  Windows 0x70ec40

void __thiscall FUN_0070ec40(int param_1,undefined1 *param_2,char *param_3)

{
  int iVar1;
  
  iVar1 = *(byte *)(param_1 + 0x21) - 1;
  if (-1 < iVar1) {
    do {
      if ((*(char *)(param_1 + iVar1 * 4) == *param_3) &&
         (*(char *)(param_1 + 1 + iVar1 * 4) == param_3[1])) {
        *param_2 = 1;
        return;
      }
      iVar1 = iVar1 + -1;
    } while (-1 < iVar1);
  }
  *param_2 = 0;
  return;
}

