// FUN_0043c540  Windows 0x43c540

int * FUN_0043c540(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  (**(code **)(*param_1 + 0x20))(param_2 + 2);
  iVar2 = 0;
  if (0 < param_2[2]) {
    iVar1 = 0;
    do {
      (**(code **)(*param_1 + 0x20))(param_2[1] + iVar2 * 4);
      FUN_0043c290(param_1,*param_2 + iVar1);
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0x20;
    } while (iVar2 < param_2[2]);
  }
  return param_1;
}

