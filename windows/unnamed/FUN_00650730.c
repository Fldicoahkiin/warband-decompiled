// FUN_00650730  Windows 0x650730

void __thiscall FUN_00650730(int *param_1,undefined1 *param_2,char *param_3)

{
  int iVar1;
  
  iVar1 = 0;
  if (*param_3 != '\0') {
    do {
      if ((param_1[1] + -1 <= iVar1) || (*(char *)(iVar1 + *param_1) != param_3[iVar1])) {
        *param_2 = 0;
        return;
      }
      iVar1 = iVar1 + 1;
    } while (param_3[iVar1] != '\0');
  }
  *param_2 = 1;
  return;
}

