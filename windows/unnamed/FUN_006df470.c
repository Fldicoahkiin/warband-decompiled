// FUN_006df470  Windows 0x6df470

int __thiscall FUN_006df470(int *param_1,undefined1 param_2)

{
  int iVar1;
  
  iVar1 = param_1[1] - 1;
  if (-1 < iVar1) {
    do {
      if (*(char *)(*param_1 + iVar1) == -1) {
        *(undefined1 *)(*param_1 + iVar1) = param_2;
        return iVar1;
      }
      iVar1 = iVar1 + -1;
    } while (-1 < iVar1);
  }
  if (param_1[1] == (param_1[2] & 0x3fffffffU)) {
    FUN_00645410(param_1,1);
  }
  *(undefined1 *)(*param_1 + param_1[1]) = param_2;
  param_1[1] = param_1[1] + 1;
  return param_1[1] + -1;
}

