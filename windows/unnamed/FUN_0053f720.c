// FUN_0053f720  Windows 0x53f720

void __thiscall FUN_0053f720(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < param_2) {
    do {
      if (*(int *)(param_1 + iVar1 * 8) == -1) {
        return;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_2);
  }
  return;
}

