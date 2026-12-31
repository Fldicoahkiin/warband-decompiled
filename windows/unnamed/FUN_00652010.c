// FUN_00652010  Windows 0x652010

int FUN_00652010(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00650280(param_1);
  iVar1 = iVar1 + 1;
  if ((int)(param_2[2] & 0x3fffffffU) < iVar1) {
    iVar2 = (param_2[2] & 0x3fffffffU) * 2;
    if (iVar2 <= iVar1) {
      iVar2 = iVar1;
    }
    FUN_00645390(param_2,iVar2,1);
  }
  param_2[1] = iVar1;
  FUN_00650240(*param_2,param_1);
  iVar1 = 0;
  *(undefined1 *)(*param_2 + -1 + param_2[1]) = 0;
  if (0 < param_2[1]) {
    do {
      if (*(char *)(*param_2 + iVar1) == '/') {
        *(char *)(*param_2 + iVar1) = '\\';
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_2[1]);
  }
  return *param_2;
}

