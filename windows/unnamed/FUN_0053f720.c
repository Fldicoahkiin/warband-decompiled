// FUN_0053f720  Windows 0x53f720

int __thiscall FUN_0053f720(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < param_1) {
    do {
      if (*(int *)((int)this + iVar1 * 8) == -1) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_1);
  }
  return iVar1;
}

