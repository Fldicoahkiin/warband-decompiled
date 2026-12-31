// FUN_00650730  Windows 0x650730

undefined1 * __thiscall FUN_00650730(void *this,undefined1 *param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (*param_2 != '\0') {
    do {
      if ((*(int *)((int)this + 4) + -1 <= iVar1) ||
         (*(char *)(iVar1 + *(int *)this) != param_2[iVar1])) {
        *param_1 = 0;
        return param_1;
      }
      iVar1 = iVar1 + 1;
    } while (param_2[iVar1] != '\0');
  }
  *param_1 = 1;
  return param_1;
}

