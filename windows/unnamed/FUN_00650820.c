// FUN_00650820  Windows 0x650820

undefined1 * __thiscall
FUN_00650820(int *param_1,undefined1 *param_2,char param_3,char param_4,int param_5)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[1];
  iVar2 = 0;
  *param_2 = 0;
  if (iVar1 + -1 < 1) {
    return param_2;
  }
  do {
    if (*(char *)(*param_1 + iVar2) == param_3) {
      *(char *)(*param_1 + iVar2) = param_4;
      *param_2 = 1;
      if (param_5 == 0) {
        return param_2;
      }
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < param_1[1] + -1);
  return param_2;
}

