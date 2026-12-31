// FUN_0070ec40  Windows 0x70ec40

undefined1 * __thiscall FUN_0070ec40(void *this,undefined1 *param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = *(byte *)((int)this + 0x21) - 1;
  if (-1 < iVar1) {
    do {
      if ((*(char *)((int)this + iVar1 * 4) == *param_2) &&
         (*(char *)((int)this + iVar1 * 4 + 1) == param_2[1])) {
        *param_1 = 1;
        return param_1;
      }
      iVar1 = iVar1 + -1;
    } while (-1 < iVar1);
  }
  *param_1 = 0;
  return param_1;
}

