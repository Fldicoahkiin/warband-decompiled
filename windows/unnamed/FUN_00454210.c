// FUN_00454210  Windows 0x454210

undefined4 FUN_00454210(undefined4 param_1,int param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_4;
  
  iVar1 = *(int *)(param_2 + 0xc);
  iVar2 = 0;
  local_4 = iVar1;
  if (0 < iVar1) {
    do {
      if (*(char *)(*(int *)(param_2 + 4) + iVar2) == param_3) {
        local_4 = iVar2;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  if (local_4 == iVar1) {
    FUN_00452e60(&DAT_007c0dd8);
    return param_1;
  }
  local_4 = local_4 + 1;
  param_2 = iVar1;
  FUN_00453c40(param_1,&local_4,&param_2);
  return param_1;
}

