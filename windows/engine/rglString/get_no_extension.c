// rglString::get_no_extension(rglString const&, char)  Windows 0x454280

undefined4 FUN_00454280(undefined4 param_1,int param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_4;
  
  iVar1 = *(int *)(param_2 + 0xc);
  iVar2 = 0;
  iVar3 = iVar1;
  if (0 < iVar1) {
    do {
      if (*(char *)(iVar2 + *(int *)(param_2 + 4)) == param_3) {
        iVar3 = iVar2;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  if (iVar3 == iVar1) {
    FUN_004536e0(param_2);
    return param_1;
  }
  local_4 = 0;
  param_2 = iVar3;
  FUN_00453c40(param_1,&local_4,&param_2);
  return param_1;
}

